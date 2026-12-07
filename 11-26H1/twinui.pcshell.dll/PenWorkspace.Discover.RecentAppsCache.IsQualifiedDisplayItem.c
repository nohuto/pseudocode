/*
 * XREFs of ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     _anonymous_namespace_::IsAppInBlackList
 */

char __fastcall PenWorkspace::Discover::RecentAppsCache::IsQualifiedDisplayItem(__int64 a1, RTL_SRWLOCK **a2)
{
  const WCHAR *v4; // rcx
  _WORD *v5; // rcx
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  const wchar_t *v8; // r10
  size_t v9; // rdx
  __int64 v10; // rax
  const wchar_t *v11; // rcx
  const wchar_t *v12; // r10
  size_t v13; // rdx
  std::_Ref_count_base *v14; // rcx
  RTL_SRWLOCK *v16; // rdi
  std::_Ref_count_base *v17; // rcx

  v4 = (const WCHAR *)*a2;
  if ( (*a2)[3].Ptr > (PVOID)7 )
  {
    v4 = *(const WCHAR **)v4;
  }
  if ( CallerIdentity::IsShellExperienceAppId(v4, (const unsigned __int16 *)a2) )
  {
    goto LABEL_13;
  }
  v5 = *(_WORD **)(a1 + 208);
  if ( v5 && *v5 )
  {
    v6 = std::_WChar_traits<wchar_t>::length((__int64)v5);
    v9 = *((_QWORD *)v8 + 2);
    if ( *((_QWORD *)v8 + 3) > 7uLL )
    {
      v8 = *(const wchar_t **)v8;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, v9, v7, v6) )
    {
      goto LABEL_13;
    }
  }
  v10 = std::_WChar_traits<wchar_t>::length((__int64)L"Microsoft.Windows.Explorer");
  v13 = *((_QWORD *)v12 + 2);
  if ( *((_QWORD *)v12 + 3) > 7uLL )
  {
    v12 = *(const wchar_t **)v12;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, v13, v11, v10)
    || anonymous_namespace_::IsAppInBlackList((__int64)*a2) )
  {
    goto LABEL_13;
  }
  v16 = *a2 + 6;
  AcquireSRWLockShared(v16);
  if ( SLODWORD((*a2)[4].Ptr) < 15 )
  {
    if ( v16 )
    {
      ReleaseSRWLockShared(v16);
    }
LABEL_13:
    v14 = (std::_Ref_count_base *)a2[1];
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
    return 0;
  }
  if ( v16 )
  {
    ReleaseSRWLockShared(v16);
  }
  v17 = (std::_Ref_count_base *)a2[1];
  if ( v17 )
  {
    std::_Ref_count_base::_Decref(v17);
  }
  return 1;
}
