/*
 * XREFs of PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 * Callers:
 *     PiQueryPowerRelations
 *     PnpDeviceActionWorker
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     IoAddTriageDumpDataBlock
 */

char __fastcall PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        __int64 a3,
        SIZE_T a4)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  char result; // al
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // rcx
  _WORD *v11; // rcx
  __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // r8
  SIZE_T v19; // r9
  _WORD *v20; // rcx
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9

  v4 = a2;
  if ( !BugCheckParameter2 )
  {
    goto LABEL_18;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL);
  if ( !v6 || (*(_DWORD *)(v6 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 2), v4, a4);
    v10 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v10 )
    {
      IoAddTriageDumpDataBlock(v10, (PVOID)(unsigned int)*(__int16 *)(v10 + 2), v8, v9);
      v11 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL);
      if ( *v11 )
      {
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)2, v8, v9);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL),
          v12,
          v13);
      }
    }
    v14 = *(_QWORD *)(BugCheckParameter2 + 312);
    v15 = *(_QWORD *)(v14 + 40);
    if ( v15 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v14 + 40), (PVOID)0x388, v8, v9);
      if ( *(_WORD *)(v15 + 40) )
      {
        IoAddTriageDumpDataBlock(v15 + 40, (PVOID)2, v16, v17);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v15 + 48), (PVOID)*(unsigned __int16 *)(v15 + 40), v18, v19);
      }
      v20 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL);
      if ( *v20 )
      {
        IoAddTriageDumpDataBlock((__int64)v20, (PVOID)2, v16, v17);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL),
          v21,
          v22);
      }
      v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
      if ( v23 && *(_WORD *)(v23 + 56) )
      {
        IoAddTriageDumpDataBlock(v23 + 56, (PVOID)2, v16, v17);
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v24 + 64), (PVOID)*(unsigned __int16 *)(v24 + 56), v25, v26);
      }
    }
LABEL_18:
    KeBugCheckEx(0xCAu, 2uLL, BugCheckParameter2, 0LL, 0LL);
  }
  result = v6 + 40;
  if ( v6 != -40 )
  {
    return PnpRaiseNtPlugPlayDevicePropertyChangeEvent(BugCheckParameter2, *(const wchar_t **)(v6 + 48), v4);
  }
  return result;
}
