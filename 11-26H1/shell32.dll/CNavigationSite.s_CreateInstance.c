/*
 * XREFs of ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callees:
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CNavigationSite@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationSite::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CNavigationSite *v6; // rax
  CNavigationSite *v7; // rax
  CNavigationSite *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CNavigationSite *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CNavigationSite::CNavigationSite(v6, a1);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CNavigationSite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CNavigationSite::Release(v8);
    }
  }
  return v5;
}
