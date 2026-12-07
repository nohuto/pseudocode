/*
 * XREFs of PrepareReservePass
 * Callers:
 *     ?PbmmFinalizeReserveState@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 *     ?PbmmReserveResources@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@I@Z
 * Callees:
 *     ReserveResidentPagesForPass
 */

void __fastcall PrepareReservePass(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a2 + 8LL * a3);
  if ( v3 )
  {
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v3 + 8);
  }
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 8LL * a3);
  *(_DWORD *)(a2 + 48) = 0;
  ReserveResidentPagesForPass(a1, a2);
}
