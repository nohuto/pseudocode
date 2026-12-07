/*
 * XREFs of CmpLightWeightCommitDeleteKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanUpSubKeyInfo
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpMarkKeyUnbacked
 *     CmSiFreeMemory
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpLightWeightCommitDeleteKeyUoW(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int *v3; // r14
  __int64 v5; // rdx
  ULONG_PTR v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // r8d
  unsigned int v17[2]; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+50h] [rbp-19h] BYREF
  int *v21; // [rsp+70h] [rbp+7h]
  __int64 v22; // [rsp+78h] [rbp+Fh]
  __int64 *v23; // [rsp+80h] [rbp+17h]
  __int64 v24; // [rsp+88h] [rbp+1Fh]

  v3 = *(unsigned int **)(a1 + 104);
  v5 = *(_QWORD *)(a1 + 48);
  v17[0] = -1;
  v17[1] = 0;
  v8 = *(_QWORD *)(v5 + 32);
  if ( (int)CmpFreeKeyByCell(v8, *(_DWORD *)(v5 + 40), 0) < 0
    && (unsigned int)dword_140E09FA8 > 5
    && tlgKeywordOn((__int64)&dword_140E09FA8, 0x200000000000LL) )
  {
    v18 = v16;
    v22 = 4LL;
    v21 = &v18;
    v19 = 0x1000000LL;
    v23 = &v19;
    v24 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)&dword_14005A144,
      0LL,
      0LL,
      4u,
      &v20);
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( *v3 == 1 )
  {
    CmpLightWeightSwapParentSubKeyList(v8, *(_DWORD *)(v9 + 40), (__int64)v3);
  }
  CmpCleanUpSubKeyInfo(v9, 1);
  v10 = *(_DWORD *)(v9 + 40);
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v8, v10, v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v8, v10, v17);
  }
  *(_WORD *)(v9 + 176) = *(_WORD *)(CellFlat + 52);
  *(_QWORD *)(CellFlat + 4) = *a2;
  v12 = *a2;
  ++*(_QWORD *)(v9 + 304);
  *(_QWORD *)(v9 + 168) = v12;
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v8, (__int64)v17);
  }
  else
  {
    HvpReleaseCellPaged(v8, v17);
  }
  CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(*(_QWORD *)(a1 + 48), v13, a3, 1);
  CmpFlushNotifiesOnKeyBodyList(*(_QWORD *)(a1 + 48), 8LL, a3, 1);
  CmpMarkKeyUnbacked(*(_QWORD *)(a1 + 48), a3);
  v14 = *(_QWORD *)(a1 + 112);
  v15 = *(_QWORD **)(a1 + 48);
  if ( v14 )
  {
    CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v15, v14, a3);
    CmpCleanupDiscardReplaceContext(*(char ***)(a1 + 112), a3);
    CmSiFreeMemory(*(PPRIVILEGE_SET *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  else
  {
    CmpDiscardKcb((ULONG_PTR)v15);
  }
  CmpLightWeightCleanupModifyKeyDataUoW(v8, v3);
  *(_QWORD *)(a1 + 104) = 0LL;
}
