/*
 * XREFs of PciBridgeFilterRequirementsList @ 0x1C003A190
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C003A110 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001008 (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     PciBridgeFilterRequirement @ 0x1C003A520 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C003A7E0 (PciBridgeFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // r13
  int v5; // r8d
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // r15
  unsigned int v9; // r9d
  __int64 v10; // rdi
  int v11; // r12d
  char *v12; // r14
  unsigned int v13; // esi
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  __int64 v16; // rdx
  char v17; // r8
  __int64 v18; // rax
  __int128 v19; // xmm1
  int v20; // eax
  unsigned int v21; // ebx
  PVOID v22; // rax
  __int128 *v24; // r8
  __int128 *v25; // rdx
  char v26; // al
  char *v27; // rcx
  __int64 v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  unsigned int v31; // [rsp+20h] [rbp-69h]
  __int128 v34; // [rsp+38h] [rbp-51h] BYREF
  __int128 v35; // [rsp+48h] [rbp-41h]
  __int64 v36; // [rsp+58h] [rbp-31h]
  __int128 v37; // [rsp+60h] [rbp-29h] BYREF
  __int128 v38; // [rsp+70h] [rbp-19h]
  _OWORD v39[2]; // [rsp+80h] [rbp-9h] BYREF

  v3 = a3;
  v4 = a2;
  v36 = a2;
  PciBridgeFilterRequirementsListInterrupts();
  *v3 = 0LL;
  v5 = *(_DWORD *)(v4 + 28);
  v6 = *(_DWORD *)v4 + 192 * v5;
  if ( v6 < *(_DWORD *)v4 || v6 < 32 * (unsigned __int64)(unsigned int)(6 * v5) )
    return 3221225473LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x42696350u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v9 = 0;
  v10 = v4 + 32;
  *(_OWORD *)PoolWithTag = *(_OWORD *)v4;
  v11 = 0;
  v12 = (char *)(PoolWithTag + 8);
  v31 = 0;
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v4 + 16);
  *PoolWithTag = v6;
  PoolWithTag[7] = 0;
  if ( *(_DWORD *)(v4 + 28) )
  {
    while ( 1 )
    {
      v13 = 0;
      *(_WORD *)v12 = *(_WORD *)v10;
      v14 = 0;
      *((_WORD *)v12 + 1) = *(_WORD *)(v10 + 2);
      v15 = *(_DWORD *)(v10 + 4);
      if ( !v15 )
        goto LABEL_14;
      do
      {
        v16 = 32LL * v14 + v10 + 8;
        v17 = *(_BYTE *)(v16 + 1);
        if ( (((v17 - 3) & 0xFB) != 0 || (*(_BYTE *)(v16 + 4) & 0x40) == 0) && (v17 != 1 || *(char *)(v16 + 4) >= 0) )
        {
          ++v14;
LABEL_9:
          v18 = 32LL * v13;
          *(_OWORD *)&v12[v18 + 8] = *(_OWORD *)v16;
          v19 = *(_OWORD *)(v16 + 16);
          goto LABEL_10;
        }
        ++v14;
        if ( *(_BYTE *)v16 == 8 )
          goto LABEL_9;
        if ( v14 != v15 - 1 && *(_BYTE *)(v16 + 32) == 8 )
          ++v14;
        NullResourceRequirement(&v34);
        if ( v24 )
        {
          v29 = v24[1];
          v34 = *v24;
          v35 = v29;
        }
        LOBYTE(v34) = 0;
        NullResourceRequirement(&v37);
        if ( v25 )
        {
          v37 = *v25;
          v38 = v25[1];
        }
        LOBYTE(v37) = 0;
        NullResourceRequirement(v39);
        PciBridgeFilterRequirement(a1, &v34, &v37, v39);
        v26 = BYTE1(v37);
        if ( !BYTE1(v34) && !BYTE1(v37) && !BYTE1(v39[0]) )
        {
          NullResourceRequirement(&v12[32 * v13 + 8]);
          goto LABEL_11;
        }
        v27 = 0LL;
        if ( BYTE1(v34) )
        {
          v30 = v35;
          v27 = &v12[32 * v13++ + 8];
          *(_OWORD *)v27 = v34;
          *((_OWORD *)v27 + 1) = v30;
          v26 = BYTE1(v37);
        }
        if ( v26 )
        {
          if ( v27 )
          {
            *v27 = 1;
            LOBYTE(v37) = 8;
          }
          else
          {
            v27 = &v12[32 * v13 + 8];
          }
          v28 = 32LL * v13++;
          *(_OWORD *)&v12[v28 + 8] = v37;
          *(_OWORD *)&v12[v28 + 24] = v38;
        }
        if ( BYTE1(v39[0]) )
        {
          if ( v27 )
          {
            *v27 = 1;
            LOBYTE(v39[0]) = 8;
          }
          v18 = 32LL * v13;
          *(_OWORD *)&v12[v18 + 8] = v39[0];
          v19 = v39[1];
LABEL_10:
          *(_OWORD *)&v12[v18 + 24] = v19;
LABEL_11:
          ++v13;
        }
        v15 = *(_DWORD *)(v10 + 4);
      }
      while ( v14 < v15 );
      v4 = v36;
      v9 = v31;
LABEL_14:
      *((_DWORD *)v12 + 1) = v13;
      ++v9;
      ++v8[7];
      v11 += v13;
      v31 = v9;
      v12 += 32 * v13 + 8;
      v10 += 32LL * *(unsigned int *)(v10 + 4) + 8;
      if ( v9 >= *(_DWORD *)(v4 + 28) )
      {
        v3 = a3;
        break;
      }
    }
  }
  *v3 = v8;
  v20 = v8[7];
  if ( !v20 )
    return 0LL;
  v21 = v11 ? 32 * (v11 - v20) + 8 * (v20 - 1 + 4 * (v20 - 1) + 9) : 72;
  if ( v21 == *v8 )
    return 0LL;
  v22 = ExAllocatePoolWithTag(PagedPool, v21, 0x42696350u);
  *v3 = v22;
  if ( v22 )
  {
    memmove(v22, v8, v21);
    *(_DWORD *)*v3 = v21;
    ExFreePoolWithTag(v8, 0x42696350u);
    return 0LL;
  }
  ExFreePoolWithTag(v8, 0x42696350u);
  return 3221225626LL;
}
