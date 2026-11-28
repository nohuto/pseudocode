/*
 * XREFs of Etw_ClassVendorUrbDispatch @ 0x140005158
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x140004F40 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Etw_ClassVendorUrbDispatch(__int64 a1, __int64 a2)
{
  char v3; // si
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r9
  int v7; // ecx
  void *v8; // rdx
  __int128 *v9; // r8
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0LL;
  v3 = a1;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v10);
  else
    v4 = -1073741275;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 v5,
                                 off_14002C8C0)
                             + 24)
                 + 40LL);
  v7 = *(unsigned __int16 *)(a2 + 2) - 23;
  if ( *(_WORD *)(a2 + 2) != 23 )
  {
    v7 = *(unsigned __int16 *)(a2 + 2) - 24;
    if ( *(_WORD *)(a2 + 2) == 24 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
      goto LABEL_13;
    }
    v7 = *(unsigned __int16 *)(a2 + 2) - 25;
    if ( *(_WORD *)(a2 + 2) == 25 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
      goto LABEL_13;
    }
    v7 = *(unsigned __int16 *)(a2 + 2) - 26;
    if ( *(_WORD *)(a2 + 2) == 26 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
      goto LABEL_13;
    }
    v7 = *(unsigned __int16 *)(a2 + 2) - 27;
    if ( *(_WORD *)(a2 + 2) == 27 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
      goto LABEL_13;
    }
    v7 = *(unsigned __int16 *)(a2 + 2) - 28;
    if ( *(_WORD *)(a2 + 2) == 28 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
      goto LABEL_13;
    }
    v7 = *(unsigned __int16 *)(a2 + 2) - 31;
    if ( *(_WORD *)(a2 + 2) == 31 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
      goto LABEL_13;
    }
    if ( *(_WORD *)(a2 + 2) == 32 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
      goto LABEL_13;
    }
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
LABEL_13:
  v9 = &v10;
  if ( v4 < 0 )
    LODWORD(v9) = 0;
  McTemplateK0pppppn_EtwWriteTransfer(v7, (_DWORD)v8, (_DWORD)v9, v6, v5, *(_QWORD *)(a2 + 24), v3, a2, 136, a2);
}
