/*
 * XREFs of MiChangePageHeatImmediate
 * Callers:
 *     MiDemoteLocalLargePage
 *     MiFreeLargePageMemory
 *     MiLargeFreePageToMdl
 * Callees:
 *     __security_check_cookie
 *     MiAddPageToHeatList
 *     MiInitializePageHeatList
 */

char __fastcall MiChangePageHeatImmediate(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // eax
  int v5; // r11d
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v7 = 0LL;
  if ( a3 )
  {
    LOBYTE(v4) = dword_140E36988;
    if ( (dword_140E36988 & 1) != 0 )
    {
LABEL_7:
      MiInitializePageHeatList((__int64)&v7, a3, 0, 1);
      LOBYTE(v4) = MiAddPageToHeatList((unsigned int *)&v7, a1, v5);
    }
  }
  else
  {
    v4 = (unsigned int)dword_140E36988 >> 1;
    if ( (dword_140E36988 & 2) != 0 && (a2 <= 1 || (dword_140E36988 & 4) == 0) )
    {
      goto LABEL_7;
    }
  }
  return v4;
}
