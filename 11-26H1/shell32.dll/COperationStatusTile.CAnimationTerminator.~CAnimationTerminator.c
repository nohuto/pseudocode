/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ
 * Callers:
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
