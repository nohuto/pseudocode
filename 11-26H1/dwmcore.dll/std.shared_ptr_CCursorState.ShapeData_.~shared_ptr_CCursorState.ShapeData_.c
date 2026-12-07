/*
 * XREFs of ??1?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@XZ
 * Callers:
 *     ??1CCursorState@@UEAA@XZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<CCursorState::ShapeData>::~shared_ptr<CCursorState::ShapeData>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
