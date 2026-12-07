/*
 * XREFs of SepSidInTokenSidHash
 * Callers:
 *     AuthzBasepDeviceMemberOf
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     ObpCreateHandle
 *     SepApplyMandatoryAccess
 *     SepApplyMandatoryAppAccess
 *     SepCreateAppContainerToken
 *     SeQueryInformationToken
 *     SeTokenCanImpersonate
 * Callees:
 *     memcmp
 */

bool __fastcall SepSidInTokenSidHash(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, char a4, char a5, char a6)
{
  unsigned __int8 *v6; // rsi
  __int64 v9; // rax
  __int16 v10; // r8
  unsigned int v11; // r9d
  unsigned __int64 v12; // rdi
  unsigned __int8 v13; // bp
  int v14; // ebx
  __int64 v15; // r13
  int v16; // r12d
  __int64 v17; // r15
  unsigned int v18; // ebx
  char v20; // r12
  int v21; // eax
  unsigned int i; // edi
  unsigned int v23; // [rsp+68h] [rbp+10h]

  v6 = a3;
  if ( a2
    && *(_WORD *)SePrincipalSelfSid == *(_WORD *)a3
    && !memcmp(SePrincipalSelfSid, a3, 4LL * HIBYTE(*(_WORD *)SePrincipalSelfSid) + 8) )
  {
    v6 = a2;
  }
  if ( a6
    && *(_WORD *)SeOwnerRightsSid == *(_WORD *)v6
    && !memcmp(SeOwnerRightsSid, v6, 4LL * HIBYTE(*(_WORD *)SeOwnerRightsSid) + 8) )
  {
    return 1;
  }
  if ( a1 && v6 )
  {
    v9 = v6[1];
    v10 = *(_WORD *)v6;
    v11 = 4 * v9 + 8;
    v23 = v11;
    v12 = *(_QWORD *)(a1 + 8LL * (v6[4 * v9 + 4] & 0xF) + 16) & *(_QWORD *)(a1 + 8LL * (v6[4 * v9 + 4] >> 4) + 144);
    v13 = 0;
    while ( v12 )
    {
      LOBYTE(v14) = v12;
      while ( (_BYTE)v14 )
      {
        v15 = *(_QWORD *)(a1 + 8);
        v16 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v14];
        v17 = v15 + 16LL * (v16 + (unsigned int)v13);
        if ( **(_WORD **)v17 == v10 )
        {
          if ( !memcmp(v6, *(const void **)v17, v11) )
          {
            goto LABEL_16;
          }
          v10 = *(_WORD *)v6;
          v11 = v23;
        }
        v14 = (unsigned __int8)v14 ^ (1 << v16);
      }
      v13 += 8;
      v12 >>= 8;
    }
    v18 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 > 0x40u )
    {
      for ( i = 64; i < v18; ++i )
      {
        v15 = *(_QWORD *)(a1 + 8);
        v17 = v15 + 16LL * i;
        if ( **(_WORD **)v17 == v10 )
        {
          if ( !memcmp(v6, *(const void **)v17, v11) )
          {
LABEL_16:
            if ( !v17 )
            {
              return 0;
            }
            if ( v17 != v15 || a5 )
            {
              v20 = a4;
            }
            else
            {
              if ( (*(_DWORD *)(v17 + 8) & 0x10) == 0 )
              {
                return 1;
              }
              v20 = a4;
              if ( a4 )
              {
                return 1;
              }
            }
            v21 = *(_DWORD *)(v17 + 8);
            return (v21 & 4) != 0 || v20 && (v21 & 0x10) != 0;
          }
          v10 = *(_WORD *)v6;
          v11 = v23;
        }
      }
    }
  }
  return 0;
}
