/*
 * XREFs of UsbDevice_PrepareForControllerResetCallback @ 0x14000C5A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall UsbDevice_PrepareForControllerResetCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi

  result = (_QWORD *)*(unsigned int *)(a1 + 4);
  v3 = a2;
  if ( ((unsigned __int8)result & 2) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        21,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        *(_QWORD *)(a1 + 16),
        a1);
    }
    *(_BYTE *)(a1 + 414) = 1;
    v5 = (_QWORD *)(a1 + 80);
    for ( result = (_QWORD *)*v5; ; result = (_QWORD *)v8[24] )
    {
      v8 = result - 24;
      if ( v5 == result )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8[1],
        UsbDevice_PrepareForControllerResetCallback,
        1249LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v6 = *(_QWORD **)(v3 + 8);
      v7 = v8 + 28;
      if ( *v6 != v3 )
        __fastfail(3u);
      *v7 = v3;
      v8[29] = v6;
      *v6 = v7;
      *(_QWORD *)(v3 + 8) = v7;
      ++*(_DWORD *)(v3 + 16);
    }
  }
  return result;
}
