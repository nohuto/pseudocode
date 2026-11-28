/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C00C
 * Callers:
 *     _lambda_d1608c6b8326c68e04aa1b2cbf86810e_::__lambda_d1608c6b8326c68e04aa1b2cbf86810e_ @ 0x18044BF90 (_lambda_d1608c6b8326c68e04aa1b2cbf86810e_--__lambda_d1608c6b8326c68e04aa1b2cbf86810e_.c)
 *     ??_E?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044C2E0 (--_E-$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18044C5A0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x18044C6B9 (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
