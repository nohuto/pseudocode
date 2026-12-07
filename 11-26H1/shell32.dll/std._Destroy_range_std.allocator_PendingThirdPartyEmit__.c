/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z
 * Callees:
 *     ??1PendingThirdPartyEmit@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(void **this, PendingThirdPartyEmit *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      PendingThirdPartyEmit::~PendingThirdPartyEmit(v3);
      v3 += 9;
    }
    while ( v3 != (void **)a2 );
  }
}
