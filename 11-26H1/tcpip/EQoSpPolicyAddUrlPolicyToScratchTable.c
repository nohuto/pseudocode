/*
 * XREFs of EQoSpPolicyAddUrlPolicyToScratchTable @ 0x14025DBD8
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x14025F7A0 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x14012EC48 (EQoSAllocatePoolWithTagPriority.c)
 *     EQoSCompareUrlPolicyPriority @ 0x14017F7E0 (EQoSCompareUrlPolicyPriority.c)
 *     EQoSCreateQoSProfile @ 0x14018514C (EQoSCreateQoSProfile.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     EQoSpCleanupUrlScratch @ 0x14025A4C0 (EQoSpCleanupUrlScratch.c)
 *     EQoSpCopyPolicyName @ 0x14025D7A4 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddUrlPolicyToScratchTable(__int64 a1, __int64 a2)
{
  char *v4; // rax
  char *v5; // rbx
  int v6; // esi
  __int128 v7; // xmm1
  __int64 v8; // rdx
  __int64 v9; // rax
  char v10; // al
  __int64 v11; // xmm1_8
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 *i; // rdi
  __int64 **v15; // rax
  __int64 **v16; // rax
  __int128 v18[6]; // [rsp+20h] [rbp-68h] BYREF

  memset(v18, 0, 48);
  v4 = (char *)EQoSAllocatePoolWithTagPriority(256LL, 112LL, 1934643525LL);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-1073741801;
  memset(v4, 0, 0x70uLL);
  *((_OWORD *)v5 + 2) = *(_OWORD *)(a1 + 96);
  *((_OWORD *)v5 + 3) = *(_OWORD *)(a1 + 112);
  *((_QWORD *)v5 + 8) = *(_QWORD *)(a1 + 128);
  *(_OWORD *)(v5 + 72) = *(_OWORD *)(a1 + 64);
  v7 = *(_OWORD *)(a1 + 76);
  *((_WORD *)v5 + 8) = 0;
  *(_OWORD *)(v5 + 84) = v7;
  v8 = *(unsigned __int16 *)(a1 + 32);
  *((_WORD *)v5 + 9) = *(_WORD *)(a1 + 32);
  v9 = EQoSAllocatePoolWithTagPriority(256LL, v8, 1934643525LL);
  *((_QWORD *)v5 + 3) = v9;
  if ( !v9 )
  {
    v6 = -1073741801;
LABEL_6:
    EQoSpCleanupUrlScratch(v5);
    return (unsigned int)v6;
  }
  EQoSpCopyPolicyName(*(WCHAR **)(a1 + 24), *(_WORD *)(a1 + 32), (_UNICODE_STRING *)v5 + 1);
  BYTE2(v18[0]) = -1;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v10 = *(_BYTE *)(a1 + 36);
  v11 = *(_QWORD *)(a1 + 56);
  *(__int128 *)((char *)&v18[1] + 8) = *(_OWORD *)(a1 + 40);
  DWORD2(v18[0]) = -1;
  *(_QWORD *)&v18[1] = -1LL;
  BYTE1(v18[0]) = v10;
  *((_QWORD *)&v18[2] + 1) = v11;
  v6 = EQoSCreateQoSProfile(v18, (_QWORD *)v5 + 13);
  if ( v6 < 0 )
    goto LABEL_6;
  v13 = (__int64 *)(a2 + 24);
  for ( i = *(__int64 **)(a2 + 24); i != v13; i = (__int64 *)*i )
  {
    if ( !(unsigned int)EQoSCompareUrlPolicyPriority(v12, (__int64)(v5 + 16), (_WORD *)i + 8) )
    {
      v15 = (__int64 **)i[1];
      if ( *v15 == i )
      {
        *(_QWORD *)v5 = i;
        *((_QWORD *)v5 + 1) = v15;
        *v15 = (__int64 *)v5;
        i[1] = (__int64)v5;
        goto LABEL_16;
      }
LABEL_14:
      __fastfail(3u);
    }
  }
  v16 = *(__int64 ***)(a2 + 32);
  if ( *v16 != v13 )
    goto LABEL_14;
  *(_QWORD *)v5 = v13;
  *((_QWORD *)v5 + 1) = v16;
  *v16 = (__int64 *)v5;
  *(_QWORD *)(a2 + 32) = v5;
LABEL_16:
  ++*(_DWORD *)(a2 + 16);
  return (unsigned int)v6;
}
