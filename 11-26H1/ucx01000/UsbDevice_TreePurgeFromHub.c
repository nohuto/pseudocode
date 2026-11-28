/*
 * XREFs of UsbDevice_TreePurgeFromHub @ 0x140001E88
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x140003E10 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall UsbDevice_TreePurgeFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // bl
  __int64 v8; // rbx
  __int64 *result; // rax
  __int64 **v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 24);
  v13[1] = v13;
  v14 = 0LL;
  v13[0] = v13;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 488));
  LOBYTE(v6) = 1;
  v7 = v5;
  UsbDevice_WalkTree(a1, v6, UsbDevice_TreePurgeCallback, v13);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 488), v7);
  *(_QWORD *)(v2 + 1160) = a2;
  *(_DWORD *)(v2 + 1168) = v14;
  v8 = v13[0] - 240LL;
  result = (__int64 *)v13[0];
  while ( 1 )
  {
    v11 = *result;
    v12 = *result - 240;
    if ( v13 == result )
      break;
    if ( *(__int64 **)(v11 + 8) != result || (v10 = *(__int64 ***)(v8 + 248), *v10 != result) )
      __fastfail(3u);
    *v10 = (__int64 *)v11;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v8 + 248) = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd(v8 + 288, 3957522864LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v8 + 8),
      UsbDevice_TreePurgeCallback,
      2977LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (__int64 *)(v12 + 240);
    v8 = v12;
  }
  return result;
}
