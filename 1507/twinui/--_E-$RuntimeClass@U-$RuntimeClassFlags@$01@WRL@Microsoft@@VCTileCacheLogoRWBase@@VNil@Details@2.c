/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318BD0
 * Callers:
 *     ?Release@CTileCacheLogoReader@@UEAAKXZ @ 0x180100510 (-Release@CTileCacheLogoReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[7] = -1073741823;
  *(_QWORD *)a1 = &CTileCacheLogoRWBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
