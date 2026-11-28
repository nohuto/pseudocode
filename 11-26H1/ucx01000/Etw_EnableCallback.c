/*
 * XREFs of Etw_EnableCallback @ 0x14000E180
 * Callers:
 *     McGenControlCallbackV2 @ 0x14000E010 (McGenControlCallbackV2.c)
 * Callees:
 *     Etw_UcxControllerRundown @ 0x140004A94 (Etw_UcxControllerRundown.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1400124B4 (McTemplateK0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Etw_EnableCallback(__int64 a1, int a2)
{
  __int64 *Pool2; // rbx
  __int64 v3; // rcx
  KIRQL v4; // al
  unsigned int v5; // edi
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  KIRQL v9; // si
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 *v15; // rdi
  __int64 v16; // rsi
  GUID v17; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    Pool2 = 0LL;
    v17 = 0LL;
    EtwActivityIdControl(3u, &v17);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0_EtwWriteTransfer(v3, &UCX_ETW_EVENT_RUNDOWN_START, &v17);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
    v5 = *(_DWORD *)(g_WdfDriverUcxContext + 40);
    KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v4);
    if ( v5 )
    {
      while ( 1 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL * v5, 1145260117LL);
        if ( !Pool2 )
          break;
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
        v8 = g_WdfDriverUcxContext;
        v9 = v7;
        if ( v5 >= *(_DWORD *)(g_WdfDriverUcxContext + 40) )
        {
          v10 = 0LL;
          v11 = *(_QWORD *)(g_WdfDriverUcxContext + 16);
          v12 = v11 - 24;
          if ( g_WdfDriverUcxContext + 16 != v11 )
          {
            do
            {
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
                WdfDriverGlobals,
                *(_QWORD *)(v12 + 40),
                Etw_EnableCallback,
                154LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
              Pool2[v10] = v12;
              v10 = (unsigned int)(v10 + 1);
              v13 = *(_QWORD *)(v12 + 24);
              v8 = g_WdfDriverUcxContext;
              v12 = v13 - 24;
            }
            while ( g_WdfDriverUcxContext + 16 != v13 );
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 32), v9);
          v14 = 0;
          if ( (_DWORD)v10 )
          {
            v15 = Pool2;
            do
            {
              v16 = *v15;
              if ( !*v15 )
                break;
              Etw_UcxControllerRundown((__int64)&v17, *v15);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
                WdfDriverGlobals,
                *(_QWORD *)(v16 + 40),
                Etw_EnableCallback,
                197LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
              ++v14;
              ++v15;
            }
            while ( v14 < (unsigned int)v10 );
          }
          goto LABEL_14;
        }
        v5 = *(_DWORD *)(g_WdfDriverUcxContext + 40);
        KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v7);
        ExFreePoolWithTag(Pool2, 0x44434855u);
      }
    }
    else
    {
LABEL_14:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
        McTemplateK0_EtwWriteTransfer(v6, &UCX_ETW_EVENT_RUNDOWN_COMPLETE, &v17);
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x44434855u);
    }
  }
}
