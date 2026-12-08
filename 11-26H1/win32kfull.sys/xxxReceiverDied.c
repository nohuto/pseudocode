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

__int64 __fastcall xxxReceiverDied(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // ecx
  _QWORD *v6; // rax
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  size_t Size; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+68h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp-20h]
  __int128 v18; // [rsp+80h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 84) |= 2u;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 520), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 84) &= ~0x4000u;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 84) & 0x8010) == 0 )
    {
      --*(_DWORD *)(v3 + 568);
      v6 = (_QWORD *)(a1 + 16);
      v7 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(v7 + 8) != a1 + 16 || (a2 = *(_QWORD **)(a1 + 24), (_QWORD *)*a2 != v6) )
      {
        __fastfail(3u);
      }
      *a2 = v7;
      *(_QWORD *)(v7 + 8) = a2;
      *v6 = 0LL;
    }
    if ( *(_QWORD *)(v3 + 552) == v3 + 552 )
    {
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v3 + 480) + 8LL), 0xFFFFFFBF);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v3 + 480) + 4LL), 0xFFFFFFBF);
    }
  }
  result = *(_QWORD *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 84);
  if ( result )
  {
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 84) = v5 & 0xFFFFFFF7;
    }
    else
    {
      *(_DWORD *)(a1 + 84) = v5 | 0x8001;
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    SetWakeBit(result, 512LL);
    return HMAssignmentUnlock(a1 + 112);
  }
  else
  {
    if ( (v5 & 4) == 0 )
    {
      result = v5 & 0x101;
      if ( (_DWORD)result == 256 )
      {
        v8 = v5 | 1;
        HIDWORD(v14) = 0;
        *(_DWORD *)(a1 + 84) = v8;
        v9 = *(_QWORD *)(a1 + 112);
        v10 = 33;
        v17 = 0LL;
        if ( (v8 & 0x400) != 0 )
        {
          v10 = 289;
        }
        LODWORD(v14) = v10;
        v15 = *(_QWORD *)(a1 + 48);
        v16 = *(_QWORD *)(a1 + 56);
        v18 = 0LL;
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v9);
        LODWORD(Size) = 0;
        xxxInterSendMsgEx(
          *(_SLIST_HEADER ***)(a1 + 112),
          *(_DWORD *)(a1 + 104),
          0LL,
          0LL,
          Size,
          *(_SLIST_HEADER **)(a1 + 64),
          (__int64)&v14,
          1,
          *(_DWORD *)(a1 + 84) & 0x10000);
        result = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
      }
    }
    if ( (*(_DWORD *)(a1 + 84) & 0x4000) == 0 )
    {
      return UnlinkSendListSms(a1, (__int64)a2);
    }
  }
  return result;
}
