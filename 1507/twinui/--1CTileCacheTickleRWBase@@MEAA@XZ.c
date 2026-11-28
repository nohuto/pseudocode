/*
 * XREFs of ??1CTileCacheTickleRWBase@@MEAA@XZ @ 0x180321984
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318D10 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details.c)
 *     ??_ECTileCacheTickleRWBase@@MEAAPEAXI@Z @ 0x180321A30 (--_ECTileCacheTickleRWBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTileCacheTickleRWBase::~CTileCacheTickleRWBase(CTileCacheTickleRWBase *this)
{
  *(_QWORD *)this = &CTileCacheTickleRWBase::`vftable';
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 1);
}
