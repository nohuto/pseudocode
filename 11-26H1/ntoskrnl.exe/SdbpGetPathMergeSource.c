/*
 * XREFs of SdbpGetPathMergeSource
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 */

__int64 __fastcall SdbpGetPathMergeSource(wchar_t *a1, size_t a2, const wchar_t *a3)
{
  const wchar_t *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+30h] [rbp-268h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-258h]
  wchar_t v11[264]; // [rsp+60h] [rbp-238h] BYREF

  v3 = a3;
  v9 = *(_OWORD *)L"\\MergeSdbFilesSource";
  v10[0] = *(_OWORD *)L"bFilesSource";
  *(_OWORD *)((char *)v10 + 10) = *(_OWORD *)L"sSource";
  if ( a2 < 0x15 )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v11[0] = 0;
  if ( !a3 )
  {
    v3 = &cchOriginalDestLength;
  }
  v7 = AslPathCombine((const wchar_t *)&v9, (__int64)v3, v11, 0x104uLL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v11, 0LL);
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathMergeSource", 1148LL, (__int64)"AslPathCombine failed [%x]", v7);
  }
  return v8;
}
