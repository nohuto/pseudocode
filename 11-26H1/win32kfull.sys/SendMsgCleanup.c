/*
 * XREFs of SendMsgCleanup
 * Callers:
 *     xxxRestoreCsrssThreadDesktop
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     SetWakeBit
 *     UnlinkSendListSms
 *     xxxInterSendMsgEx
 */

void __fastcall SendMsgCleanup(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD **v6; // r14
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  _QWORD *v13; // rax
  __int64 *v14; // rdx
  int v15; // edx
  bool v16; // cf
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  size_t Size; // [rsp+20h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22; // [rsp+60h] [rbp-48h] BYREF
  __int64 v23; // [rsp+68h] [rbp-40h]
  __int64 v24; // [rsp+70h] [rbp-38h]
  __int64 v25; // [rsp+78h] [rbp-30h]
  __int128 v26; // [rsp+80h] [rbp-28h]

  v6 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 70424);
  v7 = *v6;
  while ( v7 != v6 )
  {
    v8 = (__int64)v7;
    v7 = (_QWORD *)*v7;
    if ( *(_QWORD *)(v8 + 32) == a1 || *(_QWORD *)(v8 + 64) == a1 )
    {
      SenderDied((struct tagSMS *)v8);
    }
    else
    {
      v9 = *(_QWORD *)(v8 + 40);
      if ( v9 == a1 )
      {
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_DWORD *)(v8 + 84) |= 2u;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 1) != 0 )
        {
          *(_DWORD *)(v8 + 84) &= ~0x4000u;
          v10 = *(unsigned int *)(v8 + 84);
          *(_QWORD *)(v8 + 16) = 0LL;
        }
        else
        {
          v10 = *(unsigned int *)(v8 + 84);
          if ( (v10 & 0x8010) == 0 )
          {
            --*(_DWORD *)(v9 + 568);
            v13 = (_QWORD *)(v8 + 16);
            v4 = *(_QWORD *)(v8 + 16);
            if ( *(_QWORD *)(v4 + 8) != v8 + 16 || (v14 = *(__int64 **)(v8 + 24), (_QWORD *)*v14 != v13) )
            {
              __fastfail(3u);
            }
            *v14 = v4;
            *(_QWORD *)(v4 + 8) = v14;
            v10 = *(unsigned int *)(v8 + 84);
            *v13 = 0LL;
          }
          if ( *(_QWORD *)(v9 + 552) == v9 + 552 )
          {
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v9 + 480) + 8LL), 0xFFFFFFBF);
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v9 + 480) + 4LL), 0xFFFFFFBF);
            v10 = *(unsigned int *)(v8 + 84);
          }
        }
        v11 = *(_QWORD *)(v8 + 32);
        if ( v11 )
        {
          if ( (v10 & 1) != 0 )
          {
            v12 = v10 & 0xFFFFFFF7;
          }
          else
          {
            *(_QWORD *)(v8 + 72) = 0LL;
            v12 = v10 | 0x8001;
            *(_QWORD *)(v8 + 40) = 0LL;
          }
          *(_DWORD *)(v8 + 84) = v12;
          SetWakeBit(v11, 512LL, v4, v5);
          HMAssignmentUnlock(v8 + 112);
        }
        else
        {
          if ( (v10 & 4) == 0 && (v10 & 0x101) == 0x100 )
          {
            v15 = v10 | 1;
            HIDWORD(v22) = 0;
            *(_DWORD *)(v8 + 84) = v15;
            v16 = (v15 & 0x400) != 0;
            v25 = 0LL;
            v17 = *(_QWORD *)(v8 + 112);
            v18 = 33;
            if ( v16 )
            {
              v18 = 289;
            }
            LODWORD(v22) = v18;
            v23 = *(_QWORD *)(v8 + 48);
            v24 = *(_QWORD *)(v8 + 56);
            v26 = 0LL;
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v17);
            LODWORD(Size) = 0;
            xxxInterSendMsgEx(
              *(_SLIST_HEADER ***)(v8 + 112),
              *(_DWORD *)(v8 + 104),
              0LL,
              0LL,
              Size,
              *(_SLIST_HEADER **)(v8 + 64),
              (__int64)&v22,
              1,
              *(_DWORD *)(v8 + 84) & 0x10000);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
          }
          if ( (*(_DWORD *)(v8 + 84) & 0x4000) == 0 )
          {
            UnlinkSendListSms(v8, v10, v4, v5);
          }
        }
      }
    }
  }
}
