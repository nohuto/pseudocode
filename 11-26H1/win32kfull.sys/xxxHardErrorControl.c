/*
 * XREFs of xxxHardErrorControl
 * Callers:
 *     NtUserHardErrorControl
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??4?$SGRDPgbDisconnectHardErrorAttach@H@@QEAAAEAHAEBH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 */

__int64 __fastcall xxxHardErrorControl(int a1, __int64 a2, PVOID *a3)
{
  struct tagTHREADINFO *v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  int v13; // ecx
  __int64 v14; // r8
  struct tagTHREADINFO **v15; // rsi
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rbx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // rbx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // rbx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rbx
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rbx
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  __int64 v61; // rbx
  __int64 v62; // rax
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  __int64 v66; // rbx
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  int v70; // edx
  int v71; // ecx
  __int64 v72; // r8
  __int64 v73; // rbx
  int v74; // edx
  int v75; // ecx
  __int64 v76; // r8
  int v77; // edx
  int v78; // ecx
  __int64 v79; // r8
  __int64 v80; // rbx
  int v81; // edx
  int v82; // ecx
  __int64 v83; // r8
  int v84; // edx
  int v85; // ecx
  __int64 v86; // r8
  __int64 v87; // rbx
  int v88; // edx
  int v89; // ecx
  __int64 v90; // r8
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  __int64 v94; // rax
  _DWORD *v95; // rbx
  int v96; // ecx
  __int64 v97; // r8
  __int64 v98; // rdx
  NTSTATUS v99; // ebx
  tagQ *v100; // rcx
  __int64 v101; // rcx
  _QWORD v102[4]; // [rsp+20h] [rbp-20h] BYREF
  int v103; // [rsp+70h] [rbp+30h] BYREF

  v5 = PtiCurrent();
  *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20112) = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  v15 = (struct tagTHREADINFO **)(UserSessionState + 20248);
  if ( !a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v13, 0, v14) + 20312) && !*v15 )
    {
      *v15 = v5;
      goto LABEL_38;
    }
    return 1LL;
  }
  if ( a1 == 1 )
  {
    if ( *v15 == v5 )
    {
      *v15 = 0LL;
      return 0LL;
    }
    return 1LL;
  }
  v16 = a1 - 2;
  if ( a1 == 2 )
  {
    goto LABEL_40;
  }
  v17 = a1 - 3;
  if ( a1 == 3 )
  {
LABEL_9:
    if ( !*(_QWORD *)(W32GetUserSessionState(v13, v17, v14) + 20312) )
    {
      return 1LL;
    }
    v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 20312);
    if ( v22 == *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 64112)
      && !*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20320) )
    {
      return 1LL;
    }
    v29 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20312);
    if ( v29 == *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 64112) )
    {
      v36 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20320);
      if ( v36 == *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 64112) )
      {
        return 1LL;
      }
    }
    v40 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20312);
    if ( v40 == *(_QWORD *)(W32GetUserSessionState(v42, v41, v43) + 64112) )
    {
      v47 = W32GetUserSessionState(v45, v44, v46);
      if ( !ObQueryNameInfo(*(_QWORD *)(v47 + 20320)) )
      {
        v61 = 0LL;
LABEL_32:
        if ( v61
          && (!_wcsicmp(L"Winlogon", *(const wchar_t **)(v61 + 8))
           || !_wcsicmp(L"Disconnect", *(const wchar_t **)(v61 + 8))
           || !_wcsicmp(L"Screen-saver", *(const wchar_t **)(v61 + 8))) )
        {
          UserSetLastError(5);
          return 2LL;
        }
LABEL_37:
        if ( a1 == 8 )
        {
LABEL_38:
          _InterlockedAnd((volatile signed __int32 *)v5 + 130, 0xBFFFFFFF);
          return 0LL;
        }
LABEL_40:
        v15[1] = (struct tagTHREADINFO *)*((_QWORD *)v5 + 58);
        ++*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL);
LABEL_41:
        if ( *(_QWORD *)(W32GetUserSessionState(v13, v16, v14) + 20312) )
        {
          v66 = *(_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 20312);
          if ( v66 != *(_QWORD *)(W32GetUserSessionState(v68, v67, v69) + 64112)
            || *(_QWORD *)(W32GetUserSessionState(v71, v70, v72) + 20320) )
          {
            v73 = *(_QWORD *)(W32GetUserSessionState(v71, v70, v72) + 20312);
            if ( v73 != *(_QWORD *)(W32GetUserSessionState(v75, v74, v76) + 64112)
              || (v80 = *(_QWORD *)(W32GetUserSessionState(v78, v77, v79) + 20320),
                  v80 != *(_QWORD *)(W32GetUserSessionState(v82, v81, v83) + 64112)) )
            {
              v103 = 0;
              SGRDPgbDisconnectHardErrorAttach<int>::operator=(v78, &v103, v79);
              v87 = *(_QWORD *)(W32GetUserSessionState(v85, v84, v86) + 20312);
              if ( v87 == *(_QWORD *)(W32GetUserSessionState(v89, v88, v90) + 64112) )
              {
                v94 = W32GetUserSessionState(v92, v91, v93);
                v103 = 1;
                v95 = *(_DWORD **)(v94 + 20320);
                SGRDPgbDisconnectHardErrorAttach<int>::operator=(v96, &v103, v97);
              }
              else
              {
                v95 = *(_DWORD **)(W32GetUserSessionState(v92, v91, v93) + 20312);
              }
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v102, v95);
              v99 = xxxSetCsrssThreadDesktop(v95, a3);
              if ( v102[2] != -1LL )
              {
                PopAndFreeW32ThreadLock((__int64)v102, v98);
              }
              if ( v99 >= 0 )
              {
                return 0LL;
              }
              if ( a1 != 5 )
              {
                v15[1] = 0LL;
                if ( !*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL) )
                {
                  v103 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 427);
                }
                --*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL);
                v100 = (tagQ *)*((_QWORD *)v5 + 58);
                if ( !*((_DWORD *)v100 + 140)
                  && !tagQ::IsAnyThreadAttached(v100)
                  && (*(_DWORD *)(v101 + 556) & 0x4000000) != 0 )
                {
                  v103 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 437);
                }
              }
            }
          }
        }
        return 1LL;
      }
      v48 = *(_QWORD *)(W32GetUserSessionState(v13, v16, v14) + 20320);
    }
    else
    {
      v62 = W32GetUserSessionState(v45, v44, v46);
      if ( !ObQueryNameInfo(*(_QWORD *)(v62 + 20312)) )
      {
        goto LABEL_37;
      }
      v48 = *(_QWORD *)(W32GetUserSessionState(v13, v16, v14) + 20312);
    }
    v61 = ObQueryNameInfo(v48) + 8;
    goto LABEL_32;
  }
  v18 = a1 - 4;
  if ( a1 == 4 )
  {
    _InterlockedAnd((volatile signed __int32 *)v5 + 130, 0xBFFFFFFF);
    if ( !*(_DWORD *)(*(_QWORD *)(UserSessionState + 20256) + 560LL) )
    {
      v103 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    --*((_DWORD *)v15[1] + 140);
    v49 = W32GetUserSessionState(v13, v18, v14);
    LOBYTE(v102[0]) = 0;
    v102[1] = 0LL;
    ++*(_DWORD *)(v49 + 71872);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v102, v50, v51, v52);
    if ( *((struct tagTHREADINFO **)v5 + 58) != v15[1] )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize((__int64)v15[1], (__int64)v5);
      }
      else
      {
        AllocQueue(0LL, (__int64)v15[1]);
      }
      tagQ::zzzAttachToQueue(v15[1], v5, 0LL, 0LL);
    }
    v15[1] = 0LL;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v102);
    zzzEndDeferWinEventNotify();
  }
  else
  {
    v16 = a1 - 5;
    if ( a1 == 5 )
    {
      goto LABEL_41;
    }
    v17 = a1 - 6;
    if ( a1 != 6 )
    {
      if ( a1 != 8 )
      {
        return 0LL;
      }
      goto LABEL_9;
    }
  }
  v53 = *((_QWORD *)v5 + 61);
  xxxRestoreCsrssThreadDesktop((__int64 *)a3, 0);
  if ( !*(_DWORD *)(W32GetUserSessionState(v55, v54, v56) + 70232) )
  {
    return *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 20312) != v53 ? 3 : 0;
  }
  v103 = 0;
  SGRDPgbDisconnectHardErrorAttach<int>::operator=(v58, &v103, v59);
  return 3LL;
}
