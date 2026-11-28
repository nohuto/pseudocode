/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x1802361B4
 * Callers:
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x1805CFBDB (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x1805D2761 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x1805D6303 (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x1805D634B (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x1805D635D (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
