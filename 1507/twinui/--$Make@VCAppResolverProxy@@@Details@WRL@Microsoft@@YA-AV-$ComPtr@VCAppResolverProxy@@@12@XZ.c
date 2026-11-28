/*
 * XREFs of ??$Make@VCAppResolverProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppResolverProxy@@@12@XZ @ 0x180283054
 * Callers:
 *     ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84 (-_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppResolverProxy@@QEAA@XZ @ 0x180283160 (--0CAppResolverProxy@@QEAA@XZ.c)
 */

CAppResolverProxy **__fastcall Microsoft::WRL::Details::Make<CAppResolverProxy>(CAppResolverProxy **a1)
{
  CAppResolverProxy *v2; // rax
  CAppResolverProxy *v3; // rbp

  *a1 = 0LL;
  v2 = (CAppResolverProxy *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CAppResolverProxy::CAppResolverProxy(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CAppResolverProxy *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
