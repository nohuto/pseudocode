/*
 * XREFs of ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x180363820
 * Callers:
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1803636B4 (--1-$unique_ptr@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803631AC (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 */

void __fastcall std::default_delete<std::vector<PendingThirdPartyEmit>>::operator()(__int64 a1, _QWORD **a2)
{
  if ( a2 )
  {
    if ( *a2 )
    {
      std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        (PendingThirdPartyEmit *)*a2,
        (PendingThirdPartyEmit *)a2[1]);
      std::_Deallocate<16>(*a2, (const struct std::nothrow_t *)(8 * (a2[2] - *a2)));
      *a2 = 0LL;
      a2[1] = 0LL;
      a2[2] = 0LL;
    }
    operator delete(a2, (const struct std::nothrow_t *)0x18);
  }
}
