/*
 * XREFs of ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z
 * Callers:
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<std::vector<PendingThirdPartyEmit>>::operator()(__int64 a1, _QWORD **a2)
{
  if ( a2 )
  {
    if ( *a2 )
    {
      std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>((void **)*a2, (PendingThirdPartyEmit *)a2[1]);
      std::_Deallocate<16>(*a2, (const struct std::nothrow_t *)(8 * (a2[2] - *a2)));
      *a2 = 0LL;
      a2[1] = 0LL;
      a2[2] = 0LL;
    }
    operator delete(a2, (const struct std::nothrow_t *)0x18);
  }
}
