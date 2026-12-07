/*
 * XREFs of RtlpCompareKnownObjectAces
 * Callers:
 *     RtlpGenerateInheritedAce
 *     RtlpIsDuplicateAce
 * Callees:
 *     RtlEqualSid
 */

bool __fastcall RtlpCompareKnownObjectAces(unsigned __int8 *a1, unsigned __int8 *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r13
  _DWORD *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbp
  _DWORD *v12; // rcx
  unsigned int v13; // r11d
  _DWORD *v14; // rbx
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx

  v4 = *a2;
  if ( RtlBaseAceType[v4] != RtlBaseAceType[*a1] || RtlIsSystemAceType[v4] && (a2[1] & 0xC0) != (a1[1] & 0xC0) )
  {
    return 0;
  }
  v5 = a2 + 12;
  v6 = *((_DWORD *)a2 + 2) & 1;
  v7 = 12LL;
  v8 = (_DWORD *)((unsigned __int64)(a2 + 12) & -(__int64)((*((_DWORD *)a2 + 2) & 1) != 0));
  if ( (*((_DWORD *)a2 + 2) & 2) != 0 )
  {
    if ( (_DWORD)v6 )
    {
      v5 = a2 + 28;
      v9 = (__int64)(a2 + 32);
      v10 = (__int64)(a2 + 36);
      v11 = (__int64)(a2 + 40);
    }
    else
    {
      v9 = (__int64)(a2 + 16);
      v10 = (__int64)(a2 + 20);
      v11 = (__int64)(a2 + 24);
    }
  }
  else
  {
    v5 = 0LL;
    v9 = 4LL;
    v11 = 12LL;
    v10 = 8LL;
  }
  v12 = a1 + 12;
  v13 = *((_DWORD *)a1 + 2) & 1;
  v14 = (_DWORD *)((unsigned __int64)(a1 + 12) & -(__int64)(v13 != 0));
  if ( (*((_DWORD *)a1 + 2) & 2) != 0 )
  {
    if ( v13 )
    {
      v12 = a1 + 28;
      v15 = (__int64)(a1 + 32);
      v16 = (__int64)(a1 + 36);
      v7 = (__int64)(a1 + 40);
    }
    else
    {
      v15 = (__int64)(a1 + 16);
      v16 = (__int64)(a1 + 20);
      v7 = (__int64)(a1 + 24);
    }
  }
  else
  {
    v12 = 0LL;
    v15 = 4LL;
    v16 = 8LL;
  }
  if ( v5 )
  {
    if ( !v12
      || *v5 != *v12
      || *(_DWORD *)v9 != *(_DWORD *)v15
      || *(_DWORD *)v10 != *(_DWORD *)v16
      || *(_DWORD *)v11 != *(_DWORD *)v7 )
    {
      return 0;
    }
  }
  else if ( v12 )
  {
    return 0;
  }
  if ( v8 )
  {
    if ( !v14 || *v8 != *v14 )
    {
      return 0;
    }
    v18 = (__int64)(a1 + 16);
    v19 = (__int64)(a2 + 16);
    if ( !v13 )
    {
      v18 = 4LL;
    }
    if ( !(_DWORD)v6 )
    {
      v19 = 4LL;
    }
    if ( *(_DWORD *)v19 != *(_DWORD *)v18 )
    {
      return 0;
    }
    v20 = (__int64)(a1 + 20);
    v21 = (__int64)(a2 + 20);
    if ( !v13 )
    {
      v20 = 8LL;
    }
    if ( !(_DWORD)v6 )
    {
      v21 = 8LL;
    }
    if ( *(_DWORD *)v21 != *(_DWORD *)v20 )
    {
      return 0;
    }
    v22 = (__int64)(a1 + 24);
    if ( !v13 )
    {
      v22 = 12LL;
    }
    v23 = (__int64)(a2 + 24);
    if ( !(_DWORD)v6 )
    {
      v23 = 12LL;
    }
    if ( *(_DWORD *)v23 != *(_DWORD *)v22 )
    {
      return 0;
    }
  }
  else if ( v14 )
  {
    return 0;
  }
  return RtlEqualSid(
           &a2[(16 * v6 + ((*((_DWORD *)a2 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC],
           &a1[(16LL * v13 + ((*((_DWORD *)a1 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC]) != 0;
}
