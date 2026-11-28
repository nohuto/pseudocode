/*
 * XREFs of ??_GCTileText@@EEAAPEAXI@Z @ 0x180310C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CTileText *__fastcall CTileText::`scalar deleting destructor'(CTileText *this, char a2)
{
  *(_QWORD *)this = &CTileText::`vftable'{for `IAppSpaceText'};
  *((_QWORD *)this + 1) = &CTileText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CTileText::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CTileText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
