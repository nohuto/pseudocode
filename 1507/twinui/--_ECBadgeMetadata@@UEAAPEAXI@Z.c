/*
 * XREFs of ??_ECBadgeMetadata@@UEAAPEAXI@Z @ 0x1803180D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CBadgeMetadata *__fastcall CBadgeMetadata::`vector deleting destructor'(CBadgeMetadata *this, char a2)
{
  *(_QWORD *)this = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileBadgeMetadata,Microsoft::WRL::Details::Nil>,1,0>'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
