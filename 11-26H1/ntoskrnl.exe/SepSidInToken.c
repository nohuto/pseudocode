/*
 * XREFs of SepSidInToken
 * Callers:
 *     AuthzBasepMemberOf
 *     SeExamineSacl
 *     SeMaximumAuditMask
 *     SepApplyMandatoryAccess
 *     SepApplyMandatoryAppAccess
 *     SepExamineSaclEx
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 *     SeTokenCanImpersonate
 *     SeTokenIsAdmin
 * Callees:
 *     memcmp
 */

bool __fastcall SepSidInToken(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, char a4, char a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int8 *v7; // rsi
  unsigned int *v10; // r15
  __int64 v11; // rax
  unsigned __int8 v12; // bp
  __int16 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // r9d
  unsigned __int64 v16; // rdi
  int v17; // ebx
  int v18; // r12d
  __int64 v19; // r14
  unsigned int v20; // edi
  __int64 v22; // rbx
  char v23; // cl
  int v24; // eax
  unsigned int i; // ebp
  __int64 v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+78h] [rbp+10h]
  __int64 v28; // [rsp+80h] [rbp+18h]

  v6 = 504LL;
  v7 = a3;
  if ( !a5 )
  {
    v6 = 232LL;
  }
  if ( a2
    && *(_WORD *)SePrincipalSelfSid == *(_WORD *)a3
    && !memcmp(SePrincipalSelfSid, a3, 4LL * HIBYTE(*(_WORD *)SePrincipalSelfSid) + 8) )
  {
    v7 = a2;
  }
  if ( a6
    && *(_WORD *)SeOwnerRightsSid == *(_WORD *)v7
    && !memcmp(SeOwnerRightsSid, v7, 4LL * HIBYTE(*(_WORD *)SeOwnerRightsSid) + 8) )
  {
    return 1;
  }
  v10 = (unsigned int *)(v6 + a1);
  if ( !(v6 + a1) || !v7 )
  {
    return 0;
  }
  v11 = v7[1];
  v12 = 0;
  v13 = *(_WORD *)v7;
  v14 = 512LL;
  v15 = 4 * v11 + 8;
  v27 = v15;
  v16 = *(_QWORD *)&v10[2 * (v7[4 * v11 + 4] & 0xF) + 4] & *(_QWORD *)&v10[2 * (v7[4 * v11 + 4] >> 4) + 36];
  if ( !a5 )
  {
    v14 = 240LL;
  }
  v28 = v14;
LABEL_10:
  if ( v16 )
  {
    LOBYTE(v17) = v16;
    while ( 1 )
    {
      if ( !(_BYTE)v17 )
      {
        v12 += 8;
        v16 >>= 8;
        goto LABEL_10;
      }
      v18 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v17];
      v19 = *(_QWORD *)(v14 + a1) + 16LL * (v18 + (unsigned int)v12);
      v26 = *(_QWORD *)(v14 + a1);
      if ( **(_WORD **)v19 == v13 )
      {
        if ( !memcmp(v7, *(const void **)v19, v15) )
        {
          v22 = v26;
          goto LABEL_22;
        }
        v13 = *(_WORD *)v7;
        v15 = v27;
      }
      v14 = v28;
      v17 = (unsigned __int8)v17 ^ (1 << v18);
    }
  }
  v20 = *v10;
  if ( *v10 <= 0x40 )
  {
    return 0;
  }
  for ( i = 64; ; ++i )
  {
    if ( i >= v20 )
    {
      return 0;
    }
    v22 = *(_QWORD *)(v14 + a1);
    v19 = v22 + 16LL * i;
    if ( **(_WORD **)v19 == v13 )
    {
      break;
    }
LABEL_40:
    ;
  }
  if ( memcmp(v7, *(const void **)v19, v15) )
  {
    v14 = v28;
    v13 = *(_WORD *)v7;
    v15 = v27;
    goto LABEL_40;
  }
LABEL_22:
  if ( !v19 )
  {
    return 0;
  }
  if ( v19 != v22 || a5 )
  {
    v23 = a4;
  }
  else
  {
    if ( (*(_DWORD *)(v19 + 8) & 0x10) == 0 )
    {
      return 1;
    }
    v23 = a4;
    if ( a4 )
    {
      return 1;
    }
  }
  v24 = *(_DWORD *)(v19 + 8);
  return (v24 & 4) != 0 || v23 && (v24 & 0x10) != 0;
}
