/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B1C90
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIViewSwitcherProvider@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B1D00 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIApplica.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeApplicationViewActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 1392539546
    && a2[1] == *(_DWORD *)&GUID_5300779a_0d50_411c_8c2c_67e5d4155f1f.Data2
    && a2[2] == *(_DWORD *)GUID_5300779a_0d50_411c_8c2c_67e5d4155f1f.Data4
    && a2[3] == *(_DWORD *)&GUID_5300779a_0d50_411c_8c2c_67e5d4155f1f.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == 2091404550
    && a2[1] == *(_DWORD *)&GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data2
    && a2[2] == *(_DWORD *)GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data4
    && a2[3] == *(_DWORD *)&GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
