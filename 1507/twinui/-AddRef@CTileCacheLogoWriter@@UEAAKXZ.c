/*
 * XREFs of ?AddRef@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100E20
 * Callers:
 *     ?GetWriter@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF470 (-GetWriter@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFD20 (-GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCacheLogoRWBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801006B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCacheLogoRWBase@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18057F998 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

__int64 __fastcall CTileCacheLogoWriter::AddRef(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  unsigned int v3; // edi
  char *Ptr; // rbx

  v1 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( this[1].Ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  v3 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
  if ( v3 == 2 )
  {
    Ptr = (char *)this[1].Ptr;
    EnterCriticalSection((LPCRITICAL_SECTION)(Ptr + 128));
    Ptr[168] = 1;
    *((_DWORD *)Ptr + 43) = GetCurrentThreadId();
  }
  ReleaseSRWLockExclusive(v1);
  return v3;
}
