/*
 * XREFs of ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?FreePreviouslyReturnedHidData@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 */

void __fastcall FreeSavedMessageInfoHandles(struct tagTHREADINFO *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 *v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 *v26; // r14
  __int64 v27; // rdi
  _BYTE v28[48]; // [rsp+20h] [rbp-68h] BYREF
  char v29; // [rsp+50h] [rbp-38h]

  FreePreviouslyReturnedHidData(a1);
  v2 = *((_QWORD *)a1 + 149);
  if ( v2 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v28);
    v29 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v29 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v28);
    }
    PsGetCurrentThreadWin32Thread(v4, v3);
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v2 < *(_QWORD *)(v8 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      v12 = *(_DWORD *)(W32GetUserSessionState(v11, v10) + 21064) * (unsigned int)(unsigned __int16)v2
          + *(_QWORD *)(UserSessionState + 21056);
      v13 = (__int64 *)HMPkheFromPhe(v12);
      LOWORD(v2) = WORD1(v2) & 0x7FFF;
      if ( ((WORD1(v2) & 0x7FFF) == *(_WORD *)(v12 + 26)
         || (_WORD)v2 == 0x7FFF
         || !(_WORD)v2 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v12 + 25) & 1) == 0
        && *(_BYTE *)(v12 + 24) == 20 )
      {
        v14 = *v13;
        if ( *v13 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v13) + 24) == 20 )
          {
            HMDestroyObject(v14);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v28);
    *((_QWORD *)a1 + 149) = 0LL;
  }
  v15 = *((_QWORD *)a1 + 150);
  if ( v15 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v28);
    v29 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v29 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v28);
    }
    PsGetCurrentThreadWin32Thread(v17, v16);
    v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v15 < *(_QWORD *)(v21 + 8) )
    {
      v22 = W32GetUserSessionState(v21, v20);
      v25 = *(_DWORD *)(W32GetUserSessionState(v24, v23) + 21064) * (unsigned int)(unsigned __int16)v15
          + *(_QWORD *)(v22 + 21056);
      v26 = (__int64 *)HMPkheFromPhe(v25);
      LOWORD(v15) = WORD1(v15) & 0x7FFF;
      if ( ((WORD1(v15) & 0x7FFF) == *(_WORD *)(v25 + 26)
         || (_WORD)v15 == 0x7FFF
         || !(_WORD)v15 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v25 + 25) & 1) == 0
        && *(_BYTE *)(v25 + 24) == 21 )
      {
        v27 = *v26;
        if ( *v26 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v26) + 24) == 21 )
          {
            HMDestroyObject(v27);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v28);
    *((_QWORD *)a1 + 150) = 0LL;
  }
}
