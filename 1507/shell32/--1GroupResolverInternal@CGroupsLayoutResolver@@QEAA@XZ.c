/*
 * XREFs of ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3CB0
 * Callers:
 *     ?GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805C4380 (-GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver.c)
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C50D0 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C530C (-_FreeBucket@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaul.c)
 *     ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805C54BC (-_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z.c)
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805C5664 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C5954 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal(
        CGroupsLayoutResolver::GroupResolverInternal *this)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this);
}
