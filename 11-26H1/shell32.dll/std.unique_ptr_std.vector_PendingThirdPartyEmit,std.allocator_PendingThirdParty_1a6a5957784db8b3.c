/*
 * XREFs of ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 *     ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z
 *     _DCA_AppendClassSheetInfo_::_1_::dtor$0
 *     _s_EmitThirdPartyTabBatchThreadProc_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z
 */

void __fastcall std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(
        _QWORD ***a1)
{
  if ( *a1 )
  {
    std::default_delete<std::vector<PendingThirdPartyEmit>>::operator()((__int64)a1, *a1);
  }
}
