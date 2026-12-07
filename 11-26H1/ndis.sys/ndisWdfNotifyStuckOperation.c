/*
 * XREFs of ?ndisWdfNotifyStuckOperation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CX_STUCK_OPERATION_TYPE@@_K@Z
 * Callers:
 *     ndisNblTrackerWatchdogWorkerRoutine
 *     ndisWatchdogReportTimeoutToDriver
 * Callees:
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qLi
 */

void __fastcall ndisWdfNotifyStuckOperation(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _NDIS_CX_STUCK_OPERATION_TYPE v5; // esi
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  unsigned __int16 v8; // r9
  void (__fastcall *EvtCxReportStuckOperation)(void *, _NDIS_CX_STUCK_OPERATION_TYPE, unsigned __int64); // rax
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v5 = (int)a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLi(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
  }
  if ( (a1->Flags & 0x80u) != 0 )
  {
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    if ( !CxBlockFromMiniport )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v8 = 11;
      goto LABEL_7;
    }
    EvtCxReportStuckOperation = CxBlockFromMiniport->Chars.EvtCxReportStuckOperation;
    if ( EvtCxReportStuckOperation )
    {
      EvtCxReportStuckOperation(a1->MiniportAdapterContext, v5, a3);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 12;
LABEL_7:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        v8,
        (LPGUID)&WPP_38c80a5c1c293fb2a854dfeb168e50db_Traceguids,
        a1);
    }
  }
}
