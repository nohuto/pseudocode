/*
 * XREFs of ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x18008A7D8
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x18008AF58 (-GetUASettings@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall Reg_GetVals(
        HKEY hkey,
        const unsigned __int16 *a2,
        const unsigned __int16 *const *const a3,
        unsigned int **a4)
{
  __int64 i; // rbx
  const WCHAR *v6; // r8
  unsigned int pvData; // [rsp+30h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-14h] BYREF

  for ( i = 0LL; i != 2; ++i )
  {
    v6 = (&off_180626C50)[i];
    pvData = 0;
    pcbData = 4;
    if ( !SHGetValueW(hkey, L"UserAssist\\Settings", v6, 0LL, &pvData, &pcbData) )
      *off_1807219B8[i] = pvData;
  }
}
