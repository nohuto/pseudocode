/*
 * XREFs of CmpLightWeightPrepareDeleteKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAllocatePool
 *     CmpCleanupDiscardReplaceContext
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightCreateModificationData
 *     CmpMarkKeyDirty
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpRemoveSubKeyFromList
 *     CmSiFreeMemory
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareDeleteKeyUoW(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbp
  unsigned int *v5; // rsi
  unsigned int v6; // r15d
  unsigned __int64 CellFlat; // rax
  int v8; // ebx
  char *v9; // rdi
  __int64 v10; // rax
  int v12; // eax
  char *Pool; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+54h] [rbp+Ch]
  unsigned int *v18; // [rsp+60h] [rbp+18h] BYREF

  v16 = -1;
  v17 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
  v5 = *(unsigned int **)(*(_QWORD *)(a1 + 80) + 104LL);
  v18 = v5;
  if ( v5 )
  {
    ++*v5;
  }
  else
  {
    v12 = CmpLightWeightCreateModificationData(a1, &v18);
    v5 = v18;
    v8 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_17;
    }
  }
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v6, &v16);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v6, &v16);
  }
  if ( !CellFlat )
  {
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v4, (__int64)&v16);
  }
  else
  {
    HvpReleaseCellPaged(v4, &v16);
  }
  v8 = CmpMarkKeyDirty(v4, v6, 0);
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  v8 = HvpMarkCellDirty(v4, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL) + 40LL), 0, 0);
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  v9 = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 192LL);
  if ( !v10 || *(_QWORD *)(v10 + 32) == v10 + 32 )
  {
    goto LABEL_11;
  }
  Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, 0x20uLL, 0x31374D43u);
  v9 = Pool;
  if ( !Pool )
  {
LABEL_21:
    v8 = -1073741670;
    goto LABEL_17;
  }
  *(_QWORD *)Pool = 0LL;
  v14 = (__int64)Pool;
  *((_DWORD *)Pool + 3) = 0;
  *((_DWORD *)Pool + 2) = -1073741823;
  v15 = Pool + 16;
  *((_QWORD *)v9 + 3) = v15;
  *v15 = v15;
  v8 = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(*(char **)(a1 + 48), v14);
  if ( v8 < 0 )
  {
LABEL_26:
    CmpCleanupDiscardReplaceContext((char **)v9, a2);
    CmSiFreeMemory((PPRIVILEGE_SET)v9);
    goto LABEL_17;
  }
LABEL_11:
  if ( CmpRemoveSubKeyFromList(v4, (int *)&v5[(v6 >> 31) + 3], v6) )
  {
    --v5[(v6 >> 31) + 1];
    v8 = 0;
    *(_QWORD *)(a1 + 104) = v5;
    *(_QWORD *)(a1 + 112) = v9;
    return (unsigned int)v8;
  }
  v8 = -1073741670;
  if ( v9 )
  {
    goto LABEL_26;
  }
LABEL_17:
  if ( v5 )
  {
    CmpLightWeightCleanupModifyKeyDataUoW(v4, v5);
  }
  return (unsigned int)v8;
}
