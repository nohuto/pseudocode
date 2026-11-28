/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIViewFramework@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIBrowserSettings@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIExplorerBrowserEvents@@U?$InterfaceList@U?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIViewFramework@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIBrowserSettings@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIExplorerBrowserEvents@@U?$InterfaceList@U?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18027A594
 * Callers:
 *     ?CViewFramework_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18027A964 (-CViewFramework_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIViewFramework@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIBrowserSettings@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIExplorerBrowserEvents@@U?$InterfaceList@U?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027B160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIViewFramework@@U-$InterfaceList@V_ea_18027B160.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIBrowserSettings@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIExplorerBrowserEvents@@U?$InterfaceList@U?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18027AA34 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIBrowser.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewFramework,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IBrowserSettings,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IExplorerBrowserEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int CanCastTo; // esi
  const GUID *v9; // r9
  __int64 v10; // r9
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa) )
    {
      *v6 = a1;
LABEL_4:
      CanCastTo = 0;
      goto LABEL_10;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  a1 + 8,
                  v7,
                  v6);
    if ( CanCastTo < 0 )
    {
      if ( InlineIsEqualGUID(v9, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *v6 = v11;
        goto LABEL_4;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBrowserSettings,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IExplorerBrowserEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                    v11 + 8,
                    v10);
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
