/*
 * XREFs of GetTimeZoneDisplayName @ 0x180200994
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800EA730 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 *     GetMUIString @ 0x180200068 (GetMUIString.c)
 *     StringCchLengthW @ 0x180201118 (StringCchLengthW.c)
 */

__int64 __fastcall GetTimeZoneDisplayName(unsigned __int16 *a1, size_t a2, char *a3)
{
  int TimeZoneId; // ebx
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r8
  HKEY v9; // r9
  unsigned __int16 v11[128]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v12[128]; // [rsp+130h] [rbp-128h] BYREF

  TimeZoneId = -2147024809;
  if ( a3 )
  {
    *(_WORD *)a3 = 0;
    if ( StringCchLengthW(a1, a2, (size_t *)a3) >= 0 )
    {
      v11[0] = 0;
      memset_0(&v11[1], 0, 0xFEuLL);
      TimeZoneId = ExtractTimeZoneId(a1, v11, v6, 0LL);
      if ( TimeZoneId >= 0 )
      {
        TimeZoneId = GetMUIString((__int64)v11, v7, v8, v9, v12);
        if ( TimeZoneId >= 0 )
          StringCchCopyW(a3, 128LL, (char *)v12);
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
