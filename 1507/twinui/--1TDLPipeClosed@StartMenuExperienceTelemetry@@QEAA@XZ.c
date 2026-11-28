/*
 * XREFs of ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1802527A4
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180253A40 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 *     _CStartExperienceManager::TileDataLayerPipeClosed_::_1_::dtor$0 @ 0x180253B57 (_CStartExperienceManager--TileDataLayerPipeClosed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
