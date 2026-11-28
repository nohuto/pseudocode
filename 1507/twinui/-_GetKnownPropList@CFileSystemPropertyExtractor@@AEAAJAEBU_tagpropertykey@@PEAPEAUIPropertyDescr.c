/*
 * XREFs of ?_GetKnownPropList@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BCCC
 * Callers:
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 *     ?_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BDC0 (-_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_GetKnownPropList(
        CFileSystemPropertyExtractor *this,
        const struct _tagpropertykey *a2,
        struct IPropertyDescriptionList **a3)
{
  void **v3; // rsi
  __int64 v6; // rdi
  HRESULT v7; // ebx
  bool v8; // zf
  const WCHAR *v9; // rcx
  char v10; // r10
  const WCHAR **v11; // rdx
  int v12; // r8d
  LPCWSTR pszPropList; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (void **)a3;
  if ( *((_DWORD *)this + 4) == 5 )
  {
    v6 = *(_QWORD *)this;
    pszPropList = 0LL;
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(
           v6,
           a2,
           &pszPropList);
    if ( v7 >= 0 )
      v7 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, v3);
    CoTaskMemFree((LPVOID)pszPropList);
  }
  else
  {
    v8 = *((_DWORD *)this + 4) == 7;
    v9 = (const WCHAR *)L"prop:System.DateModified;System.Size";
    if ( v8 )
    {
      v10 = 0;
      v11 = (const WCHAR **)&off_180694EA8;
      v12 = 0;
      do
      {
        if ( (unsigned __int64)v12 >= 4 )
          break;
        if ( (*(_DWORD *)(v11 - 1) & *((_DWORD *)this + 5)) == *((_DWORD *)v11 - 2) )
        {
          v9 = *v11;
          v10 = 1;
        }
        ++v12;
        v11 += 2;
      }
      while ( !v10 );
      a3 = (struct IPropertyDescriptionList **)v3;
    }
    return (unsigned int)PSGetPropertyDescriptionListFromString(
                           v9,
                           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                           (void **)a3);
  }
  return (unsigned int)v7;
}
