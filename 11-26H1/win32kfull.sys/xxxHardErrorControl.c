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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  struct tagTHREADINFO **v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  _DWORD *v71; // rbx
  __int64 v72; // rcx
  __int64 v73; // rdx
  NTSTATUS v74; // ebx
  tagQ *v75; // rcx
  __int64 v76; // rcx
  _QWORD v77[4]; // [rsp+20h] [rbp-20h] BYREF
  int v78; // [rsp+70h] [rbp+30h] BYREF

  v5 = PtiCurrent();
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20112) = 0LL;
  UserSessionState = W32GetUserSessionState(v9, v8);
  v12 = (struct tagTHREADINFO **)(UserSessionState + 20248);
  if ( !a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v11, 0LL) + 20312) && !*v12 )
    {
      *v12 = v5;
      goto LABEL_38;
    }
    return 1LL;
  }
  if ( a1 == 1 )
  {
    if ( *v12 == v5 )
    {
      *v12 = 0LL;
      return 0LL;
    }
    return 1LL;
  }
  v13 = (unsigned int)(a1 - 2);
  if ( a1 == 2 )
  {
    goto LABEL_40;
  }
  v14 = (unsigned int)(a1 - 3);
  if ( a1 == 3 )
  {
LABEL_9:
    if ( !*(_QWORD *)(W32GetUserSessionState(v11, v14) + 20312) )
    {
      return 1LL;
    }
    v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20312);
    if ( v18 == *(_QWORD *)(W32GetUserSessionState(v20, v19) + 64112)
      && !*(_QWORD *)(W32GetUserSessionState(v22, v21) + 20320) )
    {
      return 1LL;
    }
    v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20312);
    if ( v23 == *(_QWORD *)(W32GetUserSessionState(v25, v24) + 64112) )
    {
      v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20320);
      if ( v28 == *(_QWORD *)(W32GetUserSessionState(v30, v29) + 64112) )
      {
        return 1LL;
      }
    }
    v31 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20312);
    if ( v31 == *(_QWORD *)(W32GetUserSessionState(v33, v32) + 64112) )
    {
      v36 = W32GetUserSessionState(v35, v34);
      if ( !ObQueryNameInfo(*(_QWORD *)(v36 + 20320)) )
      {
        v46 = 0LL;
LABEL_32:
        if ( v46
          && (!_wcsicmp(L"Winlogon", *(const wchar_t **)(v46 + 8))
           || !_wcsicmp(L"Disconnect", *(const wchar_t **)(v46 + 8))
           || !_wcsicmp(L"Screen-saver", *(const wchar_t **)(v46 + 8))) )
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
        v12[1] = (struct tagTHREADINFO *)*((_QWORD *)v5 + 58);
        ++*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL);
LABEL_41:
        if ( *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20312) )
        {
          v50 = *(_QWORD *)(W32GetUserSessionState(v49, v48) + 20312);
          if ( v50 != *(_QWORD *)(W32GetUserSessionState(v52, v51) + 64112)
            || *(_QWORD *)(W32GetUserSessionState(v54, v53) + 20320) )
          {
            v55 = *(_QWORD *)(W32GetUserSessionState(v54, v53) + 20312);
            if ( v55 != *(_QWORD *)(W32GetUserSessionState(v57, v56) + 64112)
              || (v60 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20320),
                  v60 != *(_QWORD *)(W32GetUserSessionState(v62, v61) + 64112)) )
            {
              v78 = 0;
              SGRDPgbDisconnectHardErrorAttach<int>::operator=(v59, &v78);
              v65 = *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20312);
              if ( v65 == *(_QWORD *)(W32GetUserSessionState(v67, v66) + 64112) )
              {
                v70 = W32GetUserSessionState(v69, v68);
                v78 = 1;
                v71 = *(_DWORD **)(v70 + 20320);
                SGRDPgbDisconnectHardErrorAttach<int>::operator=(v72, &v78);
              }
              else
              {
                v71 = *(_DWORD **)(W32GetUserSessionState(v69, v68) + 20312);
              }
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v77, v71);
              v74 = xxxSetCsrssThreadDesktop(v71, a3);
              if ( v77[2] != -1LL )
              {
                PopAndFreeW32ThreadLock((__int64)v77, v73);
              }
              if ( v74 >= 0 )
              {
                return 0LL;
              }
              if ( a1 != 5 )
              {
                v12[1] = 0LL;
                if ( !*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL) )
                {
                  v78 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 427);
                }
                --*(_DWORD *)(*((_QWORD *)v5 + 58) + 560LL);
                v75 = (tagQ *)*((_QWORD *)v5 + 58);
                if ( !*((_DWORD *)v75 + 140)
                  && !tagQ::IsAnyThreadAttached(v75)
                  && (*(_DWORD *)(v76 + 556) & 0x4000000) != 0 )
                {
                  v78 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 437);
                }
              }
            }
          }
        }
        return 1LL;
      }
      v37 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20320);
    }
    else
    {
      v47 = W32GetUserSessionState(v35, v34);
      if ( !ObQueryNameInfo(*(_QWORD *)(v47 + 20312)) )
      {
        goto LABEL_37;
      }
      v37 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20312);
    }
    v46 = ObQueryNameInfo(v37) + 8;
    goto LABEL_32;
  }
  v15 = (unsigned int)(a1 - 4);
  if ( a1 == 4 )
  {
    _InterlockedAnd((volatile signed __int32 *)v5 + 130, 0xBFFFFFFF);
    if ( !*(_DWORD *)(*(_QWORD *)(UserSessionState + 20256) + 560LL) )
    {
      v78 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    --*((_DWORD *)v12[1] + 140);
    v38 = W32GetUserSessionState(v11, v15);
    LOBYTE(v77[0]) = 0;
    v77[1] = 0LL;
    ++*(_DWORD *)(v38 + 71872);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v77, v39);
    if ( *((struct tagTHREADINFO **)v5 + 58) != v12[1] )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize((__int64)v12[1], (__int64)v5);
      }
      else
      {
        AllocQueue(0LL, (__int64)v12[1]);
      }
      tagQ::zzzAttachToQueue(v12[1], v5, 0LL, 0);
    }
    v12[1] = 0LL;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v77);
    zzzEndDeferWinEventNotify();
  }
  else
  {
    v13 = (unsigned int)(a1 - 5);
    if ( a1 == 5 )
    {
      goto LABEL_41;
    }
    v14 = (unsigned int)(a1 - 6);
    if ( a1 != 6 )
    {
      if ( a1 != 8 )
      {
        return 0LL;
      }
      goto LABEL_9;
    }
  }
  v40 = *((_QWORD *)v5 + 61);
  xxxRestoreCsrssThreadDesktop((__int64 *)a3, 0);
  if ( !*(_DWORD *)(W32GetUserSessionState(v42, v41) + 70232) )
  {
    return *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20312) != v40 ? 3 : 0;
  }
  v78 = 0;
  SGRDPgbDisconnectHardErrorAttach<int>::operator=(v44, &v78);
  return 3LL;
}
