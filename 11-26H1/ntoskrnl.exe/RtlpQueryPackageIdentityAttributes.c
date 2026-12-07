/*
 * XREFs of RtlpQueryPackageIdentityAttributes
 * Callers:
 *     EtwpQueryPsmKey
 *     RtlQueryPackageClaimsEx
 * Callees:
 *     SeQuerySecurityAttributesToken
 */

__int64 __fastcall RtlpQueryPackageIdentityAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  unsigned __int8 v9; // si
  unsigned int v10; // ebp
  __int64 result; // rax
  __int64 v12; // rax
  size_t v13; // [rsp+20h] [rbp-48h]
  size_t v14; // [rsp+20h] [rbp-48h]
  size_t v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v5 = a5;
  LODWORD(v16) = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = 1;
  if ( a4 || (v10 = 1, v5) )
  {
    v10 = 2;
  }
  LODWORD(v13) = 816;
  result = SeQuerySecurityAttributesToken(a1, (__int64)&qword_140004A70, v10, (_OWORD *)a3, v13, &v16);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -1073741275 )
    {
      return result;
    }
    if ( v10 == 1 )
    {
      return result;
    }
    LODWORD(v14) = 816;
    result = SeQuerySecurityAttributesToken(a1, (__int64)&qword_140004A70, 1u, (_OWORD *)a3, v14, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = 0;
  }
  if ( !*(_DWORD *)(a3 + 4) )
  {
    return 3221226021LL;
  }
  if ( a4 )
  {
    if ( v9 )
    {
      v12 = **(_QWORD **)(*(_QWORD *)(a3 + 8) + 72LL);
    }
    else
    {
      v12 = 0LL;
    }
    *a4 = v12;
  }
  if ( v5 )
  {
    *v5 |= (2LL * v9) | 1;
    LODWORD(v14) = 0;
    if ( (unsigned int)SeQuerySecurityAttributesToken(a1, (__int64)&qword_140004A90, 1u, 0LL, v14, &v16) == -1073741789 )
    {
      *v5 |= 4uLL;
    }
    LODWORD(v15) = 0;
    if ( (unsigned int)SeQuerySecurityAttributesToken(a1, (__int64)&qword_140004AA0, 1u, 0LL, v15, &v16) == -1073741789 )
    {
      *v5 |= 8uLL;
    }
  }
  return 0LL;
}
