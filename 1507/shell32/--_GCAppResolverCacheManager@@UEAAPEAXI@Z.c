/*
 * XREFs of ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800C6AB0
 * Callers:
 *     ?Release@CAppResolver@@UEAAKXZ @ 0x1800D6190 (-Release@CAppResolver@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8F10 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 */

CAppResolverCacheManager *__fastcall CAppResolverCacheManager::`scalar deleting destructor'(
        CAppResolverCacheManager *this,
        char a2)
{
  CAppResolverCacheManager::~CAppResolverCacheManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
