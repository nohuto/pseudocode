/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheStartViewRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180318508
 * Callers:
 *     ??$Make@VCTileCacheStartViewReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewReader@@@12@XZ @ 0x18031825C (--$Make@VCTileCacheStartViewReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartViewRe.c)
 *     ??$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewWriter@@@12@XZ @ 0x1803182D0 (--$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartViewWr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  *(_QWORD *)a1 = &CTileCacheStartViewRWBase::`vftable';
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
