/*
 * XREFs of ?QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004BA20
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FBF0 (-QueryInterface@CLaunchActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC00 (-QueryInterface@CLaunchActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC10 (-QueryInterface@CLaunchActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC20 (-QueryInterface@CLaunchActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC30 (-QueryInterface@CLaunchActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC40 (-QueryInterface@CLaunchActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC50 (-QueryInterface@CLaunchActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC60 (-QueryInterface@CLaunchActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC70 (-QueryInterface@CLaunchActivatedEventArgs@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC80 (-QueryInterface@CLaunchActivatedEventArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FC90 (-QueryInterface@CLaunchActivatedEventArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLaunchActivatedEventArgs@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FCA0 (-QueryInterface@CLaunchActivatedEventArgs@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIForegroundActivationMode@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UINavigationActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180037180 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIActivat.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIViewSwitcherProvider@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004BD90 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIApplica.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18004C024 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::QueryInterface(
        CLaunchActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  int CanCastTo; // ebx
  _QWORD *v8; // r11
  const GUID *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  char *v12; // rdi
  const GUID *v13; // rcx
  __int64 (__fastcall *v14)(CLaunchActivatedEventArgs *); // rsi
  __int64 (__fastcall *v16)(CLaunchActivatedEventArgs *); // rbx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                  (__int64)this,
                  a2,
                  v6);
    if ( CanCastTo < 0 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeApplicationViewActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                    (char *)this + 96,
                    a2,
                    v8);
    if ( CanCastTo >= 0 )
      goto LABEL_18;
    if ( InlineIsEqualGUID(a2, &GUID_0c44717b_19f7_48d6_b046_cf22826eaa74) )
    {
      *v8 = v10;
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_3751b892_f670_4f8d_af13_9cd405db1f36) )
      {
        CanCastTo = 0;
        *v8 = v11 + 8;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo >= 0 )
        goto LABEL_18;
      v12 = (char *)this + 192;
      if ( InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        *v8 = v12;
        CanCastTo = 0;
        goto LABEL_18;
      }
      if ( InlineIsEqualGUID(v13, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52) )
      {
        CanCastTo = 0;
        *v8 = v12 + 8;
      }
      else
      {
        CanCastTo = -2147467262;
      }
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_18:
    v14 = *(__int64 (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)*v8 + 8LL);
    if ( v14 == CLaunchActivatedEventArgs::AddRef )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithPrelaunchAndViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::InternalAddRef(*v8);
      return (unsigned int)CanCastTo;
    }
    v14((CLaunchActivatedEventArgs *)*v8);
    return (unsigned int)CanCastTo;
  }
  *v6 = this;
  v16 = *(__int64 (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)this + 8LL);
  if ( v16 == CLaunchActivatedEventArgs::AddRef )
  {
    v17 = *((_QWORD *)this + 27);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 == 0x7FFFFFFF )
        return 0LL;
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 27, v17 + 1, v17);
      if ( v18 == v17 )
        return 0LL;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v17 + 16));
    return 0LL;
  }
  else
  {
    v16(this);
    return 0LL;
  }
}
