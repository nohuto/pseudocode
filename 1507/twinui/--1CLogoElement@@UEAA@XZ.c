/*
 * XREFs of ??1CLogoElement@@UEAA@XZ @ 0x18035E484
 * Callers:
 *     ??_ECLogoElement@@UEAAPEAXI@Z @ 0x18035E520 (--_ECLogoElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CLogoElement::~CLogoElement(CLogoElement *this)
{
  *(_QWORD *)this = &CLogoElement::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 36);
  CoTaskMemFree(*((LPVOID *)this + 25));
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 24);
  DirectUI::Element::~Element(this);
}
