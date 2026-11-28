/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800E5B34
 * Callers:
 *     NotifyLinkTrackingServiceOfMove @ 0x1800E59BC (NotifyLinkTrackingServiceOfMove.c)
 *     ?SHIsCurrentAppElevated@@YAJPEAH@Z @ 0x180143C2C (-SHIsCurrentAppElevated@@YAJPEAH@Z.c)
 *     SHIsCurrentAppElevated @ 0x180143E98 (SHIsCurrentAppElevated.c)
 *     SHIsAppElevated @ 0x180143F2C (SHIsAppElevated.c)
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1804030B0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x18052B200 (-Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ.c)
 *     ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x18052C540 (-ClearHistory@CTypeAheadFramework@@UEAAJXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180543710 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1805BF90C (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
