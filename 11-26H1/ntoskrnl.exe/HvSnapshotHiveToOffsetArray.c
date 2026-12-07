/*
 * XREFs of HvSnapshotHiveToOffsetArray
 * Callers:
 *     CmDumpKeyToFile
 *     CmpDumpKeyToBuffer
 *     CmpFlushBackupHive
 * Callees:
 *     HvpGetCellMap
 *     HvpHeaderCheckSum
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     memmove
 */

__int64 __fastcall HvSnapshotHiveToOffsetArray(__int64 a1, int a2, __int64 a3)
{
  const void *v3; // r11
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  unsigned int v8; // ecx
  __int64 CellMap; // rax
  __int64 v10; // rcx
  _DWORD *BinAddress; // rax
  int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebp
  _DWORD *v16; // rcx
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  unsigned int v20; // r12d
  unsigned int v21; // ebx
  unsigned int *v22; // rdx
  unsigned int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // r9
  size_t v27; // r8
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v32; // rax
  unsigned int v33; // eax
  int v34; // [rsp+68h] [rbp+10h] BYREF
  unsigned int *v35; // [rsp+78h] [rbp+20h]

  v34 = a2;
  v3 = *(const void **)(a1 + 64);
  v4 = *(_DWORD *)(a1 + 280);
  LOWORD(v34) = 0;
  v6 = 0;
  v8 = v4;
  while ( v6 < v8 )
  {
    CellMap = HvpGetCellMap(a1, v6);
    BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v10, CellMap, &v34);
    if ( *BinAddress != 1852400232 )
    {
      return 3221225804LL;
    }
    if ( BinAddress[1] != v12 )
    {
      return 3221225804LL;
    }
    v13 = (unsigned int)BinAddress[2];
    v14 = *(unsigned int *)(a1 + 280);
    if ( (int)v13 + v12 > (unsigned int)v14 || (v13 & 0xFFF) != 0 )
    {
      return 3221225804LL;
    }
    HvpMapEntryReleaseBinAddress(v14, v13, &v34);
  }
  v15 = 4096;
  memmove(*(void **)(a3 + 8), v3, 0x1000uLL);
  v16 = *(_DWORD **)(a3 + 8);
  v16[2] = v16[1];
  v16[10] = v4;
  v17 = HvpHeaderCheckSum((__int64)v16);
  v18 = 0;
  *(_DWORD *)(v19 + 508) = v17;
  v20 = *(_DWORD *)(a3 + 16);
  v21 = 0;
  v22 = 0LL;
  v35 = 0LL;
  v23 = 1;
  while ( 1 )
  {
    if ( v18 >= *(_DWORD *)(a1 + 280) )
    {
      return 0LL;
    }
    if ( v15 == v20 )
    {
      v32 = v23++;
      v15 = 0;
      v20 = *(_DWORD *)(a3 + 24 * v32 + 16);
    }
    if ( v21 )
    {
      v33 = v21;
      if ( v21 > v20 )
      {
        v33 = v20;
      }
      LODWORD(v28) = v33;
      memmove(*(void **)(a3 + 24LL * (v23 - 1) + 8), v22, v33);
      v21 -= v28;
      if ( !v21 )
      {
LABEL_17:
        HvpMapEntryReleaseBinAddress(v30, v29, &v34);
      }
      v22 = v35;
      goto LABEL_19;
    }
    v24 = HvpGetCellMap(a1, v18);
    if ( !v24 )
    {
      return 3221226021LL;
    }
    v26 = (unsigned int *)HvpMapEntryGetBinAddress(v25, v24, &v34);
    v35 = v26;
    v27 = v26[2];
    v21 = v20 - v15 < (unsigned int)v27 ? v26[2] - (v20 - v15) : 0;
    if ( (unsigned int)v27 > v20 - v15 )
    {
      v27 = v20 - v15;
    }
    v28 = (unsigned int)v27;
    memmove((void *)(*(_QWORD *)(a3 + 24LL * (v23 - 1) + 8) + v15), v26, v27);
    if ( !v21 )
    {
      goto LABEL_17;
    }
    v22 = (unsigned int *)((char *)v35 + v28);
    v35 = (unsigned int *)((char *)v35 + v28);
LABEL_19:
    v18 += v28;
    v15 += v28;
  }
}
