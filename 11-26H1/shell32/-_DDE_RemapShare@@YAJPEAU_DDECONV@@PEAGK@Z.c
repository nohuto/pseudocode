/*
 * XREFs of ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804DFB6C
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804DF798 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Net_ConnectDrive@@YAHPEBGPEAG@Z @ 0x1804DF328 (-Net_ConnectDrive@@YAHPEBGPEAG@Z.c)
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804DF418 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1804DF4D4 (-PrivatePathStripToRoot@@YAHPEAG@Z.c)
 */

__int64 __fastcall _DDE_RemapShare(struct _DDECONV *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 v6; // r8
  int v7; // ebx
  unsigned __int16 v9[8]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR String1[264]; // [rsp+30h] [rbp-248h] BYREF

  StringCchCopyW(String1, 0x104uLL, a2);
  PrivatePathStripToRoot(String1);
  if ( !lstrcmpiW(String1, (LPCWSTR)a1 + 284) )
  {
    v6 = *((_WORD *)a1 + 544);
    return (unsigned int)Path_ChangeUNCToDrive(a2, a3, v6);
  }
  v9[0] = 0;
  v7 = -2147467259;
  if ( (unsigned int)Net_ConnectDrive(String1, v9) )
  {
    v7 = StringCchCopyW((unsigned __int16 *)a1 + 284, 0x104uLL, String1);
    if ( v7 >= 0 )
    {
      v6 = v9[0];
      *(_DWORD *)a1 |= 2u;
      *((_WORD *)a1 + 544) = v6;
      return (unsigned int)Path_ChangeUNCToDrive(a2, a3, v6);
    }
  }
  return (unsigned int)v7;
}
