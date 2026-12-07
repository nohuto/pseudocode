/*
 * XREFs of SmpConfigureFileRenames
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureFileRenames(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        _UNICODE_STRING **a6)
{
  __int64 result; // rax

  if ( qword_140031290 )
  {
    result = SmpSaveRegistryValue(a6, (const WCHAR *)qword_140031290, a3, 0, 0LL);
    qword_140031290 = 0LL;
  }
  else
  {
    qword_140031290 = (__int64)a3;
    return 0LL;
  }
  return result;
}
