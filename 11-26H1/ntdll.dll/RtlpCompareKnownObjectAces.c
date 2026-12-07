/*
 * XREFs of RtlpCompareKnownObjectAces
 * Callers:
 *     RtlpCompareAces
 *     RtlpGenerateInheritedAce
 *     RtlpIsDuplicateAce
 * Callees:
 *     __security_check_cookie
 *     RtlEqualPrefixSid
 *     RtlEqualSid
 */

char __fastcall RtlpCompareKnownObjectAces(unsigned __int8 *a1, unsigned __int8 *a2, void *a3, void *a4)
{
  __int64 v5; // rcx
  _DWORD *v7; // r9
  __int64 v8; // r14
  unsigned int v9; // edx
  __int64 v10; // r13
  _DWORD *v11; // r12
  __int64 v12; // r11
  __int64 v13; // rbp
  __int64 v14; // r15
  _DWORD *v15; // rcx
  unsigned int v16; // r8d
  _DWORD *v17; // r10
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbp
  unsigned __int8 *v26; // rsi
  int v27; // r8d
  void *v28; // rdx
  int v30; // [rsp+24h] [rbp-84h]
  int Sid2; // [rsp+38h] [rbp-70h] BYREF
  __int64 v34; // [rsp+3Ch] [rbp-6Ch]

  v5 = *a2;
  if ( RtlBaseAceType[v5] != RtlBaseAceType[*a1] || RtlIsSystemAceType[v5] && (a2[1] & 0xC0) != (a1[1] & 0xC0) )
  {
    return 0;
  }
  v7 = a2 + 12;
  v8 = 8LL;
  v9 = *((_DWORD *)a2 + 2) & 1;
  v10 = 12LL;
  v11 = (_DWORD *)((unsigned __int64)(a2 + 12) & -(__int64)((*((_DWORD *)a2 + 2) & 1) != 0));
  if ( (*((_DWORD *)a2 + 2) & 2) != 0 )
  {
    if ( v9 )
    {
      v7 = a2 + 28;
      v12 = (__int64)(a2 + 32);
      v13 = (__int64)(a2 + 36);
      v14 = (__int64)(a2 + 40);
    }
    else
    {
      v12 = (__int64)(a2 + 16);
      v13 = (__int64)(a2 + 20);
      v14 = (__int64)(a2 + 24);
    }
  }
  else
  {
    v7 = 0LL;
    v12 = 4LL;
    v13 = 8LL;
    v14 = 12LL;
  }
  v15 = a1 + 12;
  v16 = *((_DWORD *)a1 + 2) & 1;
  v17 = (_DWORD *)((unsigned __int64)(a1 + 12) & -(__int64)(v16 != 0));
  v30 = *((_DWORD *)a1 + 2) & 2;
  if ( v30 )
  {
    if ( v16 )
    {
      v15 = a1 + 28;
      v18 = (__int64)(a1 + 32);
      v8 = (__int64)(a1 + 36);
      v10 = (__int64)(a1 + 40);
    }
    else
    {
      v18 = (__int64)(a1 + 16);
      v8 = (__int64)(a1 + 20);
      v10 = (__int64)(a1 + 24);
    }
  }
  else
  {
    v15 = 0LL;
    v18 = 4LL;
  }
  if ( v7 )
  {
    if ( !v15
      || *v7 != *v15
      || *(_DWORD *)v12 != *(_DWORD *)v18
      || *(_DWORD *)v13 != *(_DWORD *)v8
      || *(_DWORD *)v14 != *(_DWORD *)v10 )
    {
      return 0;
    }
  }
  else if ( v15 )
  {
    return 0;
  }
  if ( v11 )
  {
    if ( !v17 || *v11 != *v17 )
    {
      return 0;
    }
    v19 = (__int64)(a1 + 16);
    v20 = (__int64)(a2 + 16);
    if ( !v16 )
    {
      v19 = 4LL;
    }
    if ( !v9 )
    {
      v20 = 4LL;
    }
    if ( *(_DWORD *)v20 != *(_DWORD *)v19 )
    {
      return 0;
    }
    v21 = (__int64)(a1 + 20);
    if ( !v16 )
    {
      v21 = 8LL;
    }
    v22 = (__int64)(a2 + 20);
    if ( !v9 )
    {
      v22 = 8LL;
    }
    if ( *(_DWORD *)v22 != *(_DWORD *)v21 )
    {
      return 0;
    }
    v23 = (__int64)(a1 + 24);
    if ( !v16 )
    {
      v23 = 12LL;
    }
    v24 = (__int64)(a2 + 24);
    if ( !v9 )
    {
      v24 = 12LL;
    }
    if ( *(_DWORD *)v24 != *(_DWORD *)v23 )
    {
      return 0;
    }
  }
  else if ( v17 )
  {
    return 0;
  }
  v25 = 16LL * v16;
  v26 = &a2[(((*((_DWORD *)a2 + 2) & 2) != 0 ? 0x10 : 0) + 16LL * v9) | 0xC];
  if ( RtlEqualSid(v26, &a1[((v30 != 0 ? 0x10 : 0) + v25) | 0xC]) )
  {
    return 1;
  }
  if ( (a2[1] & 3 | ~a2[1] & 8) == 8 && (a3 || a4) )
  {
    Sid2 = 257;
    v34 = 50331648LL;
    if ( RtlEqualPrefixSid(&a1[((v30 != 0 ? 0x10 : 0) + v25) | 0xC], &Sid2) )
    {
      v27 = *(_DWORD *)&a1[v25 + (v30 != 0 ? 36LL : 20LL)];
      if ( v27 )
      {
        if ( v27 != 1 || !a4 )
        {
          return 0;
        }
        v28 = a4;
      }
      else
      {
        if ( !a3 )
        {
          return 0;
        }
        v28 = a3;
      }
      if ( RtlEqualSid(v26, v28) )
      {
        return 1;
      }
    }
  }
  return 0;
}
