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

void __fastcall SendMsgCleanup(__int64 a1, __int64 a2)
{
  _QWORD **v3; // r14
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edx
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rdx
  int v13; // edx
  bool v14; // cf
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  size_t Size; // [rsp+20h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h] BYREF
  __int64 v21; // [rsp+68h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp-38h]
  __int64 v23; // [rsp+78h] [rbp-30h]
  __int128 v24; // [rsp+80h] [rbp-28h]

  v3 = (_QWORD **)(W32GetUserSessionState(a1, a2) + 70424);
  v4 = *v3;
  while ( v4 != v3 )
  {
    v5 = (__int64)v4;
    v4 = (_QWORD *)*v4;
    if ( *(_QWORD *)(v5 + 32) == a1 || *(_QWORD *)(v5 + 64) == a1 )
    {
      SenderDied((struct tagSMS *)v5);
    }
    else
    {
      v6 = *(_QWORD *)(v5 + 40);
      if ( v6 == a1 )
      {
        *(_QWORD *)(v5 + 40) = 0LL;
        *(_DWORD *)(v5 + 84) |= 2u;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 1) != 0 )
        {
          *(_DWORD *)(v5 + 84) &= ~0x4000u;
          v7 = *(unsigned int *)(v5 + 84);
          *(_QWORD *)(v5 + 16) = 0LL;
        }
        else
        {
          v7 = *(unsigned int *)(v5 + 84);
          if ( (v7 & 0x8010) == 0 )
          {
            --*(_DWORD *)(v6 + 568);
            v10 = (_QWORD *)(v5 + 16);
            v11 = *(_QWORD *)(v5 + 16);
            if ( *(_QWORD *)(v11 + 8) != v5 + 16 || (v12 = *(_QWORD **)(v5 + 24), (_QWORD *)*v12 != v10) )
            {
              __fastfail(3u);
            }
            *v12 = v11;
            *(_QWORD *)(v11 + 8) = v12;
            v7 = *(unsigned int *)(v5 + 84);
            *v10 = 0LL;
          }
          if ( *(_QWORD *)(v6 + 552) == v6 + 552 )
          {
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v6 + 480) + 8LL), 0xFFFFFFBF);
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v6 + 480) + 4LL), 0xFFFFFFBF);
            v7 = *(unsigned int *)(v5 + 84);
          }
        }
        v8 = *(_QWORD *)(v5 + 32);
        if ( v8 )
        {
          if ( (v7 & 1) != 0 )
          {
            v9 = v7 & 0xFFFFFFF7;
          }
          else
          {
            *(_QWORD *)(v5 + 72) = 0LL;
            v9 = v7 | 0x8001;
            *(_QWORD *)(v5 + 40) = 0LL;
          }
          *(_DWORD *)(v5 + 84) = v9;
          SetWakeBit(v8, 512LL);
          HMAssignmentUnlock(v5 + 112);
        }
        else
        {
          if ( (v7 & 4) == 0 && (v7 & 0x101) == 0x100 )
          {
            v13 = v7 | 1;
            HIDWORD(v20) = 0;
            *(_DWORD *)(v5 + 84) = v13;
            v14 = (v13 & 0x400) != 0;
            v23 = 0LL;
            v15 = *(_QWORD *)(v5 + 112);
            v16 = 33;
            if ( v14 )
            {
              v16 = 289;
            }
            LODWORD(v20) = v16;
            v21 = *(_QWORD *)(v5 + 48);
            v22 = *(_QWORD *)(v5 + 56);
            v24 = 0LL;
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v15);
            LODWORD(Size) = 0;
            xxxInterSendMsgEx(
              *(_SLIST_HEADER ***)(v5 + 112),
              *(_DWORD *)(v5 + 104),
              0LL,
              0LL,
              Size,
              *(_SLIST_HEADER **)(v5 + 64),
              (__int64)&v20,
              1,
              *(_DWORD *)(v5 + 84) & 0x10000);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
          }
          if ( (*(_DWORD *)(v5 + 84) & 0x4000) == 0 )
          {
            UnlinkSendListSms(v5, v7);
          }
        }
      }
    }
  }
}
