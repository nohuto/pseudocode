/*
 * XREFs of ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803633C0
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x1803631E4 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x1803631AC (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 */

__int64 __fastcall std::_Uninitialized_move<PendingThirdPartyEmit *>(__int64 a1, __int64 a2, __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 32);
    *(_OWORD *)(a3 + 36) = *(_OWORD *)(a1 + 36);
    *(_OWORD *)(a3 + 52) = *(_OWORD *)(a1 + 52);
    a3 += 72LL;
    a1 += 72LL;
  }
  std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>((PendingThirdPartyEmit *)a3, (PendingThirdPartyEmit *)a3);
  return a3;
}
