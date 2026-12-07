/*
 * XREFs of HMAssignmentLock
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?LockFocusWnd@tagQ@@QEAAPEAUtagWND@@PEAU2@W4_LockOptions@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?LockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     xxxChangeForegroundKeyboardTable
 *     xxxCreateThreadInfo
 *     xxxInternalActivateKeyboardLayout
 *     xxxKeyEventEx
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall HMAssignmentLock(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v4; // r14
  __int64 v5; // rbx
  int v6; // esi
  __int64 UserSessionState; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = **(_QWORD **)a1;
  **(_QWORD **)a1 = v4;
  if ( !v5 || v5 != v4 )
  {
    if ( v4 )
    {
      v6 = (unsigned __int16)*(_DWORD *)v4;
      UserSessionState = W32GetUserSessionState(a1, a2, a3);
      if ( (*(_BYTE *)(*(_QWORD *)(UserSessionState + 21056)
                     + (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 21064) * v6)
                     + 25LL) & 1) != 0 )
      {
        if ( v3 != 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3544);
        }
        UserSetLastError(87);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    }
    if ( v5 )
    {
      return HMUnlockObject(v5, a2, a3);
    }
  }
  return v5;
}
