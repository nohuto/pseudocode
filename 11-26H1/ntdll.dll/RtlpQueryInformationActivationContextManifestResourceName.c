/*
 * XREFs of RtlpQueryInformationActivationContextManifestResourceName
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     RtlpCrackActivationContextStringSectionHeader
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpQueryInformationActivationContextManifestResourceName(
        _DWORD *a1,
        _DWORD *a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  v13 = 0;
  v15 = 0LL;
  if ( a4 )
  {
    *a4 = 4LL;
  }
  if ( a3 < 4 )
  {
    return 3221225507LL;
  }
  if ( !a1 || (result = RtlpLocateActivationContextSection(a1, 0LL, 1u, &v14, &v13), (_DWORD)result == -1072365567) )
  {
    result = 0LL;
    *a2 = 0;
    if ( a4 )
    {
      *a4 = 4LL;
    }
  }
  else if ( (int)result >= 0 )
  {
    result = RtlpCrackActivationContextStringSectionHeader(v14, v13, v7, 0LL, v8, v9, v10, v11, v12, 0LL, &v15);
    if ( (int)result >= 0 )
    {
      result = 0LL;
      *a2 = *(_DWORD *)(v15 + 52);
    }
  }
  return result;
}
