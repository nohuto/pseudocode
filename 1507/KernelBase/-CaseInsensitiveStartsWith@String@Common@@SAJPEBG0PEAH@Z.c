/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x18003F568
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18003EFA8 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180031AB4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18003F5E8 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(LPCWCH lpString1, const unsigned __int16 *a2, int *a3)
{
  __int64 result; // rax
  const unsigned __int16 *v6; // r11
  BOOL v7; // ebx
  const unsigned __int16 *v8; // r11
  unsigned __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  result = StringCchLengthW(lpString1, 0x3FFFFFFFLL, v9);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    result = StringCchLengthW(v6, 0x3FFFFFFFLL, &v10);
    if ( (int)result >= 0 )
    {
      if ( LODWORD(v9[0]) >= (unsigned int)v10 )
        v7 = Common::String::CaseInsensitiveCompare(lpString1, v10, v8, v10) == 0;
      *a3 = v7;
      return 0LL;
    }
  }
  return result;
}
