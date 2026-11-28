/*
 * XREFs of Etw_UcxDeviceTreeRundownWalkCallback @ 0x140013A30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Etw_UcxDeviceTreeRundownWalkCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 i; // rax
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdx
  _QWORD *v11; // rbx

  if ( !*(_BYTE *)(a1 + 419) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 16),
      Etw_UcxDeviceTreeRundownWalkCallback,
      638LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    *(_QWORD *)(*(_QWORD *)a2 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 12))++) = a1;
    v4 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
      v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                         WdfDriverGlobals,
                         *(_QWORD *)(a1 + 16),
                         off_14002C938)
                     + 8);
    v5 = a1 + 80;
    for ( i = *(_QWORD *)(a1 + 80); ; i = v11[24] )
    {
      v11 = (_QWORD *)(i - 192);
      if ( v5 == i )
        break;
      v7 = *(unsigned int *)(a2 + 28);
      v8 = *(_QWORD *)(a2 + 16);
      v9 = 3 * v7;
      *(_DWORD *)(a2 + 28) = v7 + 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v11[1],
        Etw_UcxDeviceTreeRundownWalkCallback,
        677LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      *(_QWORD *)(v8 + 8 * v9) = v4;
      *(_QWORD *)(v8 + 8 * v9 + 8) = v11;
      v10 = v11[10];
      if ( v10 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          *(_QWORD *)(v10 + 8),
          Etw_UcxDeviceTreeRundownWalkCallback,
          690LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
        *(_QWORD *)(v8 + 8 * v9 + 16) = v11[10];
      }
    }
  }
}
