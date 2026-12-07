/*
 * XREFs of ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     NtUserUnloadKeyboardLayout
 *     xxxFreeKeyboardLayouts
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAAPEAUtagKL@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnloadKeyboardLayout@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@@Z
 *     ApiSetEditionNotifyShellLanguageHook
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 *     HKLtoPKL
 *     HMAssignmentUnlock
 *     HMMarkObjectDestroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInternalActivateKeyboardLayout
 *     xxxWindowEvent
 */

char __fastcall xxxInternalUnloadKeyboardLayout(struct tagWINDOWSTATION *a1, struct tagKL *a2, signed int a3)
{
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  ULONG_PTR v29; // rax
  __int64 v30; // r8
  struct tagKL *v31; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR v33[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = PtiCurrent();
  if ( a2 == *(struct tagKL **)(W32GetUserSessionState(v8, v7, v9) + 15280) && a3 >= 0 )
  {
    return 0;
  }
  BugCheckParameter3[0] = *((_QWORD *)v6 + 56);
  *((_QWORD *)v6 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  InputTraceLogging::Keyboard::UnloadKeyboardLayout(a2);
  if ( a2 == *(struct tagKL **)(W32GetUserSessionState(v12, v11, v13) + 15248) )
  {
    UserSessionState = W32GetUserSessionState(v15, v14, v16);
    HMAssignmentUnlock((__int64 *)(UserSessionState + 15248), v18, v19);
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline()
    && a2 == *(struct tagKL **)(W32GetUserSessionState(v21, v20, v22) + 15256) )
  {
    v24 = W32GetUserSessionState(v23, v20, v22);
    HMAssignmentUnlock((__int64 *)(v24 + 15256), v25, v26);
  }
  HMMarkObjectDestroy(a2, v20, v22);
  *((_DWORD *)a2 + 8) |= 0x20000000u;
  if ( a3 >= 0 && *((struct tagKL **)v6 + 59) == a2 )
  {
    v29 = HKLtoPKL((__int64)v6, 1LL);
    if ( v29 )
    {
      v33[0] = *((_QWORD *)v6 + 56);
      *((_QWORD *)v6 + 56) = v33;
      v33[1] = v29;
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
      xxxInternalActivateKeyboardLayout((__int64)a1, v29, a3, 0LL);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v33);
    }
  }
  if ( GetKbdLayoutListHead(a1, v27, v28) == a2 )
  {
    v31 = (struct tagKL *)*((_QWORD *)a2 + 2);
    if ( a2 != v31 && !LockKbdLayoutListHead(a1, v31, v30) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3175);
    }
  }
  Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(BugCheckParameter3);
  xxxWindowEvent(0x80000000LL, 0LL, 0, 0, 0);
  ApiSetEditionNotifyShellLanguageHook((__int64)v6, 0LL, 0);
  Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(BugCheckParameter3);
  return 1;
}
