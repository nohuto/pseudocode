/*
 * XREFs of ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031ED8C
 * Callers:
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180083DE8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedUI1String(const unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  WCHAR *v5; // rcx
  LONG v6; // edi
  PWSTR v7; // rax
  const WCHAR *v8; // r14
  LONG v9; // r15d
  PCWSTR pszFirst; // [rsp+30h] [rbp-48h] BYREF
  int piRet; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = -2147024809;
  if ( *a1 )
  {
    pszFirst = 0LL;
    v4 = -1LL;
    do
      ++v4;
    while ( a1[v4] );
    v3 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, 2LL, &pszFirst);
    if ( v3 >= 0 )
    {
      v5 = (WCHAR *)pszFirst;
      v6 = 1;
      if ( pszFirst )
      {
        do
        {
          v7 = StrStrW(v5, L"; ");
          v5 = v7;
          if ( !v7 )
            break;
          ++v6;
          *v7 = 0;
          v5 = v7 + 2;
        }
        while ( v7 != (PWSTR)-4LL );
      }
      v3 = CTCoAllocPolicy::Alloc(v5, 1, v6, (void **)&a2->bstrblobVal.pData);
      if ( v3 < 0 )
      {
LABEL_17:
        PropVariantClear(a2);
      }
      else
      {
        v8 = pszFirst;
        v9 = 0;
        a2->lVal = v6;
        a2->vt = 4113;
        while ( v8 && *v8 && v9 < v6 )
        {
          piRet = 0;
          if ( !StrToIntExW(v8, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
          {
            v3 = -2147024883;
            goto LABEL_17;
          }
          a2->bstrblobVal.pData[v9++] = piRet;
          v8 += lstrlenW(v8) + 1;
        }
      }
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return (unsigned int)v3;
}
