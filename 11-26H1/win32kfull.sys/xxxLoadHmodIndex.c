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
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edi
  __int64 v16; // rcx
  _ERESOURCE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r13
  __int64 v43; // r12
  unsigned __int16 v44; // bx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 UserSessionState; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rax
  ULONG_PTR Library; // rsi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  unsigned __int16 v82; // bx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rax
  int AtomNameFromAtomTable; // ebx
  __int64 v89; // rdx
  __int64 v90; // rdx
  PERESOURCE v91; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v92; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *DomainLockRef; // [rsp+58h] [rbp-A8h] BYREF
  char v96; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v97; // [rsp+68h] [rbp-98h]
  char v98; // [rsp+70h] [rbp-90h]
  __int64 v99; // [rsp+78h] [rbp-88h]
  char v100; // [rsp+80h] [rbp-80h]
  _BYTE v101[56]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v103[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v92 = 0LL;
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
  v96 = 1;
  v98 = 0;
  v11 = &v96;
  v97 = W32GetUserSessionState(v8, v7, v9, v10) + 43528;
  v99 = 0LL;
  v15 = 0;
  v100 = 0;
  do
  {
    v16 = *((_QWORD *)v11 - 1);
    if ( v16 )
    {
      if ( *v11 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v15;
    v11 += 16;
  }
  while ( !v15 );
  v100 = 1;
  v17 = *(_ERESOURCE **)(W32GetUserSessionState(v16, v12, v13, v14) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v23, v22) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v26, v22) || ExIsResourceAcquiredExclusiveLite(v17) != 1) )
  {
    __int2c();
  }
  v27 = 1 << v2;
  v28 = *(_QWORD *)(v4 + 456);
  if ( ((1 << v2) & *(_DWORD *)(v28 + 412)) == 0 )
  {
    if ( (int)v2 < 0 || (int)v2 >= *(_DWORD *)(W32GetUserSessionState(v28, v22, v24, v25) + 42576) )
    {
      UserSetLastError(87);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return 0LL;
    }
    v91 = *(PERESOURCE *)(W32GetUserSessionState(v32, v31, v33, v34) + 43512);
    LockRefactorStagingAssertAny(&v91, v35, v36, v37);
    v42 = 8 * v2 + 416;
    v43 = v2;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 456) + v42) == -1LL )
    {
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return 0LL;
    }
    v44 = *(_WORD *)(W32GetUserSessionState(v39, v38, v40, v41) + 2 * v2 + 42580);
    UserSessionState = W32GetUserSessionState(v46, v45, v47, v48);
    UserGetAtomNameFromAtomTable(*(_QWORD *)(UserSessionState + 42568), v44, (__int64)SourceString, 260LL);
    RtlInitUnicodeString(&DestinationString, SourceString);
    v54 = W32GetUserSessionState(v51, v50, v52, v53);
    if ( (_DWORD)v2 == *(_DWORD *)(v54 + 65344) )
    {
      RtlInitUnicodeString(&v92, (PCWSTR)(v54 + 65348));
    }
    else if ( (_DWORD)v2 == *(_DWORD *)(v54 + 65868) )
    {
      RtlInitUnicodeString(&v92, (PCWSTR)(v54 + 65872));
    }
    else
    {
      RtlInitUnicodeString(&v92, 0LL);
      v5 = 0;
    }
    if ( v100 && DomainLockRef )
    {
      if ( v96 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v92);
    if ( !Library )
    {
      if ( (unsigned int)UserGetLastStatus() == -1073740284
        || (unsigned int)UserGetLastStatus() == -1073740760
        || (unsigned int)UserGetLastError() == 1655
        || (unsigned int)UserGetLastError() == 577 )
      {
        DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v101);
        v91 = *(PERESOURCE *)(W32GetUserSessionState(v57, v56, v58, v59) + 43512);
        LockRefactorStagingAssertOwned(&v91, v60, v61, v62);
        *(_QWORD *)(*(_QWORD *)(v4 + 456) + v42) = -1LL;
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v101);
      }
      return Library;
    }
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&DomainLockRef);
    String1 = 0LL;
    if ( v5
      && ((v82 = *(_WORD *)(W32GetUserSessionState(v64, v63, v65, v66) + 2 * v43 + 42580),
           v87 = W32GetUserSessionState(v84, v83, v85, v86),
           AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(*(_QWORD *)(v87 + 42568), v82, (__int64)v103, 260LL),
           RtlInitUnicodeString(&String1, v103),
           !AtomNameFromAtomTable)
       || RtlCompareUnicodeString(&String1, &DestinationString, 0)) )
    {
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v101);
      ClientFreeLibrary(Library, v89);
      Library = 0LL;
    }
    else
    {
      v91 = *(PERESOURCE *)(W32GetUserSessionState(v64, v63, v65, v66) + 43512);
      LockRefactorStagingAssertOwned(&v91, v67, v68, v69);
      if ( (v27 & *(_DWORD *)(*(_QWORD *)(v4 + 456) + 412LL)) == 0 )
      {
        v74 = W32GetUserSessionState(v71, v70, v72, v73);
        ++*(_DWORD *)(v74 + 4 * v43 + 42644);
        v91 = *(PERESOURCE *)(W32GetUserSessionState(v76, v75, v77, v78) + 43512);
        LockRefactorStagingAssertOwned(&v91, v79, v80, v81);
        *(_QWORD *)(*(_QWORD *)(v4 + 456) + v42) = Library;
        *(_DWORD *)(*(_QWORD *)(v4 + 456) + 412LL) |= v27;
LABEL_40:
        if ( v100 && DomainLockRef )
        {
          if ( v96 )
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
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v101);
      ClientFreeLibrary(*(_QWORD *)(*(_QWORD *)(v4 + 456) + v42), v90);
    }
    UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v101);
    goto LABEL_40;
  }
  v29 = *(_QWORD *)(v28 + 8 * v2 + 416);
  if ( v100 && DomainLockRef )
  {
    if ( v96 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return v29;
}
