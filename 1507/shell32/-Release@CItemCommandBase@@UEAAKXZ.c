/*
 * XREFs of ?Release@CItemCommandBase@@UEAAKXZ @ 0x1804724C0
 * Callers:
 *     ?Release@CItemCommandBase@@W7EAAKXZ @ 0x1801723F0 (-Release@CItemCommandBase@@W7EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WBI@EAAKXZ @ 0x180172400 (-Release@CItemCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCA@EAAKXZ @ 0x180172410 (-Release@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCI@EAAKXZ @ 0x180172420 (-Release@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDA@EAAKXZ @ 0x180172430 (-Release@CItemCommandBase@@WDA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDI@EAAKXZ @ 0x180172440 (-Release@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEA@EAAKXZ @ 0x180172450 (-Release@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEI@EAAKXZ @ 0x180172460 (-Release@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WFA@EAAKXZ @ 0x180172470 (-Release@CItemCommandBase@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CItemCommandBase::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
