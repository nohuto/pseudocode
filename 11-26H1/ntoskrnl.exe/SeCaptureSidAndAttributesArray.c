/*
 * XREFs of SeCaptureSidAndAttributesArray
 * Callers:
 *     NtAdjustGroupsToken
 *     NtCreateLowBoxToken
 *     NtCreateTokenEx
 *     NtFilterToken
 *     NtSetInformationToken
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 *     SepDuplicateClaimAttributes
 *     SepLengthSidAndAttributesArray
 *     SepSetTokenCapabilities
 *     SepSetTokenClaims
 *     SeSetTokenTamperProtection
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCopyFromUser
 *     RtlLengthRequiredSid
 *     RtlLengthSid
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlValidSid
 */

__int64 __fastcall SeCaptureSidAndAttributesArray(
        _QWORD *a1,
        unsigned int a2,
        char a3,
        char *a4,
        unsigned int a5,
        __int64 a6,
        size_t Sizeb,
        PVOID *a8,
        unsigned int *a9)
{
  char *v9; // r10
  int v11; // esi
  int v12; // r15d
  unsigned int v13; // ebx
  char *PoolWithTag; // r14
  unsigned int v15; // edx
  PVOID *v16; // r13
  char *v17; // rbx
  int v18; // r15d
  char *v19; // r15
  unsigned int v20; // r14d
  _QWORD *v21; // rsi
  unsigned __int8 *v22; // rdx
  int v23; // ebx
  char *v25; // r15
  unsigned int v26; // ebx
  unsigned int i; // edi
  __int64 v28; // r13
  unsigned __int8 UCharFromUser; // al
  ULONG v30; // eax
  char *P; // [rsp+30h] [rbp-58h]
  __int64 Sid; // [rsp+40h] [rbp-48h]
  PSID Sida; // [rsp+40h] [rbp-48h]
  PSID Sidb; // [rsp+40h] [rbp-48h]
  char *v35; // [rsp+48h] [rbp-40h]
  int v37; // [rsp+98h] [rbp+10h]
  char v38; // [rsp+A0h] [rbp+18h]
  unsigned int Size; // [rsp+C0h] [rbp+38h]
  int Sizea; // [rsp+C0h] [rbp+38h]

  v38 = a3;
  v9 = a4;
  v11 = 0;
  v37 = 0;
  if ( !a2 )
  {
    *a8 = 0LL;
    *a9 = 0;
    return 0LL;
  }
  if ( a2 > 0x1000 )
  {
    return 3221225485LL;
  }
  v12 = 16 * a2;
  Size = 16 * a2;
  v13 = 16 * a2;
  if ( a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1025, 16 * a2, 'aTeS');
    P = PoolWithTag;
    if ( !PoolWithTag )
    {
      return 3221225626LL;
    }
    for ( i = 0; i < a2; ++i )
    {
      v28 = 2LL * i;
      Sidb = (PSID)RtlReadULong64FromUser((__int64)&a1[v28]);
      UCharFromUser = RtlReadUCharFromUser((__int64)Sidb + 1);
      if ( UCharFromUser > 0xFu )
      {
        v11 = -1073741704;
        v37 = -1073741704;
        break;
      }
      *(_QWORD *)&PoolWithTag[16 * i] = Sidb;
      v30 = RtlLengthRequiredSid(UCharFromUser);
      *(_DWORD *)&PoolWithTag[v28 * 8 + 8] = v30;
      v13 += (v30 + 3) & 0xFFFFFFFC;
    }
    if ( v11 < 0 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      return (unsigned int)v11;
    }
    v9 = a4;
    goto LABEL_6;
  }
  PoolWithTag = 0LL;
  P = 0LL;
  v15 = 0;
  if ( a2 )
  {
    do
    {
      v13 += (4 * *(unsigned __int8 *)(a1[2 * v15++] + 1LL) + 8) & 0xFFFFFFFC;
    }
    while ( v15 < a2 );
LABEL_6:
    a3 = v38;
  }
  *a9 = v13;
  if ( !v9 )
  {
    v17 = (char *)ExAllocatePoolWithTag((POOL_TYPE)1025, v13, 'aSeS');
    v16 = a8;
    *a8 = v17;
    if ( v17 )
    {
      goto LABEL_10;
    }
    if ( v38 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    return 3221225626LL;
  }
  if ( v13 <= a5 )
  {
    v16 = a8;
    *a8 = v9;
    v17 = v9;
LABEL_10:
    v18 = v12 | 3;
    if ( v38 )
    {
      RtlCopyFromUser(v17, a1, Size);
      v25 = &v17[v18 & 0xFFFFFFFC];
      v26 = 0;
      v35 = (char *)*v16;
      while ( v26 < a2 && !v11 )
      {
        Sid = 16LL * v26;
        RtlCopyFromUser(v25, *(volatile void **)&PoolWithTag[Sid], *(unsigned int *)&PoolWithTag[Sid + 8]);
        *(_QWORD *)&v35[Sid] = v25;
        Sizea = *(_DWORD *)&PoolWithTag[Sid + 8];
        v25 += (Sizea + 3) & 0xFFFFFFFC;
        if ( (*(_DWORD *)&v35[Sid + 8] & 0x1FFFFF80) != 0 )
        {
          v11 = -1073741811;
        }
        else
        {
          Sida = *(PSID *)&v35[Sid];
          if ( RtlValidSid(Sida) )
          {
            if ( RtlLengthSid(Sida) != Sizea )
            {
              v11 = -1073741704;
            }
          }
          else
          {
            v11 = -1073741704;
          }
        }
        ++v26;
      }
    }
    else
    {
      memmove(v17, a1, Size);
      v19 = &v17[v18 & 0xFFFFFFFC];
      if ( a2 )
      {
        v20 = 0;
        v21 = *v16;
        do
        {
          v22 = (unsigned __int8 *)v21[2 * v20];
          v23 = 4 * v22[1];
          memmove(v19, v22, (unsigned int)(v23 + 8));
          v21[2 * v20++] = v19;
          v19 += (v23 + 11) & 0xFFFFFFFC;
        }
        while ( v20 < a2 );
        v11 = v37;
        PoolWithTag = P;
        v16 = a8;
      }
    }
    if ( v38 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    if ( !a4 && v11 < 0 )
    {
      ExFreePoolWithTag(*v16, 0);
      *v16 = 0LL;
    }
    return (unsigned int)v11;
  }
  if ( a3 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return 3221225507LL;
}
