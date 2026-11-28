/*
 * XREFs of ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x180141654
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsExcludedDirectory@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x180144130 (-IsExcludedDirectory@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CAppResolverCacheBuilder::_IsExcludedDirectory(
        CAppResolverCacheBuilder *this,
        const ITEMIDLIST *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4,
        unsigned int a5)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  bool (*v9)(CAppResolverExclusionFilter *__hidden, const unsigned __int16 *); // rdi
  char IsExcludedDirectory; // al
  char v11; // bl
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-468h] BYREF
  STRRET pstr; // [rsp+240h] [rbp-258h] BYREF

  if ( (a5 & 0x40000000) == 0 )
    return 1;
  if ( (a5 & 0x10000) != 0 )
    return 1;
  lpVtbl = a3->lpVtbl;
  pszBuf[0] = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))lpVtbl->GetDisplayNameOf)(
         a3,
         a4,
         0x8000LL,
         &pstr) < 0
    || StrRetToBufW(&pstr, a4, pszBuf, 0x104u) < 0 )
  {
    return 1;
  }
  v9 = *(bool (**)(CAppResolverExclusionFilter *__hidden, const unsigned __int16 *))(**(_QWORD **)(*(_QWORD *)this + 24LL)
                                                                                   + 40LL);
  if ( v9 == CAppResolverExclusionFilter::IsExcludedDirectory )
    IsExcludedDirectory = CAppResolverExclusionFilter::IsExcludedDirectory(
                            *(CAppResolverExclusionFilter **)(*(_QWORD *)this + 24LL),
                            pszBuf);
  else
    IsExcludedDirectory = ((__int64 (__fastcall *)(_QWORD, WCHAR *))v9)(*(_QWORD *)(*(_QWORD *)this + 24LL), pszBuf);
  v11 = IsExcludedDirectory;
  if ( !IsExcludedDirectory )
  {
    if ( SHGetPathFromIDListEx(a2, (PWSTR)&pstr, 0x104u, 2) )
    {
      v11 = 1;
      if ( CompareStringOrdinal((LPCWCH)&pstr, -1, pszBuf, -1, 1) != 2 )
        return !PathIsPrefixW((LPCWSTR)&pstr, pszBuf);
    }
  }
  return v11;
}
