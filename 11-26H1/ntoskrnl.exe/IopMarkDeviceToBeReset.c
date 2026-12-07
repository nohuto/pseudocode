/*
 * XREFs of IopMarkDeviceToBeReset
 * Callers:
 *     IopQueueDeviceResetEvent
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpRebalance
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopQueryDeviceState
 */

__int64 __fastcall IopMarkDeviceToBeReset(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v5; // rax
  __int64 v7; // r8
  SIZE_T v8; // r9
  __int64 v9; // rcx
  _WORD *v10; // rcx
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r8
  SIZE_T v16; // r9
  __int64 v17; // r8
  SIZE_T v18; // r9
  _WORD *v19; // rcx
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  SIZE_T v25; // r9

  if ( !BugCheckParameter2 )
  {
    goto LABEL_16;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL);
  if ( !v5 || (*(_DWORD *)(v5 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 2), a3, a4);
    v9 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v9 )
    {
      IoAddTriageDumpDataBlock(v9, (PVOID)(unsigned int)*(__int16 *)(v9 + 2), v7, v8);
      v10 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL);
      if ( *v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)2, v7, v8);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
          v11,
          v12);
      }
    }
    v13 = *(_QWORD *)(BugCheckParameter2 + 312);
    v14 = *(_QWORD *)(v13 + 40);
    if ( v14 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v13 + 40), (PVOID)0x388, v7, v8);
      if ( *(_WORD *)(v14 + 40) )
      {
        IoAddTriageDumpDataBlock(v14 + 40, (PVOID)2, v15, v16);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v14 + 48), (PVOID)*(unsigned __int16 *)(v14 + 40), v17, v18);
      }
      v19 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL);
      if ( *v19 )
      {
        IoAddTriageDumpDataBlock((__int64)v19, (PVOID)2, v15, v16);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL),
          v20,
          v21);
      }
      v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
      if ( v22 && *(_WORD *)(v22 + 56) )
      {
        IoAddTriageDumpDataBlock(v22 + 56, (PVOID)2, v15, v16);
        v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v23 + 64), (PVOID)*(unsigned __int16 *)(v23 + 56), v24, v25);
      }
    }
LABEL_16:
    KeBugCheckEx(0xCAu, 2uLL, BugCheckParameter2, 0LL, 0LL);
  }
  *(_DWORD *)(BugCheckParameter2 + 48) |= 0x4000000u;
  return IopQueryDeviceState((_QWORD *)BugCheckParameter2, 0LL);
}
