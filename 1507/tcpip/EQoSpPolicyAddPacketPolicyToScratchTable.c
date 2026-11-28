/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01EB2A0
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     EQoSCreateQoSProfile @ 0x1C00AF838 (EQoSCreateQoSProfile.c)
 *     EQoSGetAppName @ 0x1C00AF8DC (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x1C00AFD10 (EQoSNormalizeCharacteristics.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C014E46C (EQoSCompareNetPolicyPriority.c)
 *     EQoSDeleteAppName @ 0x1C014E75C (EQoSDeleteAppName.c)
 *     EQoSDissociateQoSProfile @ 0x1C0152DCC (EQoSDissociateQoSProfile.c)
 *     Template_qz @ 0x1C01533A4 (Template_qz.c)
 *     EQoSpCopyPolicyName @ 0x1C01EB274 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, _QWORD *a3)
{
  char v5; // r12
  void *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // r14
  void *v9; // rcx
  _QWORD *PoolWithTagPriority; // rax
  int v11; // r15d
  unsigned int v12; // r14d
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 *v15; // r14
  KIRQL v16; // dl
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  char v19; // al
  __int64 v20; // xmm1_8
  __m128i v21; // xmm0
  _QWORD *v22; // r12
  _QWORD *i; // r14
  __int64 v24; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  void *v31; // rcx
  _OWORD v33[3]; // [rsp+30h] [rbp-30h] BYREF
  char v34; // [rsp+A0h] [rbp+40h] BYREF
  char v35; // [rsp+A8h] [rbp+48h]
  char v36; // [rsp+B0h] [rbp+50h]

  v36 = 0;
  memset(v33, 0, sizeof(v33));
  v5 = 0;
  v6 = *(void **)(a2 + 176);
  v7 = (_QWORD *)*a3;
  v8 = EQoSWellKnownPolicyOwners[a1 != 1];
  while ( v7 != a3 )
  {
    v9 = (void *)v7[2];
    if ( v9 )
    {
      if ( !v6 || !RtlEqualSid(v9, v6) )
        goto LABEL_8;
    }
    else if ( v6 )
    {
      goto LABEL_8;
    }
    if ( v7[3] == v8 )
      goto LABEL_11;
LABEL_8:
    v7 = (_QWORD *)*v7;
  }
  v7 = 0LL;
LABEL_11:
  if ( !v7 )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(PagedPool, 0x38uLL, 0x73505145u, LowPoolPriority);
    v7 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741801;
    v5 = 1;
    v36 = 1;
    memset(PoolWithTagPriority, 0, 0x38uLL);
    v7[6] = v7 + 5;
    v7[5] = v7 + 5;
    v7[3] = v8;
    v7[2] = *(_QWORD *)(a2 + 176);
    *(_QWORD *)(a2 + 176) = 0LL;
  }
  v12 = *(unsigned __int16 *)(a2 + 32) + 160;
  v13 = ExAllocatePoolWithTagPriority(PagedPool, v12, 0x73505145u, LowPoolPriority);
  v14 = v13;
  if ( !v13 )
  {
    v11 = -1073741801;
    goto LABEL_48;
  }
  memset(v13, 0, v12);
  v14[3] = (char *)v14 + v12 - *(unsigned __int16 *)(a2 + 32);
  *((_WORD *)v14 + 8) = 0;
  *((_WORD *)v14 + 9) = *(_WORD *)(a2 + 32);
  EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v14 + 1);
  v15 = v14 + 18;
  v11 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v16, v14 + 18);
  if ( v11 < 0 )
    goto LABEL_42;
  *((_DWORD *)v14 + 9) = *(_DWORD *)(a2 + 188);
  *((_DWORD *)v14 + 10) = *(_DWORD *)(a2 + 184);
  *((_DWORD *)v14 + 11) = *(_DWORD *)(a2 + 192);
  *((_WORD *)v14 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
  *((_DWORD *)v14 + 17) = *(_DWORD *)(a2 + 128);
  *((_WORD *)v14 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
  *((_WORD *)v14 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
  *((_WORD *)v14 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
  *((_WORD *)v14 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
  *((_WORD *)v14 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
  v17 = *(_OWORD *)(a2 + 140);
  LOBYTE(v33[0]) = 0;
  *(_OWORD *)((char *)v14 + 84) = v17;
  *(_QWORD *)((char *)v14 + 100) = *(_QWORD *)(a2 + 156);
  *((_DWORD *)v14 + 27) = *(_DWORD *)(a2 + 164);
  *((_OWORD *)v14 + 7) = *(_OWORD *)(a2 + 64);
  v14[16] = *(_QWORD *)(a2 + 80);
  *((_DWORD *)v14 + 34) = *(_DWORD *)(a2 + 88);
  v18 = *(_OWORD *)(a2 + 40);
  BYTE2(v33[0]) = *(_BYTE *)(a2 + 196);
  v19 = *(_BYTE *)(a2 + 36);
  v20 = *(_QWORD *)(a2 + 56);
  *(_OWORD *)((char *)&v33[1] + 8) = v18;
  BYTE1(v33[0]) = v19;
  v21 = *(__m128i *)(a2 + 200);
  *((_QWORD *)&v33[2] + 1) = v20;
  *(__m128i *)((char *)v33 + 8) = v21;
  if ( _mm_cvtsi128_si32(v21) != -1 || *(_QWORD *)&v33[1] != -1LL )
    LOBYTE(v33[0]) = 1;
  EQoSNormalizeCharacteristics((int *)v14 + 8, (__int64)v33);
  v11 = EQoSCreateQoSProfile(v33, v14 + 19);
  if ( v11 < 0 )
  {
LABEL_42:
    v29 = *v15;
    if ( *v15 && _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 16), 0xFFFFFFFF) == 1 )
      EQoSDeleteAppName((_QWORD *)v29);
    v30 = (_QWORD *)v14[19];
    if ( v30 )
      EQoSDissociateQoSProfile(v30);
    ExFreePoolWithTag(v14, 0x73505145u);
LABEL_48:
    if ( v5 )
    {
      v31 = (void *)v7[2];
      if ( v31 )
        ExFreePoolWithTag(v31, 0x78535145u);
      ExFreePoolWithTag(v7, 0x73505145u);
    }
  }
  else
  {
    v22 = v7 + 5;
    v35 = 0;
    for ( i = (_QWORD *)v7[5]; i != v22; i = (_QWORD *)*i )
    {
      v34 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v14 + 2), (__int64)(i + 2), &v34) )
      {
        v26 = (_QWORD *)i[1];
        *v14 = i;
        v14[1] = v26;
        if ( (_QWORD *)*v26 != i )
          __fastfail(3u);
        *v26 = v14;
        i[1] = v14;
        break;
      }
      if ( v34 )
      {
        if ( !v35 )
        {
          v35 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            Template_qz(v24, &PolicyConflictWarning, v25, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
        }
      }
    }
    if ( i == v22 )
    {
      v27 = (_QWORD *)v7[6];
      *v14 = v22;
      v14[1] = v27;
      if ( (_QWORD *)*v27 != v22 )
        __fastfail(3u);
      *v27 = v14;
      v7[6] = v14;
    }
    ++*((_DWORD *)v7 + 9);
    *((_DWORD *)v7 + 8) += *(unsigned __int16 *)(a2 + 32);
    if ( v36 )
    {
      v28 = (_QWORD *)a3[1];
      *v7 = a3;
      v7[1] = v28;
      if ( (_QWORD *)*v28 != a3 )
        __fastfail(3u);
      *v28 = v7;
      a3[1] = v7;
    }
  }
  return (unsigned int)v11;
}
