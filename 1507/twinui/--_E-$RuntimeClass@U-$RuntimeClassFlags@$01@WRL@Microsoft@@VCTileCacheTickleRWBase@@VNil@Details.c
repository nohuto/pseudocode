/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318D10
 * Callers:
 *     ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040 (-Release@CTileCacheTickleReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheTickleWriter@@UEAAKXZ @ 0x18031D0F0 (-Release@CTileCacheTickleWriter@@UEAAKXZ.c)
 * Callees:
 *     ??1CTileCacheTickleRWBase@@MEAA@XZ @ 0x180321984 (--1CTileCacheTickleRWBase@@MEAA@XZ.c)
 */

CTileCacheTickleRWBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        CTileCacheTickleRWBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 11) = -1073741823;
  CTileCacheTickleRWBase::~CTileCacheTickleRWBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
