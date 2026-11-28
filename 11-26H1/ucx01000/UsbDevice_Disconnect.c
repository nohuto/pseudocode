/*
 * XREFs of UsbDevice_Disconnect @ 0x140010460
 * Callers:
 *     _UcxControllerSetFailed @ 0x140014670 (_UcxControllerSetFailed.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x140003E10 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall UsbDevice_Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  KIRQL v5; // r14
  _QWORD *v6; // rdi
  _QWORD *i; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 *result; // rax
  __int64 **v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8C0);
  v4 = *(_QWORD *)(v3 + 24);
  v14[1] = v14;
  v14[0] = v14;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  if ( a2 )
  {
    v6 = (_QWORD *)(v3 + 48);
    for ( i = (_QWORD *)*v6; ; i = *(_QWORD **)(v8 + 64) )
    {
      v8 = (__int64)(i - 8);
      if ( v6 == i )
        break;
      if ( *(_DWORD *)(v8 + 4LL * (unsigned int)(*(_DWORD *)(v8 + 284) - 1) + 292) == a2 )
        UsbDevice_WalkTree(v8, 0, (void (__fastcall *)(__int64, __int64))UsbDevice_DisconnectCallback, (__int64)v14);
    }
  }
  else
  {
    UsbDevice_WalkTree(v3, 0, (void (__fastcall *)(__int64, __int64))UsbDevice_DisconnectCallback, (__int64)v14);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v5);
  v9 = v14[0] - 208LL;
  result = (__int64 *)v14[0];
  while ( 1 )
  {
    v12 = *result;
    v13 = *result - 208;
    if ( v14 == result )
      break;
    if ( *(__int64 **)(v12 + 8) != result || (v11 = *(__int64 ***)(v9 + 216), *v11 != result) )
      __fastfail(3u);
    *v11 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v9 + 216) = 0LL;
    *result = 0LL;
    if ( *(_BYTE *)(v9 + 763) )
      StateMachineEngine_EventAdd((_QWORD *)(v9 + 288), 0xEBE30070);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v9 + 8),
      UsbDevice_DisconnectCallback,
      615LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (__int64 *)(v13 + 208);
    v9 = v13;
  }
  return result;
}
