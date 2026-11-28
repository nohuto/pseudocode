/*
 * XREFs of ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1804A79BC
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1804AE060 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::WithdrawCreative::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
