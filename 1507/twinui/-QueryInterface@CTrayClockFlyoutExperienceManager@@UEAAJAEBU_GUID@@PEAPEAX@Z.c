/*
 * XREFs of ?QueryInterface@CTrayClockFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180254050
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITrayClockFlyoutExperienceManager@Experience@Sh.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180253F48 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UITrayClo.c)
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::QueryInterface(
        CTrayClockFlyoutExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // r9
  int CanCastTo; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = this;
    (*(void (__fastcall **)(CTrayClockFlyoutExperienceManager *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                  (__int64)this,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
