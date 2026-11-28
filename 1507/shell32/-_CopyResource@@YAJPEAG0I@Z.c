/*
 * XREFs of ?_CopyResource@@YAJPEAG0I@Z @ 0x18043C6AC
 * Callers:
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18043C738 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _CopyResource(unsigned __int16 *a1, char *a2)
{
  WCHAR *v2; // rdi
  WCHAR *v4; // rbx
  PWSTR v5; // rax
  __int64 result; // rax

  v2 = (WCHAR *)&pvParam;
  v4 = a1;
  if ( *a1 == 64 )
  {
    v5 = StrStrIW(a1, L"shell32.dll");
    if ( v5 || (v5 = StrStrIW(v4, L"windows.storage.dll")) != 0LL )
    {
      v4 = v5;
      v2 = (WCHAR *)L"@";
    }
  }
  result = StringCchCopyW(a2, 260LL, (char *)v2);
  if ( (int)result >= 0 )
    return StringCchCatW((unsigned __int16 *)a2, 260LL, (char *)v4);
  return result;
}
