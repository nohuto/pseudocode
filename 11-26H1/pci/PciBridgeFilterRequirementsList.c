/*
 * XREFs of PciBridgeFilterRequirementsList @ 0x1400A4510
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1400A4480 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x140020758 (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x14006FF0C (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciBridgeFilterRequirement @ 0x1400A48D8 (PciBridgeFilterRequirement.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  __int64 v4; // r13
  int v5; // r8d
  unsigned int v6; // ebx
  __int64 Pool2; // rax
  unsigned int v8; // r10d
  _DWORD *v9; // rdi
  unsigned int v11; // ecx
  __int64 v12; // r14
  int v13; // r12d
  __int64 v14; // rsi
  unsigned int v15; // ebx
  unsigned int v16; // r15d
  unsigned int v17; // r9d
  __int64 v18; // r13
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rax
  __int128 v22; // xmm1
  int v23; // ecx
  __int128 *v24; // r8
  char v25; // r10
  __int128 v26; // xmm1
  __int128 *v27; // rdx
  char v28; // r10
  char v29; // al
  _OWORD *v30; // rcx
  __int128 v31; // xmm1
  __int64 v32; // rax
  int v33; // eax
  unsigned int v34; // ebx
  void *v35; // rax
  unsigned int v36; // [rsp+20h] [rbp-69h]
  __int128 v37; // [rsp+28h] [rbp-61h] BYREF
  __int128 v38; // [rsp+38h] [rbp-51h]
  __int64 v39; // [rsp+48h] [rbp-41h]
  __int64 v40; // [rsp+50h] [rbp-39h]
  _QWORD *v41; // [rsp+58h] [rbp-31h]
  __int128 v42; // [rsp+60h] [rbp-29h] BYREF
  __int128 v43; // [rsp+70h] [rbp-19h]
  __int128 v44; // [rsp+80h] [rbp-9h] BYREF
  __int128 v45; // [rsp+90h] [rbp+7h]

  v41 = a3;
  v40 = a2;
  v37 = 0LL;
  v3 = a3;
  v4 = a2;
  v38 = 0LL;
  v39 = a1;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  PciBridgeFilterRequirementsListInterrupts(a1);
  *v3 = 0LL;
  v5 = *(_DWORD *)(v4 + 28);
  v6 = *(_DWORD *)v4 + 192 * v5;
  if ( v6 < *(_DWORD *)v4 || v6 < 32 * (unsigned __int64)(unsigned int)(6 * v5) )
    return 3221225473LL;
  Pool2 = ExAllocatePool2(256LL, v6, 1114202960LL);
  v8 = 0;
  v9 = (_DWORD *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  v11 = 0;
  v12 = v4 + 32;
  v13 = 0;
  v36 = 0;
  *(_OWORD *)Pool2 = *(_OWORD *)v4;
  v14 = Pool2 + 32;
  *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(v4 + 16);
  *(_DWORD *)Pool2 = v6;
  *(_DWORD *)(Pool2 + 28) = 0;
  if ( *(_DWORD *)(v4 + 28) )
  {
LABEL_6:
    v15 = v8;
    *(_WORD *)v14 = *(_WORD *)v12;
    v16 = v8;
    *(_WORD *)(v14 + 2) = *(_WORD *)(v12 + 2);
    v17 = *(_DWORD *)(v12 + 4);
    if ( !v17 )
      goto LABEL_42;
    v18 = v39;
    while ( 1 )
    {
      if ( (v19 = v12 + 32LL * v16 + 8, v20 = *(_BYTE *)(v19 + 1), v20 != 3) && v20 != 7
        || (*(_BYTE *)(v19 + 4) & 0x40) == 0 )
      {
        if ( v20 != 1 || *(char *)(v19 + 4) >= 0 )
          break;
      }
      v23 = ++v16;
      if ( *(_BYTE *)v19 == 8 )
      {
        v21 = 32LL * v15;
        *(_OWORD *)(v21 + v14 + 8) = *(_OWORD *)v19;
        v22 = *(_OWORD *)(v19 + 16);
        goto LABEL_38;
      }
      if ( v23 != v17 - 1 && *(_BYTE *)(v19 + 32) == 8 )
        v16 = v23 + 1;
      NullResourceRequirement(&v37);
      if ( v24 )
      {
        v26 = v24[1];
        v37 = *v24;
        v38 = v26;
      }
      LOBYTE(v37) = v25;
      NullResourceRequirement(&v42);
      if ( v27 )
      {
        v42 = *v27;
        v43 = v27[1];
      }
      LOBYTE(v42) = v28;
      NullResourceRequirement(&v44);
      PciBridgeFilterRequirement(v18, &v37, &v42, &v44);
      v8 = 0;
      v29 = BYTE1(v42);
      if ( BYTE1(v37) || BYTE1(v42) || BYTE1(v44) )
      {
        v30 = 0LL;
        if ( BYTE1(v37) )
        {
          v31 = v38;
          v30 = (_OWORD *)(v14 + 32LL * v15++ + 8);
          *v30 = v37;
          v30[1] = v31;
          v29 = BYTE1(v42);
        }
        if ( v29 )
        {
          if ( v30 )
          {
            *(_BYTE *)v30 = 1;
            LOBYTE(v42) = 8;
          }
          else
          {
            v30 = (_OWORD *)(v14 + 32LL * v15 + 8);
          }
          v32 = 32LL * v15++;
          *(_OWORD *)(v32 + v14 + 8) = v42;
          *(_OWORD *)(v32 + v14 + 24) = v43;
        }
        if ( !BYTE1(v44) )
          goto LABEL_40;
        if ( v30 )
        {
          *(_BYTE *)v30 = 1;
          LOBYTE(v44) = 8;
        }
        v21 = 32LL * v15;
        *(_OWORD *)(v21 + v14 + 8) = v44;
        v22 = v45;
        goto LABEL_38;
      }
      NullResourceRequirement((_WORD *)(v14 + 32LL * v15 + 8));
LABEL_39:
      ++v15;
LABEL_40:
      v17 = *(_DWORD *)(v12 + 4);
      if ( v16 >= v17 )
      {
        v4 = v40;
        v11 = v36;
LABEL_42:
        *(_DWORD *)(v14 + 4) = v15;
        ++v11;
        ++v9[7];
        v13 += v15;
        v36 = v11;
        v14 += 32LL * v15 + 8;
        v12 += 32LL * *(unsigned int *)(v12 + 4) + 8;
        if ( v11 >= *(_DWORD *)(v4 + 28) )
        {
          v3 = v41;
          goto LABEL_44;
        }
        goto LABEL_6;
      }
    }
    v21 = 32LL * v15;
    ++v16;
    *(_OWORD *)(v21 + v14 + 8) = *(_OWORD *)v19;
    v22 = *(_OWORD *)(v19 + 16);
LABEL_38:
    *(_OWORD *)(v21 + v14 + 24) = v22;
    goto LABEL_39;
  }
LABEL_44:
  *v3 = v9;
  v33 = v9[7];
  if ( v33 )
  {
    v34 = v13 ? 8 * (v33 + 4 + 4 * v13) : 72;
    if ( v34 != *v9 )
    {
      v35 = (void *)ExAllocatePool2(256LL, v34, 1114202960LL);
      *v3 = v35;
      if ( !v35 )
      {
        ExFreePoolWithTag(v9, 0x42696350u);
        return 3221225626LL;
      }
      memmove(v35, v9, v34);
      *(_DWORD *)*v3 = v34;
      ExFreePoolWithTag(v9, 0x42696350u);
    }
  }
  return 0LL;
}
