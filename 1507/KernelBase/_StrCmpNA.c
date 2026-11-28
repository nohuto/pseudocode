/*
 * XREFs of _StrCmpNA @ 0x180050B3C
 * Callers:
 *     StrCmpNA @ 0x180004810 (StrCmpNA.c)
 *     StrStrA @ 0x1800507A0 (StrStrA.c)
 * Callees:
 *     CharNextA @ 0x180016570 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800502C4 (ChrCmpA_inline.c)
 *     lstrcmpA @ 0x180050BE0 (lstrcmpA.c)
 */

int __fastcall StrCmpNA(unsigned __int64 lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rdi
  LPSTR v5; // rbx
  const CHAR *v6; // rsi
  __int16 v8; // r15
  __int16 v9; // r14
  CHAR String1[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 String2; // [rsp+60h] [rbp+30h] BYREF

  v4 = a2;
  v5 = (LPSTR)lpsz;
  if ( !lpsz || !a2 )
    return 0;
  v6 = (const CHAR *)(lpsz + a3);
  if ( !a4 )
  {
    if ( (unsigned __int64)v6 > lpsz )
    {
      while ( *v5 || *v4 )
      {
        if ( *v5 != *v4 )
        {
          String1[0] = *v5;
          String2 = (unsigned __int8)*v4;
          String1[1] = 0;
          return lstrcmpA(String1, (LPCSTR)&String2);
        }
        ++v5;
        ++v4;
        if ( v6 <= v5 )
          return 0;
      }
    }
    return 0;
  }
  if ( (unsigned __int64)v6 <= lpsz )
    return 0;
  while ( 1 )
  {
    if ( *v5 )
    {
      v8 = *(_WORD *)v5;
    }
    else
    {
      if ( !*v4 )
        return 0;
      v8 = 0;
    }
    v9 = *v4 ? *(_WORD *)v4 : 0;
    if ( ChrCmpA_inline(v8, v9) )
      break;
    v5 = CharNextA(v5);
    v4 = CharNextA(v4);
    if ( v6 <= v5 )
      return 0;
  }
  *(_WORD *)String1 = v8;
  String2 = v9;
  *CharNextA(String1) = 0;
  *CharNextA((LPCSTR)&String2) = 0;
  return lstrcmpA(String1, (LPCSTR)&String2);
}
