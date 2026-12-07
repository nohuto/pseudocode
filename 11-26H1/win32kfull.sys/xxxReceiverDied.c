/*
 * XREFs of xxxReceiverDied
 * Callers:
 *     ?InterQueueMsgCleanup@@YAXK@Z
 *     SuspendThreadQueue
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetWakeBit
 *     UnlinkSendListSms
 *     xxxInterSendMsgEx
 */

__int64 __fastcall xxxReceiverDied(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int v7; // ecx
  _QWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  size_t Size; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+68h] [rbp-30h]
  __int64 v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]
  __int128 v19; // [rsp+80h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 84) |= 2u;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 84) &= ~0x4000u;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 84) & 0x8010) == 0 )
    {
      --*(_DWORD *)(v5 + 568);
      v8 = (_QWORD *)(a1 + 16);
      a3 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(a3 + 8) != a1 + 16 || (a2 = *(__int64 **)(a1 + 24), (_QWORD *)*a2 != v8) )
      {
        __fastfail(3u);
      }
      *a2 = a3;
      *(_QWORD *)(a3 + 8) = a2;
      *v8 = 0LL;
    }
    if ( *(_QWORD *)(v5 + 552) == v5 + 552 )
    {
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 480) + 8LL), 0xFFFFFFBF);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 480) + 4LL), 0xFFFFFFBF);
    }
  }
  result = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(a1 + 84);
  if ( result )
  {
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 84) = v7 & 0xFFFFFFF7;
    }
    else
    {
      *(_DWORD *)(a1 + 84) = v7 | 0x8001;
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    SetWakeBit(result, 512LL, a3, a4);
    return HMAssignmentUnlock(a1 + 112);
  }
  else
  {
    if ( (v7 & 4) == 0 )
    {
      result = v7 & 0x101;
      if ( (_DWORD)result == 256 )
      {
        v9 = v7 | 1;
        HIDWORD(v15) = 0;
        *(_DWORD *)(a1 + 84) = v9;
        v10 = *(_QWORD *)(a1 + 112);
        v11 = 33;
        v18 = 0LL;
        if ( (v9 & 0x400) != 0 )
        {
          v11 = 289;
        }
        LODWORD(v15) = v11;
        v16 = *(_QWORD *)(a1 + 48);
        v17 = *(_QWORD *)(a1 + 56);
        v19 = 0LL;
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v10);
        LODWORD(Size) = 0;
        xxxInterSendMsgEx(
          *(_SLIST_HEADER ***)(a1 + 112),
          *(_DWORD *)(a1 + 104),
          0LL,
          0LL,
          Size,
          *(_SLIST_HEADER **)(a1 + 64),
          (__int64)&v15,
          1,
          *(_DWORD *)(a1 + 84) & 0x10000);
        result = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
      }
    }
    if ( (*(_DWORD *)(a1 + 84) & 0x4000) == 0 )
    {
      return UnlinkSendListSms(a1, (__int64)a2, a3, a4);
    }
  }
  return result;
}
