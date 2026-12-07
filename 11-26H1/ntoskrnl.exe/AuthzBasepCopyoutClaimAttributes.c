/*
 * XREFs of AuthzBasepCopyoutClaimAttributes
 * Callers:
 *     AuthzBasepQueryClaimAttributesToken
 * Callees:
 *     AuthzBasepCopyoutClaimAttributeValues
 *     memset_0
 *     RtlStringCbCopyNW
 */

__int64 __fastcall AuthzBasepCopyoutClaimAttributes(unsigned int *a1, _OWORD *a2, size_t a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  int v8; // r8d
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  _OWORD *v12; // rcx
  unsigned int *v13; // r12
  __int64 result; // rax
  __int64 v15; // rsi
  wchar_t *v16; // rcx
  size_t v17; // r9
  unsigned __int64 v18; // r15
  size_t v19; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 || !a3 || (v6 = (unsigned __int64)a2 + a3, (_OWORD *)((char *)a2 + a3) < a2) )
  {
    result = 3221225485LL;
    goto LABEL_16;
  }
  memset_0(a2, 0, a3);
  v7 = (__int64)(a2 + 1);
  if ( (unsigned __int64)(a2 + 1) > v6 )
  {
    result = 3221225507LL;
    goto LABEL_16;
  }
  v8 = *a1;
  v9 = *a1;
  v19 = 0LL;
  v11 = v9;
  v10 = 2 * v9;
  if ( !is_mul_ok(0x20uLL, v11) )
  {
    result = 3221225621LL;
    goto LABEL_16;
  }
  v12 = &a2[v10 + 1];
  if ( (unsigned __int64)v12 > v6 )
  {
LABEL_15:
    result = 2147483653LL;
LABEL_16:
    if ( a3 >= 0x10 )
    {
      *a2 = 0LL;
    }
    return result;
  }
  v13 = a1 + 2;
  *(_DWORD *)a2 = 1;
  *((_DWORD *)a2 + 1) = v8;
  result = 0LL;
  *((_QWORD *)a2 + 1) = v7;
  v15 = *((_QWORD *)a1 + 1);
  while ( (unsigned int *)v15 != v13 )
  {
    *(_WORD *)(v7 + 8) = *(_WORD *)(v15 + 48);
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(v15 + 60);
    *(_WORD *)(v7 + 10) = 0;
    v16 = (wchar_t *)(((unsigned __int64)v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    *(_DWORD *)(v7 + 12) = *(_DWORD *)(v15 + 52);
    v17 = *(unsigned __int16 *)(v15 + 32);
    v18 = (unsigned __int64)v16 + v17 + 2;
    v19 = v17 + 2;
    if ( v18 > v6 )
    {
      goto LABEL_15;
    }
    *(_QWORD *)v7 = v16;
    RtlStringCbCopyNW(v16, v17 + 2, *(STRSAFE_PCNZWCH *)(v15 + 40), v17);
    result = AuthzBasepCopyoutClaimAttributeValues(v15, v7, v18, v6 - v18, &v19);
    if ( (int)result < 0 )
    {
      goto LABEL_16;
    }
    v15 = *(_QWORD *)v15;
    v12 = (_OWORD *)(v18 + v19);
    v7 += 32LL;
  }
  return result;
}
