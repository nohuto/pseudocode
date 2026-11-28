/*
 * XREFs of WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01395B4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0138D30 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0138FD0 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpAleInitializeEpochContext @ 0x1C0079774 (WfpAleInitializeEpochContext.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C0135568 (HandOffIpsecStateToAleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0138EE0 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0148664 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpHandOffTupleStateToTemporaryAleEntry(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int16 v8; // bp
  char v9; // al

  v3 = 0LL;
  v4 = 0LL;
  v8 = 2;
  if ( *(_WORD *)(a1 + 80) != 4 )
    v8 = 23;
  v9 = *(_BYTE *)(a1 + 118);
  if ( v9 == 6 )
  {
    v3 = WfpPoolAllocNonPaged(0x2A8uLL, 0x35456C41u, a2);
    if ( v3 )
      goto LABEL_11;
    memset((void *)*a2, 0, 0x2A8uLL);
    WfpAleInitializeEpochContext(v8, 6, 0, 0, 0, *a2 + 328);
    v4 = *a2;
  }
  else
  {
    if ( v9 != 17 )
      goto LABEL_14;
    v3 = WfpPoolAllocNonPaged(0x248uLL, 0x35456C41u, a3);
    if ( v3 )
      goto LABEL_11;
    memset((void *)*a3, 0, 0x248uLL);
    WfpAleInitializeEpochContext(v8, 17, 0, 0, 0, *a3 + 328);
    v4 = *a3;
  }
  v3 = HandOffIpsecStateToAleEntry((_OWORD *)(a1 + 120), v4);
  if ( !v3 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 32), 0x10000000u);
    *(_DWORD *)(v4 + 24) = *(unsigned __int8 *)(a1 + 118);
    *(_WORD *)(v4 + 42) = *(_WORD *)(a1 + 114);
    *(_WORD *)(v4 + 44) = *(_WORD *)(a1 + 116);
    KeInitializeSpinLock((PKSPIN_LOCK)v4);
    *(_DWORD *)(v4 + 8) = 0;
    goto LABEL_14;
  }
LABEL_11:
  WfpFreeTemporaryAleEndpoint(v4);
  if ( *(_BYTE *)(a1 + 118) == 6 )
    *a2 = 0LL;
  else
    *a3 = 0LL;
LABEL_14:
  WfpAleDestroyTupleEntry(a1);
  if ( v3 )
    WfpReportError(v3, (int)"WfpHandOffTupleStateToTemporaryAleEntry");
  return v3;
}
