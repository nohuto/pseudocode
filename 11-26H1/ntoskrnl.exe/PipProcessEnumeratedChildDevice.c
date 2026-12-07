/*
 * XREFs of PipProcessEnumeratedChildDevice
 * Callers:
 *     PipEnumerateCompleted
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     ObfDereferenceObject
 *     PipAllocateDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PpDevNodeInsertIntoTree
 *     PpProfileCancelTransitioningDock
 */

void __fastcall PipProcessEnumeratedChildDevice(__int64 a1, ULONG_PTR a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // rsi
  __int64 v7; // rsi
  int v8; // edx
  int DeviceNode; // eax
  __int64 v10; // rsi
  int v11; // ebp
  __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // rcx
  _WORD *v15; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  _WORD *v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // r9
  __int64 v31; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 312);
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
  {
    IoAddTriageDumpDataBlock(a2, (PVOID)*(unsigned __int16 *)(a2 + 2), a3, a4);
    v14 = *(_QWORD *)(a2 + 8);
    if ( v14 )
    {
      IoAddTriageDumpDataBlock(v14, (PVOID)(unsigned int)*(__int16 *)(v14 + 2), v12, v13);
      v15 = (_WORD *)(*(_QWORD *)(a2 + 8) + 56LL);
      if ( *v15 )
      {
        IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2, v12, v13);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 56LL),
          v16,
          v17);
      }
    }
    v18 = *(_QWORD *)(a2 + 312);
    v19 = *(_QWORD *)(v18 + 40);
    if ( v19 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 40), (PVOID)0x388, v12, v13);
      if ( *(_WORD *)(v19 + 40) )
      {
        IoAddTriageDumpDataBlock(v19 + 40, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v19 + 48), (PVOID)*(unsigned __int16 *)(v19 + 40), v22, v23);
      }
      v24 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL) + 56LL);
      if ( *v24 )
      {
        IoAddTriageDumpDataBlock((__int64)v24, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL) + 56LL),
          v25,
          v26);
      }
      v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL) + 16LL);
      if ( v27 && *(_WORD *)(v27 + 56) )
      {
        IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v20, v21);
        v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v29, v30);
      }
    }
    KeBugCheckEx(0xCAu, 4uLL, a2, 0LL, 0LL);
  }
  v7 = *(_QWORD *)(v4 + 40);
  v31 = v7;
  if ( v7 )
  {
    PipSetDevNodeFlags(v7, 0x10u);
    if ( *(_DWORD *)(v7 + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(v7, v8);
    }
    goto LABEL_5;
  }
  DeviceNode = PipAllocateDeviceNode(a2, (__int64)&v31);
  v10 = v31;
  v11 = DeviceNode;
  if ( !v31 )
  {
LABEL_5:
    ObfDereferenceObject((PVOID)a2);
    return;
  }
  PipSetDevNodeFlags(v31, 0x10u);
  *(_DWORD *)(a2 + 48) |= 0x1000u;
  PpDevNodeInsertIntoTree(a1, v10);
  if ( v11 == -1073740946 )
  {
    PipSetDevNodeProblem(v10, 49, -1073740946);
  }
}
