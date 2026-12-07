/*
 * XREFs of ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 * Callers:
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 *     TrimSegmentOfferLists
 * Callees:
 *     ?TrimOfferList@VIDMM_SEGMENT@@QEAAJPEAU_LIST_ENTRY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_SEGMENT::TrimOfferLists(__int64 a1, char a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v8; // esi
  __int64 v9; // r8
  _QWORD *i; // rbx
  int v12; // [rsp+20h] [rbp-28h]

  v8 = VIDMM_SEGMENT::TrimOfferList(a1, (_QWORD *)(a1 + 320), a2, a3, a4);
  if ( v8 < 0 )
  {
    v8 = VIDMM_SEGMENT::TrimOfferList(a1, (_QWORD *)(a1 + 336), a2, a3, a4);
  }
  if ( (a2 & 8) != 0 )
  {
    for ( i = (_QWORD *)(a1 + 264);
          (_QWORD *)*i != i;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD))(**(_QWORD **)(a1 + 16) + 240LL))(
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(*i - 256LL),
            v9,
            0LL,
            v12,
            0LL) )
    {
      LOBYTE(v9) = 1;
      LOBYTE(v12) = 0;
    }
  }
  return (unsigned int)v8;
}
