/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A531C
 * Callers:
 *     ?CreateInstance@CFileSystemTileHost@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A570C (-CreateInstance@CFileSystemTileHost@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A6430 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_1802A6430.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A53FC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIPickerV.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileControllerSink@@U?$InterfaceList@UIListControl@@U?$InterfaceList@UIPersistIDList@@U?$InterfaceList@UIShellItemListControl@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UITileHostPriv@@U?$InterfaceList@UIPickerThemeChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A54A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1802A54A4.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        GUID *a2)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( InlineIsEqualGUID(a2, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6) )
    goto LABEL_2;
  if ( InlineIsEqualGUID(v4, &GUID_55ab945f_d64d_4465_81fd_97e99da1c5b5) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<IListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IShellItemListControl,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
               v8 + 8,
               a2);
  }
  if ( (int)result < 0 )
  {
    a1 += 72LL;
    if ( InlineIsEqualGUID(a2, &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824)
      || (a1 += 8LL, InlineIsEqualGUID(v9, &GUID_186ddf6d_466a_4e8d_94be_c90d1b7c639f)) )
    {
LABEL_2:
      *v5 = a1;
      return 0LL;
    }
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
               a1 + 8,
               a2,
               v5);
    if ( (int)result < 0 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
               v11 + 16,
               v10);
  }
  return result;
}
