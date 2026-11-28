/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18003F5E8
 * Callers:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x18003F568 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180039080 (CompareStringOrdinal.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(LPCWCH lpString1, int a2, const unsigned __int16 *a3, int a4)
{
  const WCHAR *v4; // rax
  const WCHAR *v5; // r10

  v4 = &Class;
  v5 = &Class;
  if ( a2 )
    v5 = lpString1;
  if ( a4 )
    v4 = a3;
  return (unsigned int)(CompareStringOrdinal(v5, a2, v4, a4, 1) - 2);
}
