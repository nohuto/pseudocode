/*
 * XREFs of ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x1800040A8
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180003F9C (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetValueFromPersistentAppInfoCache(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  int v5[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-478h] BYREF
  unsigned __int16 v7[296]; // [rsp+250h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v7, 0x124uLL, L"%s.%s", a1, a2);
  if ( result >= 0 )
  {
    v5[0] = 520;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, WCHAR *, int *))SKGetValueW)(
               20513LL,
               0LL,
               v7,
               0LL,
               psz,
               v5);
    if ( result >= 0 )
      return SHStrDupW(psz, a3);
  }
  return result;
}
