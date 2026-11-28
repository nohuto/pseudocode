/*
 * XREFs of Etw_TransferXrbDispatch @ 0x140004530
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Etw_TransferXrbDispatch(__int64 a1, __int64 a2)
{
  char v3; // bl
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // r9
  __int128 *v7; // r8
  void *v8; // rdx
  void *v9; // rdx
  __int128 *v10; // r8
  __int64 v11; // [rsp+28h] [rbp-80h]
  char v12; // [rsp+30h] [rbp-78h]
  char v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  __int128 v15; // [rsp+70h] [rbp-38h] BYREF

  v15 = 0LL;
  v3 = a1;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v15);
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
    switch ( *(_WORD *)(a2 + 2) )
    {
      case 9:
      case 0x37:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v7 = &v15;
          v14 = a2;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
          v13 = a2;
          v12 = v3;
          v11 = *(_QWORD *)(a2 + 24);
          if ( v4 < 0 )
            LODWORD(v7) = 0;
          goto LABEL_10;
        }
        break;
      case 0xA:
      case 0x38:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v9 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
          goto LABEL_15;
        }
        break;
      case 0x39:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v7 = &v15;
          v14 = a2;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
          v13 = a2;
          v12 = v3;
          v11 = *(_QWORD *)(a2 + 24);
          if ( v4 < 0 )
            LODWORD(v7) = 0;
LABEL_10:
          McTemplateK0pppppn_EtwWriteTransfer(0, (_DWORD)v8, (_DWORD)v7, v6, v5, v11, v12, v13, 128, v14);
        }
        break;
      case 0x3A:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v9 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_15:
          v10 = &v15;
          if ( v4 < 0 )
            LODWORD(v10) = 0;
          McTemplateK0ppppphnNR5_EtwWriteTransfer(
            0,
            (_DWORD)v9,
            (_DWORD)v10,
            v6,
            v5,
            *(_QWORD *)(a2 + 24),
            v3,
            a2,
            *(_WORD *)(a2 + 132));
        }
        break;
      default:
        return;
    }
  }
}
