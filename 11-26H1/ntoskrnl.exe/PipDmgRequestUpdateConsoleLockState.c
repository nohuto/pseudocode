/*
 * XREFs of PipDmgRequestUpdateConsoleLockState
 * Callers:
 *     PipDmgFlushQueueAndRestartDevices
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PipDmgRequestUpdateConsoleLockState(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // rcx
  _WORD *v8; // rcx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  _WORD *v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // r9

  if ( PipDmaGuardPolicy == 3 )
  {
    if ( BugCheckParameter2 )
    {
      IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 2), a3, a4);
      v7 = *(_QWORD *)(BugCheckParameter2 + 8);
      if ( v7 )
      {
        IoAddTriageDumpDataBlock(v7, (PVOID)(unsigned int)*(__int16 *)(v7 + 2), v5, v6);
        v8 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL);
        if ( *v8 )
        {
          IoAddTriageDumpDataBlock((__int64)v8, (PVOID)2, v5, v6);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
            v9,
            v10);
        }
      }
      v11 = *(_QWORD *)(BugCheckParameter2 + 312);
      v12 = *(_QWORD *)(v11 + 40);
      if ( v12 )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v11 + 40), (PVOID)0x388, v5, v6);
        if ( *(_WORD *)(v12 + 40) )
        {
          IoAddTriageDumpDataBlock(v12 + 40, (PVOID)2, v13, v14);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v12 + 48), (PVOID)*(unsigned __int16 *)(v12 + 40), v15, v16);
        }
        v17 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL);
        if ( *v17 )
        {
          IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v13, v14);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL),
            v18,
            v19);
        }
        v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
        if ( v20 )
        {
          if ( *(_WORD *)(v20 + 56) )
          {
            IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2, v13, v14);
            v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v21 + 56), v22, v23);
          }
        }
      }
    }
    KeBugCheckEx(0xCAu, 0x11uLL, BugCheckParameter2, 0LL, 0LL);
  }
  return PnpRequestDeviceAction((PVOID)BugCheckParameter2, 0LL, 0LL, 0LL);
}
