/*
 * XREFs of NtfsPreparePinWriteStream @ 0x1C0098B1C
 * Callers:
 *     GetIndexBuffer @ 0x1C00987B4 (GetIndexBuffer.c)
 *     NtfsExtendDataStream @ 0x1C00FE670 (NtfsExtendDataStream.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0168D00 (NtfsWriteCorruptLogHeaderUnit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        ULONG a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 329071, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x650005056FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 329071);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329071LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 264), &v10, a4, 1u, *(_DWORD *)(a1 + 8) & 1, a6, a7);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 329093);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329093LL);
  }
  return result;
}
