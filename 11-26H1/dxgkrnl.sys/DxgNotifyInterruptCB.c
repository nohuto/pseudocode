/*
 * XREFs of DxgNotifyInterruptCB
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInterrupt@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@PEAU_DXGKARGCB_NOTIFY_INTERRUPT_DATA@@@Z
 *     _guard_dispatch_icall
 *     DpiProcessMiracastNotifyInterrupt
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0dq_EtwWriteTransfer
 */

void __fastcall DxgNotifyInterruptCB(__int64 a1, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  DXGDODPRESENT *v8; // rcx

  if ( KeGetCurrentIrql() < 2u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 28;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() >= DISPATCH_LEVEL",
      28LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a2->InterruptType == DXGK_INTERRUPT_MICACAST_CHUNK_PROCESSING_COMPLETE )
  {
    DpiProcessMiracastNotifyInterrupt(a1, (__int64)a2, v4);
  }
  else if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 4056LL), 0, 0) & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 && *(_DWORD *)(v5 + 16) == 1953656900 && *(_DWORD *)(v5 + 20) == 2 )
    {
      v6 = *(_QWORD *)(v5 + 4032);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 3240);
        if ( v7 )
        {
          (*(void (__fastcall **)(__int64, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *))(*(_QWORD *)(*(_QWORD *)(v7 + 736)
                                                                                                 + 8LL)
                                                                                     + 8LL))(
            a1,
            a2);
        }
        else
        {
          v8 = *(DXGDODPRESENT **)(*(_QWORD *)(v6 + 3232) + 464LL);
          if ( v8 )
          {
            DXGDODPRESENT::NotifyInterrupt(v8, (ADAPTER_DISPLAY **)v6, a2);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2314;
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0dq_EtwWriteTransfer(0LL, &NotifyInterruptCB);
  }
}
