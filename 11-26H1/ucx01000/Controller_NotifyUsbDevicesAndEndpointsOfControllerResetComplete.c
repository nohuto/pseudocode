/*
 * XREFs of Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1400016E8
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x14001FFF0 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x140003E10 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  KIRQL v5; // bl
  __int64 v6; // rbx
  __int64 *result; // rax
  __int64 **v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v11[2] = 0LL;
  v11[1] = v11;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v11[0] = v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  LOBYTE(v4) = 1;
  v5 = v3;
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    v4,
    UsbDevice_NotifyControllerResetCompleteCallback,
    v11);
  KeReleaseSpinLock(v1, v5);
  v6 = v11[0] - 224LL;
  result = (__int64 *)v11[0];
  while ( 1 )
  {
    v9 = *result;
    v10 = *result - 224;
    if ( v11 == result )
      break;
    if ( *(__int64 **)(v9 + 8) != result || (v8 = *(__int64 ***)(v6 + 232), *v8 != result) )
      __fastfail(3u);
    *v8 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v8;
    *(_QWORD *)(v6 + 232) = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd(v6 + 288, 3957522511LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2902LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    result = (__int64 *)(v10 + 224);
    v6 = v10;
  }
  return result;
}
