/*
 * XREFs of Etw_ControlTransferExUrbDispatch @ 0x1400054C8
 * Callers:
 *     UrbHandler_Legacy_ControlTransferEx @ 0x140005330 (UrbHandler_Legacy_ControlTransferEx.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Etw_ControlTransferExUrbDispatch(__int64 a1, __int64 a2)
{
  char v3; // si
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // rax
  int v7; // ecx
  __int128 *v8; // r8
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF

  v9 = 0LL;
  v3 = a1;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v4 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v9)
       : -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v5,
           off_14002C8C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v8 = &v9;
      if ( v4 < 0 )
        LODWORD(v8) = 0;
      McTemplateK0pppppn_EtwWriteTransfer(
        v7,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX,
        (_DWORD)v8,
        *(_QWORD *)(*(_QWORD *)(v6 + 24) + 40LL),
        v5,
        *(_QWORD *)(a2 + 24),
        v3,
        a2,
        136,
        a2);
    }
  }
}
