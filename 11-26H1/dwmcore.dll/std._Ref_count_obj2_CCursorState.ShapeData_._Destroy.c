/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VShapeData@CCursorState@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall std::_Ref_count_obj2<CCursorState::ShapeData>::_Destroy(__int64 a1)
{
  return wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)(a1 + 32));
}
