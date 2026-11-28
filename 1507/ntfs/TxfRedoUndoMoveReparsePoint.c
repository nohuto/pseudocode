/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C01D365C
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01B1F14 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  bool v12; // r12
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  _RTL_AVL_TABLE *v19; // rdx
  LARGE_INTEGER *Scb; // rax
  __int64 v21; // rdi
  __int64 QuadPart; // rcx
  int v23; // [rsp+20h] [rbp-148h]
  int v24; // [rsp+20h] [rbp-148h]
  _QWORD v25[12]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE Buffer[16]; // [rsp+E0h] [rbp-88h] BYREF
  int v27; // [rsp+F0h] [rbp-78h]
  __int64 v28; // [rsp+F4h] [rbp-74h]

  memset(v25, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3232396, v10, (_DWORD *)(a4 + 8), a4);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D0031528CLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3232396);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 3232396LL);
  }
  NtfsCleanupAttributeContext(v9, v25);
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3232419, v11, (_DWORD *)(a3 + 8), a3);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152A3LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3232419);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 3232419LL);
  }
  v12 = *(_BYTE *)(v25[0] + 8LL) != 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL));
  TxfMoveReparsePoint(a1, a3, a4, (__int64)v25);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 88), 1, a2, *(_DWORD *)(a4 + 164), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a4,
    v13,
    v14,
    v23,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v15,
    v16,
    v24,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v18 = *(_QWORD *)(a3 + 8);
    v19 = *(_RTL_AVL_TABLE **)(a4 + 88);
    v27 = *(_DWORD *)(a4 + 164);
    v28 = v18;
    RtlDeleteElementGenericTableAvl(v19 + 57, Buffer);
  }
  if ( v12 )
  {
    Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      Scb[30].LowPart = 0;
      QuadPart = NtfsLarge0.QuadPart;
      Scb[3] = NtfsLarge0;
      Scb[4].QuadPart = 0LL;
      LOBYTE(QuadPart) = NtfsStatusDebugFlags;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 3232522);
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(QuadPart, v21, 0);
    }
  }
  NtfsCleanupAttributeContext(v17, v25);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL) + 168LL));
}
