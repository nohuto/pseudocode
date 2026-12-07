/*
 * XREFs of SmpConfigureOneTimeExecute
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureOneTimeExecute(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned int a4,
        __int64 a5,
        _UNICODE_STRING **a6)
{
  const WCHAR *v6; // rax
  unsigned __int64 v7; // rcx

  if ( !a3 )
  {
    return 0LL;
  }
  v6 = a3;
  v7 = (unsigned __int64)a4 >> 1;
  if ( a4 >= 2 )
  {
    do
    {
      if ( !*v6 )
      {
        break;
      }
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  if ( v7 && 2 * ((((unsigned __int64)a4 >> 1) - v7) & -(__int64)(v7 != 0)) )
  {
    return SmpSaveRegistryValue(a6, a3, 0LL, 1, 0LL);
  }
  else
  {
    return 0LL;
  }
}
