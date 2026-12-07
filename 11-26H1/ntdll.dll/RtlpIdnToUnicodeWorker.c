/*
 * XREFs of RtlpIdnToUnicodeWorker
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIdnToUnicode
 * Callees:
 *     memmove
 *     Normalization__IsNormalized
 *     punycode_decode
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpGetNormalization
 *     RtlpSysVolFree
 */

__int64 __fastcall RtlpIdnToUnicodeWorker(int a1, wchar_t *a2, int a3, void *a4, int *a5, void *Src, __int64 a7)
{
  int v8; // r10d
  char v9; // bp
  int *v10; // r15
  unsigned __int16 *v11; // rsi
  wchar_t v12; // r12
  __int64 result; // rax
  int v14; // r14d
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rdi
  __int64 v20; // rdx
  int v21; // r12d
  _BYTE *v22; // r9
  unsigned __int16 *v23; // rdi
  __int64 i; // rcx
  unsigned __int16 v25; // dx
  int v26; // r8d
  _BYTE *v27; // r8
  __int64 j; // rax
  wchar_t *v29; // rax
  __int64 v30; // rcx
  int v31; // r14d
  __int64 v32; // [rsp+20h] [rbp-58h]
  __int64 v33; // [rsp+28h] [rbp-50h]
  __int64 v34[2]; // [rsp+40h] [rbp-38h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+10h] BYREF

  v34[0] = 0LL;
  LOBYTE(a7) = 0;
  v8 = a3;
  v9 = a1;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v10 = a5;
  if ( !a5 || *a5 < 0 || a3 < -1 || *a5 > 0 && !a4 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( a3 == -1 )
  {
    v29 = a2;
    v30 = 515LL;
    while ( *v29 )
    {
      ++v29;
      if ( !--v30 )
      {
        return 3221227286LL;
      }
    }
    v8 = 515 - v30 + 1;
  }
  v11 = (unsigned __int16 *)Src;
  LODWORD(BaseAddress) = 511;
  v12 = a2[v8 - 1];
  LOBYTE(v33) = (v9 & 2) != 0;
  LOBYTE(v32) = (v9 & 4) != 0;
  result = punycode_decode(
             a2,
             v8 - (unsigned int)(v12 == 0),
             (unsigned __int16 *)Src,
             (int *)&BaseAddress,
             v32,
             v33,
             &a7,
             v34);
  if ( (int)result >= 0 )
  {
    if ( v12 )
    {
      v14 = (int)BaseAddress;
    }
    else
    {
      v31 = (int)BaseAddress;
      if ( (int)BaseAddress >= 511 )
      {
        return 3221227286LL;
      }
      v11[(int)BaseAddress] = 0;
      v14 = v31 + 1;
    }
    if ( (v9 & 8) != 0 || (_BYTE)a7 )
    {
      goto LABEL_39;
    }
    LOBYTE(a7) = 0;
    v15 = -1LL;
    if ( (v9 & 4) != 0 )
    {
      BaseAddress = 0LL;
      if ( !v11 )
      {
        return 3221227286LL;
      }
      v16 = (v34[0] - (__int64)v11) >> 1;
      if ( (int)v16 < -1 || (int)RtlpGetNormalization(1, (char **)&BaseAddress) < 0 )
      {
        return 3221227286LL;
      }
      if ( (_DWORD)v16 == -1 )
      {
        v17 = -1LL;
        do
        {
          v18 = v11[++v17] == 0;
        }
        while ( !v18 );
        LODWORD(v16) = v17 + 1;
      }
      if ( (int)Normalization__IsNormalized((__int64)BaseAddress, v11, v16, &a7) < 0 || !(_BYTE)a7 )
      {
        return 3221227286LL;
      }
    }
    v19 = v34[0];
    v20 = (v34[0] - (__int64)v11) >> 1;
    if ( v20 >= v14 - (v12 == 0) )
    {
LABEL_39:
      if ( a4 && *v10 )
      {
        if ( v14 > *v10 )
        {
          return 3221225507LL;
        }
        memmove(a4, v11, 2LL * v14);
      }
      *v10 = v14;
      return 0LL;
    }
    v21 = v14 - v20 - (2 - (v12 != 0));
    BaseAddress = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v21);
    v22 = BaseAddress;
    if ( !BaseAddress )
    {
      return 3221225495LL;
    }
    v23 = (unsigned __int16 *)(v19 + 2);
    for ( i = 0LL; (int)i < v21; i = (unsigned int)(i + 1) )
    {
      v25 = v23[i];
      if ( (unsigned __int16)(v25 - 65) <= 0x19u )
      {
        v23[i] = v25 + 32;
        v22[i] = 1;
      }
    }
    v34[0] = 0LL;
    if ( v23 && v21 >= -1 )
    {
      if ( (int)RtlpGetNormalization((!(v9 & 1) << 8) | 0xDu, (char **)v34) >= 0 )
      {
        v26 = v21;
        if ( v21 == -1 )
        {
          do
          {
            v18 = v23[++v15] == 0;
          }
          while ( !v18 );
          v26 = v15 + 1;
        }
        if ( (int)Normalization__IsNormalized(v34[0], v23, v26, &a7) >= 0 && (_BYTE)a7 )
        {
          v27 = BaseAddress;
          for ( j = 0LL; (int)j < v21; j = (unsigned int)(j + 1) )
          {
            if ( v27[j] == 1 )
            {
              v23[j] -= 32;
            }
          }
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v27);
          goto LABEL_39;
        }
      }
      v22 = BaseAddress;
    }
    RtlpSysVolFree(v22);
    return 3221227286LL;
  }
  return result;
}
