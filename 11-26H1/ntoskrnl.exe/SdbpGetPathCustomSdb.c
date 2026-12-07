/*
 * XREFs of SdbpGetPathCustomSdb
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 */

__int64 __fastcall SdbpGetPathCustomSdb(wchar_t *a1, size_t a2, const wchar_t *a3)
{
  const wchar_t *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  wchar_t v9[16]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t v10[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  *(_OWORD *)v9 = *(_OWORD *)L"\\CustomSDB";
  *(_QWORD *)&v9[7] = *(_QWORD *)L"SDB";
  if ( a2 < 0xB )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v10[0] = 0;
  if ( !a3 )
  {
    v3 = &cchOriginalDestLength;
  }
  v7 = AslPathCombine(v9, (__int64)v3, v10, 0x104uLL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v10, 0LL);
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdb", 1202LL, (__int64)"AslPathCombine failed [%x]", v7);
  }
  return v8;
}
