/*
 * XREFs of _anonymous_namespace_::IsAppInBlackList
 * Callers:
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

char __fastcall anonymous_namespace_::IsAppInBlackList(__int64 a1)
{
  void **i; // rbx
  __int64 v3; // rax
  const wchar_t *v4; // rcx

  for ( i = (void **)off_180751510; ; ++i )
  {
    if ( i == &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController>::`vftable' )
    {
      return 0;
    }
    v3 = std::_WChar_traits<wchar_t>::length((__int64)*i);
    v4 = (const wchar_t *)a1;
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
    {
      v4 = *(const wchar_t **)a1;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v4, *(_QWORD *)(a1 + 16), (const wchar_t *)*i, v3) )
    {
      break;
    }
  }
  return 1;
}
