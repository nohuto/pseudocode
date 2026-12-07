/*
 * XREFs of HMValidateHandleNoSecure
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetPrevMTNodeTarget@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsTouchDevice@CTouchProcessor@@IEBAHPEAX@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     _GetDeviceRects
 *     _IsPseudoDevice
 *     CleanupTouchExtensibility
 *     GetPreparsedData
 *     HMSDCheck
 *     IsTouchpadCapable
 *     IsTouchpadDevice
 *     NtMITPostWindowEventMessage
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetPointerDeviceOrientation
 *     ResolveMouseOrPointerDevice
 *     ReValidateHwndStrict
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 *     UserDeleteBaseWindowHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall HMValidateHandleNoSecure(__int64 a1, __int64 a2)
{
  char v2; // bp
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rsi
  char v21; // al

  v2 = a2;
  v3 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v3 >= *(_QWORD *)(v8 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v14 = *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 21064) * (unsigned int)(unsigned __int16)v3;
  v15 = v14 + *(_QWORD *)(UserSessionState + 21056);
  v18 = W32GetUserSessionState(v14, v16, v17);
  v19 = (unsigned int)((v15 - *(_QWORD *)(v18 + 21056)) >> 5);
  v20 = *(_QWORD *)(v18 + 21000) + 40 * v19;
  LOWORD(v3) = HIWORD(v3) & 0x7FFF;
  if ( ((HIWORD(v3) & 0x7FFF) == *(_WORD *)(v15 + 26)
     || (_WORD)v3 == 0x7FFF
     || !(_WORD)v3 && PsGetCurrentProcessWow64Process(v19, 5 * v19))
    && (*(_BYTE *)(v15 + 25) & 1) == 0
    && ((v21 = *(_BYTE *)(v15 + 24), v21 == v2) || v2 == -1 && v21) )
  {
    return *(_QWORD *)v20;
  }
  else
  {
    return 0LL;
  }
}
