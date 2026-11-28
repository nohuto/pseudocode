/*
 * XREFs of ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1805D6C58
 * Callers:
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805D6D00 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805D6C00 (--$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@Direct.c)
 */

__int64 __fastcall element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(a1) )
    return a1;
  return v1;
}
