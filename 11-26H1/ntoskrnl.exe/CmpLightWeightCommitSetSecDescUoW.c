/*
 * XREFs of CmpLightWeightCommitSetSecDescUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpLightWeightCleanupSetSecDescUoW
 *     CmUnlockHiveSecurity
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpLightWeightCommitSetSecDescUoW(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  __int64 v4; // rax
  ULONG_PTR v6; // rbx
  unsigned int v7; // edx
  unsigned __int64 CellFlat; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  ULONG_PTR BugCheckParameter4; // r14
  ULONG_PTR v14; // rdi
  __int64 v15; // rsi
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+6Ch] [rbp+14h]

  v2 = *(_QWORD **)(a1 + 104);
  v18 = 0;
  v4 = *(_QWORD *)(a1 + 48);
  v17 = -1;
  v6 = *(_QWORD *)(v4 + 32);
  v7 = *(_DWORD *)(v4 + 40);
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v6, v7, &v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v6, v7, &v17);
  }
  v9 = *(_DWORD *)(CellFlat + 44);
  v10 = CellFlat;
  *(_DWORD *)(CellFlat + 44) = *(_DWORD *)v2;
  CmpDereferenceSecurityNode(v6, v9);
  *(_DWORD *)v2 = -1;
  *(_QWORD *)(v10 + 4) = *a2;
  v11 = *a2;
  v12 = *(_QWORD *)(a1 + 48);
  v16 = 0;
  *(_QWORD *)(v12 + 168) = v11;
  ++*(_QWORD *)(*(_QWORD *)(a1 + 48) + 304LL);
  BugCheckParameter4 = *(unsigned int *)(v10 + 44);
  v14 = *(_QWORD *)(a1 + 48);
  if ( (_DWORD)BugCheckParameter4 == -1 )
  {
    *(_QWORD *)(v14 + 88) = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(v14 + 32);
    CmLockHiveSecurityShared(v15);
    if ( !CmpFindSecurityCellCacheIndex(v15, BugCheckParameter4, &v16) )
    {
      *(_QWORD *)(v14 + 88) = 0LL;
      KeBugCheckEx(0x51u, 4uLL, 1uLL, v14, BugCheckParameter4);
    }
    *(_QWORD *)(v14 + 88) = *(_QWORD *)(*(_QWORD *)(v15 + 1896) + 16LL * v16 + 8);
    CmUnlockHiveSecurity(v15);
  }
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v6, (__int64)&v17);
  }
  else
  {
    HvpReleaseCellPaged(v6, &v17);
  }
  CmpLightWeightCleanupSetSecDescUoW(v2);
  *(_QWORD *)(a1 + 104) = 0LL;
}
