/*
 * XREFs of ?ndisFInvokeCancelOidRequest@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAX@Z
 * Callers:
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisFInvokeCancelOidRequest(struct _NDIS_FILTER_BLOCK *a1, void *a2)
{
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rsi

  FilterDriver = a1->FilterDriver;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x77u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
  FilterDriver->DefaultFilterCharacteristics.CancelOidRequestHandler(a1->FilterModuleContext, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x78u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
}
