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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdi
  __int64 *v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdi
  __int64 *v42; // r14
  __int64 v43; // rdi
  _BYTE v44[48]; // [rsp+20h] [rbp-68h] BYREF
  char v45; // [rsp+50h] [rbp-38h]

  FreePreviouslyReturnedHidData(a1);
  v2 = *((_QWORD *)a1 + 149);
  if ( v2 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v44);
    v45 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v4, v3) == 1 )
    {
      v45 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v44);
    }
    PsGetCurrentThreadWin32Thread(v6, v5);
    v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v2 < *(_QWORD *)(v12 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
      v20 = *(_DWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21064) * (unsigned int)(unsigned __int16)v2
          + *(_QWORD *)(UserSessionState + 21056);
      v21 = (__int64 *)HMPkheFromPhe(v20);
      LOWORD(v2) = WORD1(v2) & 0x7FFF;
      if ( ((WORD1(v2) & 0x7FFF) == *(_WORD *)(v20 + 26)
         || (_WORD)v2 == 0x7FFF
         || !(_WORD)v2 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v20 + 25) & 1) == 0
        && *(_BYTE *)(v20 + 24) == 20 )
      {
        v22 = *v21;
        if ( *v21 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v21) + 24) == 20 )
          {
            HMDestroyObject(v22);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v44);
    *((_QWORD *)a1 + 149) = 0LL;
  }
  v23 = *((_QWORD *)a1 + 150);
  if ( v23 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v44);
    v45 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v25, v24) == 1 )
    {
      v45 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v44);
    }
    PsGetCurrentThreadWin32Thread(v27, v26);
    v33 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v23 < *(_QWORD *)(v33 + 8) )
    {
      v36 = W32GetUserSessionState(v33, v32, v34, v35);
      v41 = *(_DWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 21064) * (unsigned int)(unsigned __int16)v23
          + *(_QWORD *)(v36 + 21056);
      v42 = (__int64 *)HMPkheFromPhe(v41);
      LOWORD(v23) = WORD1(v23) & 0x7FFF;
      if ( ((WORD1(v23) & 0x7FFF) == *(_WORD *)(v41 + 26)
         || (_WORD)v23 == 0x7FFF
         || !(_WORD)v23 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v41 + 25) & 1) == 0
        && *(_BYTE *)(v41 + 24) == 21 )
      {
        v43 = *v42;
        if ( *v42 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v42) + 24) == 21 )
          {
            HMDestroyObject(v43);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v44);
    *((_QWORD *)a1 + 150) = 0LL;
  }
}
