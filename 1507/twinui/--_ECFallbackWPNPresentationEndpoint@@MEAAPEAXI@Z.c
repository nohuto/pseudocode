/*
 * XREFs of ??_ECFallbackWPNPresentationEndpoint@@MEAAPEAXI@Z @ 0x180340B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CFallbackWPNPresentationEndpoint *__fastcall CFallbackWPNPresentationEndpoint::`vector deleting destructor'(
        CFallbackWPNPresentationEndpoint *this,
        char a2)
{
  *(_QWORD *)this = &CFallbackWPNPresentationEndpoint::`vftable';
  *((_QWORD *)this + 1) = &CFallbackWPNPresentationEndpoint::`vftable'{for `IConnectionPoint'};
  *((_QWORD *)this + 2) = &CFallbackWPNPresentationEndpoint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
