/*
 * XREFs of ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x18044EEF8
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1804520DC (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CSubQueryRootFilter@@QEAA@K@Z @ 0x18044E9F4 (--0CSubQueryRootFilter@@QEAA@K@Z.c)
 *     ?Release@CSubQueryRootFilter@@UEAAKXZ @ 0x180450480 (-Release@CSubQueryRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSubQueryRootFilter(__int64 a1, IUnknown *a2, struct IShellItemFilter **a3)
{
  int v4; // ebx
  CSubQueryRootFilter *v5; // rax
  CSubQueryRootFilter *RootFilter; // rax
  CSubQueryRootFilter *v7; // rdi
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  pidl = 0LL;
  v4 = SHGetIDListFromObject(a2, &pidl);
  if ( v4 >= 0 )
  {
    v5 = (CSubQueryRootFilter *)operator new(0x18uLL);
    if ( v5 && (RootFilter = CSubQueryRootFilter::CSubQueryRootFilter(v5), (v7 = RootFilter) != 0LL) )
    {
      v4 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)RootFilter + 2);
      if ( v4 >= 0 )
        v4 = QISearch(v7, &stru_1806243D0, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, (void **)a3);
      CSubQueryRootFilter::Release(v7);
    }
    else
    {
      v4 = -2147024882;
    }
    ILFree(pidl);
  }
  return (unsigned int)v4;
}
