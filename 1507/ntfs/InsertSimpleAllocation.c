/*
 * XREFs of InsertSimpleAllocation @ 0x1C00B0CF8
 * Callers:
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00B0E30 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00DC360 (NtfsRestartDeleteSimpleAllocation.c)
 */

__int64 __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, void *a3, _QWORD *a4, __int64 a5)
{
  int v8; // r15d
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // [rsp+78h] [rbp-30h]

  v8 = a1;
  v11 = a4[1];
  v9 = a4[3];
  NtfsPinMappedData(a1, a2, *(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), a4);
  NtfsRestartInsertSimpleAllocation(a3);
  result = NtfsWriteLog(
             v8,
             a2,
             *a4,
             14,
             v9,
             *(unsigned __int16 *)(v9 + 8),
             15,
             0LL,
             0,
             *(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 677),
             0,
             (unsigned __int16)v9 - (unsigned __int16)v11,
             *(_DWORD *)(a2 + 672));
  *(_QWORD *)(v11 + 8) = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 652);
    *(_DWORD *)(a5 + 4) = *((_DWORD *)a4 + 6) - *((_DWORD *)a4 + 2);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(a4[1] + 8LL);
    result = a4[1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result + 16);
  }
  return result;
}
