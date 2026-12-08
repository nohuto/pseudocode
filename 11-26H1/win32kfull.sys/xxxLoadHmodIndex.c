/*
 * XREFs of xxxLoadHmodIndex
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxLoadUserApiHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 *     ClientLoadLibrary
 *     UserGetLastError
 *     UserGetLastStatus
 *     UserSetLastError
 */

ULONG_PTR __fastcall xxxLoadHmodIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // r14
  int v5; // r15d
  unsigned int DLT; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rbx
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // rcx
  _ERESOURCE *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r13
  __int64 v27; // r12
  unsigned __int16 v28; // bx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 UserSessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  ULONG_PTR Library; // rsi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned __int16 v48; // bx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  int AtomNameFromAtomTable; // ebx
  PERESOURCE v53; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v54; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *DomainLockRef; // [rsp+58h] [rbp-A8h] BYREF
  char v58; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+68h] [rbp-98h]
  char v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  char v62; // [rsp+80h] [rbp-80h]
  _BYTE v63[56]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v65[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v54 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = 1;
  DLT = DLT_CLIENTLIB::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v58 = 1;
  v60 = 0;
  v9 = &v58;
  v59 = W32GetUserSessionState(v8, v7) + 43528;
  v61 = 0LL;
  v11 = 0;
  v62 = 0;
  do
  {
    v12 = *((_QWORD *)v9 - 1);
    if ( v12 )
    {
      if ( *v9 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v11;
    v9 += 16;
  }
  while ( !v11 );
  v62 = 1;
  v13 = *(_ERESOURCE **)(W32GetUserSessionState(v12, v10) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v15, v14) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION() || ExIsResourceAcquiredExclusiveLite(v13) != 1) )
  {
    __int2c();
  }
  v17 = 1 << v2;
  v18 = *(_QWORD *)(v4 + 456);
  if ( ((1 << v2) & *(_DWORD *)(v18 + 412)) == 0 )
  {
    if ( (int)v2 < 0 || (int)v2 >= *(_DWORD *)(W32GetUserSessionState(v18, v16) + 42576) )
    {
      UserSetLastError(87);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return 0LL;
    }
    v53 = *(PERESOURCE *)(W32GetUserSessionState(v22, v21) + 43512);
    LockRefactorStagingAssertAny(&v53, v23);
    v26 = 8 * v2 + 416;
    v27 = v2;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 456) + v26) == -1LL )
    {
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return 0LL;
    }
    v28 = *(_WORD *)(W32GetUserSessionState(v25, v24) + 2 * v2 + 42580);
    UserSessionState = W32GetUserSessionState(v30, v29);
    UserGetAtomNameFromAtomTable(*(_QWORD *)(UserSessionState + 42568), v28, (__int64)SourceString, 260LL);
    RtlInitUnicodeString(&DestinationString, SourceString);
    v34 = W32GetUserSessionState(v33, v32);
    if ( (_DWORD)v2 == *(_DWORD *)(v34 + 65344) )
    {
      RtlInitUnicodeString(&v54, (PCWSTR)(v34 + 65348));
    }
    else if ( (_DWORD)v2 == *(_DWORD *)(v34 + 65868) )
    {
      RtlInitUnicodeString(&v54, (PCWSTR)(v34 + 65872));
    }
    else
    {
      RtlInitUnicodeString(&v54, 0LL);
      v5 = 0;
    }
    if ( v62 && DomainLockRef )
    {
      if ( v58 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v54);
    if ( !Library )
    {
      if ( (unsigned int)UserGetLastStatus() == -1073740284
        || (unsigned int)UserGetLastStatus() == -1073740760
        || (unsigned int)UserGetLastError() == 1655
        || (unsigned int)UserGetLastError() == 577 )
      {
        DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v63);
        v53 = *(PERESOURCE *)(W32GetUserSessionState(v37, v36) + 43512);
        LockRefactorStagingAssertOwned(&v53, v38);
        *(_QWORD *)(*(_QWORD *)(v4 + 456) + v26) = -1LL;
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v63);
      }
      return Library;
    }
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&DomainLockRef);
    String1 = 0LL;
    if ( v5
      && ((v48 = *(_WORD *)(W32GetUserSessionState(v40, v39) + 2 * v27 + 42580),
           v51 = W32GetUserSessionState(v50, v49),
           AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(*(_QWORD *)(v51 + 42568), v48, (__int64)v65, 260LL),
           RtlInitUnicodeString(&String1, v65),
           !AtomNameFromAtomTable)
       || RtlCompareUnicodeString(&String1, &DestinationString, 0)) )
    {
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v63);
      ClientFreeLibrary(Library);
      Library = 0LL;
    }
    else
    {
      v53 = *(PERESOURCE *)(W32GetUserSessionState(v40, v39) + 43512);
      LockRefactorStagingAssertOwned(&v53, v41);
      if ( (v17 & *(_DWORD *)(*(_QWORD *)(v4 + 456) + 412LL)) == 0 )
      {
        v44 = W32GetUserSessionState(v43, v42);
        ++*(_DWORD *)(v44 + 4 * v27 + 42644);
        v53 = *(PERESOURCE *)(W32GetUserSessionState(v46, v45) + 43512);
        LockRefactorStagingAssertOwned(&v53, v47);
        *(_QWORD *)(*(_QWORD *)(v4 + 456) + v26) = Library;
        *(_DWORD *)(*(_QWORD *)(v4 + 456) + 412LL) |= v17;
LABEL_40:
        if ( v62 && DomainLockRef )
        {
          if ( v58 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        return Library;
      }
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v63);
      ClientFreeLibrary(*(_QWORD *)(*(_QWORD *)(v4 + 456) + v26));
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v63);
    goto LABEL_40;
  }
  v19 = *(_QWORD *)(v18 + 8 * v2 + 416);
  if ( v62 && DomainLockRef )
  {
    if ( v58 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return v19;
}
