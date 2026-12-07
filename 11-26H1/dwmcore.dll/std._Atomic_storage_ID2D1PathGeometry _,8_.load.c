/*
 * XREFs of ?load@?$_Atomic_storage@PEAUID2D1PathGeometry@@$07@std@@QEBAPEAUID2D1PathGeometry@@W4memory_order@2@@Z
 * Callers:
 *     ??1CPathData@@MEAA@XZ
 *     ?GetD2DGeometry@CPathData@@QEBAJPEAUID2D1Factory@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<ID2D1PathGeometry *,8>::load(__int64 a1)
{
  return *(_QWORD *)a1;
}
