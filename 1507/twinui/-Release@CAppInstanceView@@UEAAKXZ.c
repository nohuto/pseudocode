/*
 * XREFs of ?Release@CAppInstanceView@@UEAAKXZ @ 0x1803D04C0
 * Callers:
 *     ?Release@CAppInstanceView@@W7EAAKXZ @ 0x1801589F0 (-Release@CAppInstanceView@@W7EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WBA@EAAKXZ @ 0x180158A00 (-Release@CAppInstanceView@@WBA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WCA@EAAKXZ @ 0x180158A10 (-Release@CAppInstanceView@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WCI@EAAKXZ @ 0x180158A20 (-Release@CAppInstanceView@@WCI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WDA@EAAKXZ @ 0x180158A30 (-Release@CAppInstanceView@@WDA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WDI@EAAKXZ @ 0x180158A40 (-Release@CAppInstanceView@@WDI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WEA@EAAKXZ @ 0x180158A50 (-Release@CAppInstanceView@@WEA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WEI@EAAKXZ @ 0x180158A60 (-Release@CAppInstanceView@@WEI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WFA@EAAKXZ @ 0x180158A70 (-Release@CAppInstanceView@@WFA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WFI@EAAKXZ @ 0x180158A80 (-Release@CAppInstanceView@@WFI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WGA@EAAKXZ @ 0x180158A90 (-Release@CAppInstanceView@@WGA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WGI@EAAKXZ @ 0x180158AA0 (-Release@CAppInstanceView@@WGI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WHA@EAAKXZ @ 0x180158AB0 (-Release@CAppInstanceView@@WHA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WHI@EAAKXZ @ 0x180158AC0 (-Release@CAppInstanceView@@WHI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WIA@EAAKXZ @ 0x180158AD0 (-Release@CAppInstanceView@@WIA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WII@EAAKXZ @ 0x180158AE0 (-Release@CAppInstanceView@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceView::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
