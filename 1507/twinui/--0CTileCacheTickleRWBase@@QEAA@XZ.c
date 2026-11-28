/*
 * XREFs of ??0CTileCacheTickleRWBase@@QEAA@XZ @ 0x1803218D8
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18031857C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileCacheTickleRWBase *__fastcall CTileCacheTickleRWBase::CTileCacheTickleRWBase(CTileCacheTickleRWBase *this)
{
  _QWORD *v1; // rdi
  struct CTileCacheManager *v3; // rsi
  __int64 (__fastcall *v4)(__int64, const GUID *, _QWORD *); // rbp

  v1 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &CTileCacheTickleRWBase::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 1);
  v3 = CTileCacheManager::s_pCacheManager;
  *v1 = 0LL;
  if ( v3 )
  {
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v3;
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)v3,
        &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
        v1);
    else
      v4((__int64)v3, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, v1);
  }
  InitializeSRWLock((PSRWLOCK)this + 4);
  return this;
}
