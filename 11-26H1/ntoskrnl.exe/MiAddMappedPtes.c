/*
 * XREFs of MiAddMappedPtes
 * Callers:
 *     MiInsertInSystemSpace
 *     MiMapSystemImage
 * Callees:
 *     MiAddMappedPtesPadding
 *     MiGetSharedProtos
 *     MiIncreaseUsedPtes
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiOffsetToProtos
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiAddMappedPtes(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int64 *a5,
        int a6)
{
  unsigned int *v8; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned __int64 v11; // r11
  _DWORD *v12; // r9
  __int64 DemandZeroPte; // rbx
  unsigned int v14; // ebp
  __int64 v15; // rax
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r12
  int v20; // r15d
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned int *v26; // rax
  __int64 v27; // r8
  unsigned int v28; // r9d
  __int64 SharedProtos; // rax
  _BOOL8 v31; // rdx
  int v32; // ecx
  unsigned __int64 v33; // [rsp+40h] [rbp-68h]
  unsigned int *v34; // [rsp+48h] [rbp-60h]
  unsigned __int64 v35; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h]
  BOOL v38; // [rsp+B8h] [rbp+10h]
  unsigned int v39; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v41; // [rsp+D0h] [rbp+28h]

  v35 = 0LL;
  v38 = 0;
  if ( a6 && (MiFlags & 0x20000) != 0 )
  {
    v38 = (MiFlags & 0x10000) != 0;
  }
  v8 = MiOffsetToProtos((__int64)a4, *a5, &v35);
  v34 = v8;
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return 3221225503LL;
  }
  v10 = *((_QWORD *)v8 + 1);
  v11 = 0LL;
  v12 = a4;
  DemandZeroPte = 0LL;
  v14 = 0;
  v15 = *(_QWORD *)a4;
  v16 = a2 + 8 * a3;
  v17 = 0LL;
  v33 = 0LL;
  v36 = *(_WORD *)(*(_QWORD *)a4 + 12LL) & 0x3FF;
  v39 = *(_DWORD *)(v15 + 8);
  v41 = 17;
  v18 = v10 + 8 * v35;
  v19 = v10 + 8LL * *(unsigned int *)(v9 + 44);
  if ( (*(_DWORD *)(v9 + 32) & 0x20000) != 0 && (a4[14] & 8) != 0 && (a4[14] & 0x20) != 0 )
  {
    v18 = 0LL;
  }
  v20 = 0;
  while ( a2 < v16 )
  {
    if ( v17 )
    {
      if ( (a2 & 0xFFF) != 0 )
      {
        goto LABEL_8;
      }
      if ( v14 )
      {
        MiIncreaseUsedPtes(v10, v17, v14, 2);
        v14 = 0;
      }
      MiUnlockPageTableInternal(a1, v17);
      MiUnlockWorkingSetShared(a1, v41);
    }
    v17 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v41 = MiLockWorkingSetShared((_KPROCESS *)a1);
    MiLockPageTableInternal(a1, v17, 0);
    v12 = a4;
    v9 = (__int64)v34;
    v11 = v33;
LABEL_8:
    if ( v18 >= v19 )
    {
      v26 = *(unsigned int **)(v9 + 16);
      if ( !v26 )
      {
        MiAddMappedPtesPadding(v9, a1, v41, a2, v16, v39 | (unsigned __int64)(v36 << 32), v14);
        return 0LL;
      }
      v9 = *(_QWORD *)(v9 + 16);
      v34 = v26;
    }
    else if ( v18 )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v9 + 32) & 0x20000) == 0
      || (v12[14] & 8) == 0
      || (v12[14] & 0x20) == 0
      || (SharedProtos = MiGetSharedProtos((__int64)v12, 0xFFFFFFFF, v9),
          v9 = (__int64)v34,
          (v18 = *(_QWORD *)(SharedProtos + 72)) == 0) )
    {
      v18 = *(_QWORD *)(v9 + 8);
    }
    v27 = *(unsigned int *)(v9 + 44);
    v20 = 0;
    v19 = v18 + 8 * v27;
    if ( !v38 )
    {
      goto LABEL_11;
    }
    v28 = *(_DWORD *)(v9 + 32);
    if ( (v28 & 4) == 0 )
    {
      goto LABEL_11;
    }
    v31 = (((*(_DWORD *)(v9 + 32) >> 20) + ((unsigned __int16)*(_DWORD *)(v9 + 40) << 9)) & 0xFFF) != 0;
    v20 = ((8
          * (v27
           - ((unsigned int)v31
            + ((unsigned int)((*(_DWORD *)(v9 + 32) >> 20) + (*(_DWORD *)(v9 + 40) << 9)) >> 12)))) >> 3)
        - *(_DWORD *)(v9 + 52);
    v33 = v18
        + 8LL * ((unsigned int)v31 + ((unsigned int)((*(_DWORD *)(v9 + 32) >> 20) + (*(_DWORD *)(v9 + 40) << 9)) >> 12));
    v32 = (v28 >> 1) & 0x1D;
    if ( (v28 & 0x3A) == 0 )
    {
      LOBYTE(v32) = 1;
    }
    DemandZeroPte = MiMakeDemandZeroPte(v32);
LABEL_10:
    if ( v20 && v18 >= v11 )
    {
      v10 = DemandZeroPte;
      --v20;
      goto LABEL_20;
    }
LABEL_11:
    v21 = qword_140E37F60;
    if ( v18 >= qword_140E37F60 && v18 < qword_140E37F60 + qword_140E37F68 )
    {
      v22 = 1024LL;
      v24 = 1040LL;
      v23 = 1024LL;
    }
    else
    {
      v21 = qword_140E37F50;
      v22 = 0x800000000000400LL;
      v23 = 0x800000000000400LL;
      v24 = 0x800000000000410LL;
    }
    v25 = ((v18 - v21) << 9) & 0x3FFFFFFFFFF000LL;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & (v22 | v25)) != 0 )
      {
        v10 = v24 | v25;
      }
      else
      {
        v10 = qword_140E2DB00 | v23 | v25;
      }
    }
    else
    {
      v10 = v22 | v25;
    }
    v11 = v33;
    if ( !a6 && (a4[14] & 0x20) != 0 )
    {
      v10 |= 8uLL;
    }
LABEL_20:
    v12 = a4;
    ++v14;
    *(_QWORD *)a2 = v10;
    a2 += 8LL;
    v18 += 8LL;
  }
  if ( v14 )
  {
    MiIncreaseUsedPtes(v10, v17, v14, 2);
  }
  MiUnlockPageTableInternal(a1, v17);
  MiUnlockWorkingSetShared(a1, v41);
  return 0LL;
}
