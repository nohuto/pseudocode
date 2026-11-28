/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802A5280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  *(_DWORD *)(a1 + 116) = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 96), a2);
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
