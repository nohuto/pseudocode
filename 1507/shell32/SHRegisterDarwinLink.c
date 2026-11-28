/*
 * XREFs of SHRegisterDarwinLink @ 0x180151E70
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x180044278 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x18049A8A0 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 *     ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x18049A984 (-CheckInstalled@CDarwinAd@@QEAAXXZ.c)
 *     ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x18049AA58 (-GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z.c)
 */

_BOOL8 __fastcall SHRegisterDarwinLink(ITEMIDLIST *pidl2, LPCWSTR psz, int a3)
{
  BOOL v3; // esi
  ITEMIDLIST *v6; // rbp
  struct _DPA *v7; // rbx
  int DarwinIndex; // eax
  CDarwinAd *v10; // rbx
  LPWSTR *v11; // rax
  struct _DPA *v12; // rax
  unsigned int v13; // edx
  CDarwinAd *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v6 = pidl2;
  if ( pidl2 )
  {
    v14 = 0LL;
    AcquireSRWLockShared(&g_srwDarwinAdsLock);
    DarwinIndex = GetDarwinIndex(v6, &v14);
    v10 = v14;
    if ( DarwinIndex != -1 )
      v3 = v14 != 0LL;
    ReleaseSRWLockShared(&g_srwDarwinAdsLock);
    if ( !v3 )
    {
      v11 = (LPWSTR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = (CDarwinAd *)v11;
      if ( v11 )
      {
        *((_DWORD *)v11 + 6) = -1;
        v11[1] = 0LL;
        v11[2] = 0LL;
        *v11 = &v6->mkid.cb;
        g_pfn_Str_SetPtrW(v11 + 1, psz);
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v10 )
        goto LABEL_23;
      v6 = 0LL;
      AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
      v12 = g_hdpaDarwinAds;
      if ( g_hdpaDarwinAds || (v12 = g_pfn_DPA_Create(5), (g_hdpaDarwinAds = v12) != 0LL) )
      {
        if ( DPA_InsertPtr(v12, 0x7FFFFFFF, v10) >= 0 )
          v3 = 1;
      }
      ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
      if ( !v3 )
      {
        CDarwinAd::`scalar deleting destructor'(v10, v13);
LABEL_23:
        CoTaskMemFree(v6);
        return v3;
      }
    }
    if ( a3 )
    {
      AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
      if ( g_hdpaDarwinAds )
        CDarwinAd::CheckInstalled(v10);
      ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
    }
    goto LABEL_23;
  }
  if ( !psz )
  {
    AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
    v7 = g_hdpaDarwinAds;
    g_hdpaDarwinAds = 0LL;
    ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
    if ( v7 )
      g_pfn_DPA_DestroyCallback(v7, s_DarwinAdsDestroyCallback, 0LL);
  }
  return v3;
}
