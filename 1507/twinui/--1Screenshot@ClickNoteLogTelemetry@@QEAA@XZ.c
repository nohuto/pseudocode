/*
 * XREFs of ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C038
 * Callers:
 *     _lambda_80aab0b46e7541934910792bde887f8c_::__lambda_80aab0b46e7541934910792bde887f8c_ @ 0x18044BF84 (_lambda_80aab0b46e7541934910792bde887f8c_--__lambda_80aab0b46e7541934910792bde887f8c_.c)
 *     ??_E?$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044C290 (--_E-$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18044D240 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::TakeScreenshot_::_1_::dtor$0 @ 0x18044D31A (_ClickNote--TakeScreenshot_--_1_--dtor$0.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18044D350 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 *     _ClickNote::TakeWindowScreenshot_::_1_::dtor$0 @ 0x18044D43E (_ClickNote--TakeWindowScreenshot_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ClickNoteLogTelemetry::Screenshot::~Screenshot(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ClickNoteLogTelemetry::Screenshot::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
