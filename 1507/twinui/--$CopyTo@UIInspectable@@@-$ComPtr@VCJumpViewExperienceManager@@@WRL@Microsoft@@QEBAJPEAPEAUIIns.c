/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCJumpViewExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800B8620
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B8570 (--$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Detai.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D5B0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800779EC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIImmersi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CJumpViewExperienceManager>::CopyTo<IInspectable>(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  const GUID *v3; // rcx
  __int64 *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // rcx
  __int64 (__fastcall *v7)(__int64); // rdi
  int CanCastTo; // esi
  const GUID *v10; // rcx
  __int64 *v11; // r8
  _DWORD *v12; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, v5) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_58a98b87_ed3c_4e12_b5df_c72bf4470aee)
      || (v2 += 8LL, InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046)) )
    {
      *v11 = v2;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                    v2 + 8,
                    v12,
                    v11);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v11 + 8LL))(*v11);
    return (unsigned int)CanCastTo;
  }
  *v4 = v2;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
  if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(v2);
  else
    v7(v2);
  return 0;
}
