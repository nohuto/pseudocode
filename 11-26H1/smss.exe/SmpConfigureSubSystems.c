/*
 * XREFs of SmpConfigureSubSystems
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureSubSystems(wchar_t *Str1, int a2, const WCHAR *a3, int a4, int a5, __int64 a6)
{
  int v6; // edi

  v6 = 0;
  if ( a2 != 7 )
  {
    if ( _wcsicmp(Str1, L"Kmode") )
    {
      if ( _wcsicmp(Str1, L"Required") && _wcsicmp(Str1, L"Optional") )
      {
        return (unsigned int)SmpSaveRegistryValue((_UNICODE_STRING **)(a6 + 8), Str1, a3, 1, 0LL);
      }
    }
    else if ( (unsigned int)(a2 - 1) <= 1 )
    {
      v6 = SmpSaveRegistryValue((_UNICODE_STRING **)(a6 + 24), a3, 0LL, 1, 0LL);
      if ( v6 >= 0 )
      {
        ++*(_DWORD *)a6;
        *(_DWORD *)(a6 + 4) += a4 + 2;
      }
    }
  }
  return (unsigned int)v6;
}
