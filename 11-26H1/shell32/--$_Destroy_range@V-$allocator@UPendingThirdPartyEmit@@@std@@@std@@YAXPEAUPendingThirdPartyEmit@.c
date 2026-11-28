/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803631AC
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x1803631E4 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803633C0 (--$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??1_Reallocation_guard2@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@QEAA@XZ @ 0x1803636FC (--1_Reallocation_guard2@-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@s.c)
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x180363820 (--R-$default_delete@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@.c)
 * Callees:
 *     ??1PendingThirdPartyEmit@@QEAA@XZ @ 0x1803636D4 (--1PendingThirdPartyEmit@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        PendingThirdPartyEmit *this,
        PendingThirdPartyEmit *a2)
{
  PendingThirdPartyEmit *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      PendingThirdPartyEmit::~PendingThirdPartyEmit(v3);
      v3 = (PendingThirdPartyEmit *)((char *)v3 + 72);
    }
    while ( v3 != a2 );
  }
}
