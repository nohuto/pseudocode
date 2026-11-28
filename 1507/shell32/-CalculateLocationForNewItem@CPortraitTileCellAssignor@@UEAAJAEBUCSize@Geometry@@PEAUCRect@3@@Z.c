/*
 * XREFs of ?CalculateLocationForNewItem@CPortraitTileCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z @ 0x1805CE280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPortraitTileCellAssignor::CalculateLocationForNewItem(
        CPortraitTileCellAssignor *this,
        const struct Geometry::CSize *a2,
        struct Geometry::CRect *a3)
{
  __m128i v6; // xmm1
  unsigned __int64 v7; // rax
  __int32 v8; // ecx

  v6 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  v7 = HIDWORD(v6.m128i_i64[0]);
  v8 = _mm_srli_si128(v6, 8).m128i_i32[1] - *((_DWORD *)a2 + 1);
  if ( v8 > v6.m128i_i32[1] )
    LODWORD(v7) = v8;
  return CPortraitTileCellAssignor::_CalculateLocationForNewItem(this, v7, a2, a3);
}
