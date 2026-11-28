/*
 * XREFs of ??1_Reallocation_guard2@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@QEAA@XZ @ 0x1803636FC
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x1803631E4 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803631AC (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 */

void __fastcall std::vector<PendingThirdPartyEmit>::_Reallocation_guard2::~_Reallocation_guard2(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
      *(PendingThirdPartyEmit **)(a1 + 24),
      *(PendingThirdPartyEmit **)(a1 + 32));
    std::_Deallocate<16>(*(_QWORD **)(a1 + 8), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a1 + 16)));
  }
}
