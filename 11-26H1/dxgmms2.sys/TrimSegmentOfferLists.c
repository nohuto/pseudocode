/*
 * XREFs of TrimSegmentOfferLists
 * Callers:
 *     ?ProcessOfferLists@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA_NXZ
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 */

void __fastcall TrimSegmentOfferLists(__int64 a1)
{
  unsigned __int16 i; // di

  VIDMM_GLOBAL::StartPreparation(*(_QWORD *)(a1 + 56), 0xFFFFFFFF, 0LL, 0LL, 0x3EBu);
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 148); ++i )
  {
    VIDMM_SEGMENT::TrimOfferLists(*(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * i), 12, 0LL, 0LL);
  }
  VIDMM_GLOBAL::EndPreparation(*(VIDMM_GLOBAL **)(a1 + 56), 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
}
