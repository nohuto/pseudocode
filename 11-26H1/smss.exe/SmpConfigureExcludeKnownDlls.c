/*
 * XREFs of SmpConfigureExcludeKnownDlls
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureExcludeKnownDlls(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        _UNICODE_STRING **a6)
{
  __int64 result; // rax

  if ( a2 == 7 || a2 == 1 )
  {
    while ( *a3 )
    {
      result = SmpSaveRegistryValue(a6, a3, 0LL, 1, 0LL);
      if ( (int)result < 0 || a2 == 1 )
      {
        return result;
      }
      while ( *a3++ )
      {
        ;
      }
    }
  }
  return 0LL;
}
