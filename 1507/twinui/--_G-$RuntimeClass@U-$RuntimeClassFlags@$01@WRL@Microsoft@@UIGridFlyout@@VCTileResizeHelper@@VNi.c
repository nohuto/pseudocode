/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridFlyout@@VCTileResizeHelper@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F34A0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridFlyout@@VCTileResizeHelper@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@W7EAAPEAXI@Z @ 0x180154140 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridFlyout@@VCTileResizeHelper@@VNi.c)
 * Callees:
 *     ??1CTileResizeHelper@@UEAA@XZ @ 0x1802F3438 (--1CTileResizeHelper@@UEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridFlyout,CTileResizeHelper,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        _DWORD *a1,
        unsigned int a2)
{
  char v3; // bl

  a1[17] = -1073741823;
  v3 = a2;
  CTileResizeHelper::~CTileResizeHelper((CTileResizeHelper *)(a1 + 2), a2);
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
