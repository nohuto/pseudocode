/*
 * XREFs of RawInputManagerDeviceObjectResolveHandle
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     NtRIMSetExtendedDeviceProperty
 *     NtSetPointerDeviceInputSpace
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     RIMAreSiblingDevices
 *     RIMCreateDev
 *     rimCreateDev
 *     RIMDeviceIoControl
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     RIMIDECreatePointerDeviceInfo
 *     RIMInjectInput
 *     rimObsCheckForExistingDeviceHandle
 *     RIMRefreshDeviceAttributes
 *     RIMRemoveInjectionDevice
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RawInputManagerDeviceObjectResolveHandle(char *a1, ACCESS_MASK a2, KPROCESSOR_MODE a3, PVOID *a4)
{
  __int64 v6; // rdx
  NTSTATUS v7; // ebx
  __int64 v8; // r8
  char v10; // di
  char v11; // si
  __int64 UserSessionState; // rax
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 3221225480LL;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(a1, a2, ExRawInputManagerObjectType, a3, &Object, 0LL);
  if ( v7 < 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8);
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0xBu,
        &WPP_12d13725fb7733f524a814ef1216c8d4_Traceguids,
        a1,
        v7);
    }
  }
  else if ( *((_DWORD *)Object + 1) == 2 )
  {
    *a4 = Object;
  }
  else
  {
    v7 = STATUS_OBJECT_TYPE_MISMATCH;
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v7;
}
