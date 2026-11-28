/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x14025F7A0 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x14012EC48 (EQoSAllocatePoolWithTagPriority.c)
 *     EQoSDereferenceAppName @ 0x140152A50 (EQoSDereferenceAppName.c)
 *     EQoSCompareNetPolicyPriority @ 0x14017F6A8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x140180384 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x14018514C (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x140185200 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x140185768 (McTemplateK0qz_EtwWriteTransfer.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     EQoSpCopyPolicyName @ 0x14025D7A4 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, _QWORD *a3)
{
  void *v3; // rdi
  _QWORD *v4; // rbx
  PVOID v7; // r14
  void *v8; // rcx
  char v9; // r15
  _QWORD *v10; // rax
  int v11; // r14d
  _QWORD *v12; // rax
  unsigned int v13; // r14d
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  volatile signed __int32 **v16; // r13
  __int64 v17; // rdx
  __int128 v18; // xmm0
  int v19; // ecx
  __int64 v20; // xmm1_8
  __int64 v21; // rax
  _QWORD *v22; // r13
  _QWORD *i; // r15
  __int64 v24; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  void *v30; // rcx
  __int128 v32[3]; // [rsp+30h] [rbp-30h] BYREF
  char v33; // [rsp+A0h] [rbp+40h] BYREF
  char v34; // [rsp+A8h] [rbp+48h]
  char v35; // [rsp+B0h] [rbp+50h]

  v3 = *(void **)(a2 + 176);
  v4 = (_QWORD *)*a3;
  memset(v32, 0, sizeof(v32));
  v7 = EQoSWellKnownPolicyOwners[a1 != 1];
  while ( v4 != a3 )
  {
    v8 = (void *)v4[2];
    if ( v8 )
    {
      if ( !v3 || !RtlEqualSid(v8, v3) )
        goto LABEL_9;
    }
    else if ( v3 )
    {
      goto LABEL_9;
    }
    if ( (PVOID)v4[3] == v7 )
    {
      if ( v4 )
      {
        v9 = 0;
        v35 = 0;
        goto LABEL_15;
      }
      break;
    }
LABEL_9:
    v4 = (_QWORD *)*v4;
  }
  v10 = (_QWORD *)EQoSAllocatePoolWithTagPriority(256LL, 56LL, 1934643525LL);
  v4 = v10;
  if ( !v10 )
    return (unsigned int)-1073741801;
  *v10 = 0LL;
  v9 = 1;
  v10[1] = 0LL;
  v10[2] = 0LL;
  v10[4] = 0LL;
  v12 = v10 + 5;
  v4[6] = v12;
  v35 = 1;
  *v12 = v12;
  v4[3] = v7;
  v4[2] = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a2 + 176) = 0LL;
LABEL_15:
  v13 = *(unsigned __int16 *)(a2 + 32) + 160;
  v14 = (_QWORD *)EQoSAllocatePoolWithTagPriority(256LL, v13, 1934643525LL);
  v15 = v14;
  if ( !v14 )
  {
    v11 = -1073741801;
    goto LABEL_43;
  }
  memset(v14, 0, v13);
  v15[3] = (char *)v15 + v13 - *(unsigned __int16 *)(a2 + 32);
  *((_WORD *)v15 + 8) = 0;
  *((_WORD *)v15 + 9) = *(_WORD *)(a2 + 32);
  EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v15 + 1);
  v16 = (volatile signed __int32 **)(v15 + 18);
  v11 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v17, v15 + 18);
  if ( v11 < 0 )
    goto LABEL_50;
  *((_DWORD *)v15 + 9) = *(_DWORD *)(a2 + 188);
  *((_DWORD *)v15 + 10) = *(_DWORD *)(a2 + 184);
  *((_DWORD *)v15 + 11) = *(_DWORD *)(a2 + 192);
  *((_WORD *)v15 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
  *((_DWORD *)v15 + 17) = *(_DWORD *)(a2 + 128);
  *((_WORD *)v15 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
  *((_WORD *)v15 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
  *((_WORD *)v15 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
  *((_WORD *)v15 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
  *((_WORD *)v15 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
  v18 = *(_OWORD *)(a2 + 140);
  LOBYTE(v32[0]) = 0;
  *(_OWORD *)((char *)v15 + 84) = v18;
  *((_OWORD *)v15 + 6) = *(_OWORD *)(a2 + 152);
  *((_OWORD *)v15 + 7) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)((char *)v15 + 124) = *(_OWORD *)(a2 + 76);
  v19 = *(_DWORD *)(a2 + 200);
  v20 = *(_QWORD *)(a2 + 56);
  BYTE2(v32[0]) = *(_BYTE *)(a2 + 196);
  BYTE1(v32[0]) = *(_BYTE *)(a2 + 36);
  HIDWORD(v32[0]) = *(_DWORD *)(a2 + 204);
  v21 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)&v32[1] = v21;
  *((_QWORD *)&v32[2] + 1) = v20;
  DWORD2(v32[0]) = v19;
  *(__int128 *)((char *)&v32[1] + 8) = *(_OWORD *)(a2 + 40);
  if ( v19 != -1 || v21 != -1 )
    LOBYTE(v32[0]) = 1;
  EQoSNormalizeCharacteristics((__int64)(v15 + 4), (__int64)v32);
  v11 = EQoSCreateQoSProfile(v32, v15 + 19);
  if ( v11 < 0 )
  {
LABEL_50:
    if ( *v16 )
      EQoSDereferenceAppName(*v16);
    v29 = (_QWORD *)v15[19];
    if ( v29 )
      EQoSDissociateQoSProfile(v29);
    ExFreePoolWithTag(v15, 0x73505145u);
LABEL_43:
    if ( v9 )
    {
      v30 = (void *)v4[2];
      if ( v30 )
        ExFreePoolWithTag(v30, 0x78535145u);
      ExFreePoolWithTag(v4, 0x73505145u);
    }
  }
  else
  {
    v22 = v4 + 5;
    v34 = 0;
    for ( i = (_QWORD *)v4[5]; i != v22; i = (_QWORD *)*i )
    {
      v33 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v15 + 2), (__int64)(i + 2), &v33) )
      {
        v26 = (_QWORD *)i[1];
        if ( (_QWORD *)*v26 == i )
        {
          *v15 = i;
          v15[1] = v26;
          *v26 = v15;
          i[1] = v15;
          goto LABEL_34;
        }
LABEL_37:
        __fastfail(3u);
      }
      if ( v33 )
      {
        if ( !v34 )
        {
          v34 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer(
              v24,
              &PolicyConflictWarning,
              v25,
              *(_DWORD *)(a2 + 16),
              *(const wchar_t **)(a2 + 24));
        }
      }
    }
    v27 = (_QWORD *)v4[6];
    if ( (_QWORD *)*v27 != v22 )
      goto LABEL_37;
    *v15 = v22;
    v15[1] = v27;
    *v27 = v15;
    v4[6] = v15;
LABEL_34:
    ++*((_DWORD *)v4 + 9);
    *((_DWORD *)v4 + 8) += *(unsigned __int16 *)(a2 + 32);
    if ( v35 )
    {
      v28 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v28 != a3 )
        goto LABEL_37;
      *v4 = a3;
      v4[1] = v28;
      *v28 = v4;
      a3[1] = v4;
    }
  }
  return (unsigned int)v11;
}
