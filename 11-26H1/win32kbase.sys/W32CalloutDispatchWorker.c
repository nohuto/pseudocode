/*
 * XREFs of W32CalloutDispatchWorker
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?OkToClose@CompositionObject@@SAJPEAU_WIN32_OKAYTOCLOSEMETHOD_PARAMETERS@@@Z
 *     ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?W32pQuerySubsystemProcess@@YAJPEAU_WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS@@@Z
 *     _guard_dispatch_icall
 *     CoreMsgObjectCallout
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EnterSharedCrit
 *     GetCurrentProcessAtomTable
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParseWindowStation
 *     RIMObjectManagerCallout
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserPowerEventCallout
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserUnsafeIsProcessDwm
 *     W32pThreadCallout
 */

__int64 __fastcall W32CalloutDispatchWorker(int a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  int (*v10)(void); // rax
  int SubsystemProcess; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  void **v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int (*v19)(void); // rax
  __int64 (__fastcall *v20)(__int64); // rax
  int (*v21)(void); // rax
  void (*v22)(void); // rax
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // rcx
  unsigned int v35; // ebx
  _QWORD *UserSessionState; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 (*v41)(void); // rax
  _BYTE v42[192]; // [rsp+30h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v42);
  v9 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported(v4) < 0
    || !(unsigned int)GreIsCurrentProcessSystemCritical(v6)
    || !a1 )
  {
    if ( a1 == 1 )
    {
LABEL_7:
      v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 576LL);
      if ( !v10 || v10() < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1033);
      }
      SubsystemProcess = W32pThreadCallout(*(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24));
      goto LABEL_101;
    }
    if ( a1 <= 25 )
    {
      if ( a1 == 25 )
      {
        DxGetGpuUsageStatistics(a2 + 16);
        goto LABEL_102;
      }
      if ( a1 > 12 )
      {
        v26 = a1 - 13;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( !v28 )
            {
              SubsystemProcess = ParseWindowStation(a2);
              goto LABEL_101;
            }
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 2;
              if ( !v30 )
              {
                SubsystemProcess = CompositionObject::Open((struct _WIN32_OPENMETHOD_PARAMETERS *)a2);
                goto LABEL_101;
              }
              v31 = v30 - 1;
              if ( !v31 )
              {
                SubsystemProcess = CompositionObject::OkToClose((struct _WIN32_OKAYTOCLOSEMETHOD_PARAMETERS *)a2);
                goto LABEL_101;
              }
              v32 = v31 - 1;
              if ( !v32 )
              {
                SubsystemProcess = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a2 + 24) + 8LL)
                                                                              + 40LL))(
                                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                     a2);
                goto LABEL_101;
              }
              v33 = v32 - 1;
              if ( !v33 )
              {
                v34 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
                if ( !v34 )
                {
                  goto LABEL_102;
                }
                SubsystemProcess = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 48LL))(v34, a2);
LABEL_101:
                v9 = SubsystemProcess;
                goto LABEL_102;
              }
              if ( v33 == 3 )
              {
                DxGetProcessInterferenceCount(*(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24));
                goto LABEL_102;
              }
LABEL_96:
              CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v42);
              return 3221225659LL;
            }
            v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 784LL);
          }
          else
          {
            v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 776LL);
          }
        }
        else
        {
          v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 768LL);
        }
      }
      else if ( a1 == 12 )
      {
        v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 704LL);
      }
      else if ( a1 > 7 )
      {
        v23 = a1 - 8;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              if ( v25 != 1 )
              {
                goto LABEL_96;
              }
              v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 696LL);
            }
            else
            {
              v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 688LL);
            }
          }
          else
          {
            v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 680LL);
          }
        }
        else
        {
          v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 672LL);
        }
      }
      else
      {
        if ( a1 == 7 )
        {
          v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2560LL);
          if ( v21 )
          {
            if ( v21() >= 0 )
            {
              v22 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2568LL);
              if ( v22 )
              {
                v22();
              }
            }
          }
          goto LABEL_102;
        }
        if ( a1 )
        {
          v12 = a1 - 2;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              SubsystemProcess = UserPowerEventCallout((_OWORD *)a2, v5, v7);
              goto LABEL_101;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              SubsystemProcess = UserPowerStateCallout(a2, v5, v7);
              goto LABEL_101;
            }
            if ( v14 == 1 )
            {
              LOBYTE(v5) = *(_BYTE *)(a2 + 20);
              SubsystemProcess = UserPowerInfoCallout(
                                   *(unsigned int *)(a2 + 16),
                                   v5,
                                   *(unsigned int *)(a2 + 24),
                                   *(int **)(a2 + 32),
                                   *(_DWORD *)(a2 + 40),
                                   *(int **)(a2 + 48));
              goto LABEL_101;
            }
            goto LABEL_96;
          }
          EnterSharedCrit(1LL, 1LL, v7);
          *(_QWORD *)(a2 + 16) = GetCurrentProcessAtomTable(0LL, v15);
LABEL_26:
          UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
          goto LABEL_102;
        }
        v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 560LL);
        if ( !v19 || v19() < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1042);
        }
        v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 568LL);
      }
      if ( v20 )
      {
        SubsystemProcess = v20(a2);
        goto LABEL_101;
      }
LABEL_33:
      SubsystemProcess = -1073741637;
      goto LABEL_101;
    }
    if ( a1 > 35 )
    {
      if ( a1 != 36 )
      {
        switch ( a1 )
        {
          case '%':
          case '&':
          case '\'':
          case '(':
            KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
          case ')':
            SubsystemProcess = UserProcessTimerDelayCallout(a2, v5, v7);
            goto LABEL_101;
          case '*':
            SubsystemProcess = UserProcessTimerStatisticsCallout(a2, v5, v7);
            goto LABEL_101;
          case '+':
            DxNotifyProcessFreezeCallout(*(_QWORD *)(a2 + 16));
            goto LABEL_102;
          case ',':
            DxNotifyProcessThawCallout(*(_QWORD *)(a2 + 16));
            goto LABEL_102;
        }
        goto LABEL_96;
      }
    }
    else if ( a1 != 35 )
    {
      switch ( a1 )
      {
        case 26:
          SubsystemProcess = W32pQuerySubsystemProcess((struct _WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS *)a2);
          goto LABEL_101;
        case 27:
        case 28:
        case 29:
        case 30:
          SubsystemProcess = RIMObjectManagerCallout(a1, a2);
          goto LABEL_101;
        case 31:
          v41 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2168LL);
          if ( v41 )
          {
            SubsystemProcess = v41();
            goto LABEL_101;
          }
          goto LABEL_33;
        case 32:
          UserSessionState = (_QWORD *)W32GetUserSessionState((unsigned int)(a1 - 32), v5);
          v38 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                  UserSessionState,
                  1,
                  0,
                  (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          UserSessionState[2] = v38;
          if ( v38 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v38) )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v39, v40);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
          }
          if ( (unsigned int)UserUnsafeIsProcessDwm(*(_QWORD *)(a2 + 16), v39, v40) )
          {
            *(_DWORD *)(W32GetUserSessionState(v17, v16) + 19960) = 1;
          }
          goto LABEL_26;
      }
      if ( (unsigned int)(a1 - 33) > 1 )
      {
        goto LABEL_96;
      }
    }
    v35 = CoreMsgObjectCallout(a1, a2, v7, v8);
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v42);
    return v35;
  }
  if ( a1 == 1 )
  {
    goto LABEL_7;
  }
  v9 = -1073740004;
LABEL_102:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v42);
  return v9;
}
