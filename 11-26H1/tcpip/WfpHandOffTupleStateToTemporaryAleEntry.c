/*
 * XREFs of WfpHandOffTupleStateToTemporaryAleEntry @ 0x140137128
 * Callers:
 *     WfpGetConnectionContext @ 0x140017E60 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x14010F824 (WfpCheckForTupleStateOnIcmpError.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 *     WfpAleDestroyTupleEntry @ 0x14015639C (WfpAleDestroyTupleEntry.c)
 *     HandOffIpsecStateToAleEntry @ 0x14016F0B4 (HandOffIpsecStateToAleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x140170488 (WfpFreeTemporaryAleEndpoint.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpHandOffTupleStateToTemporaryAleEntry(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rbx
  unsigned __int16 v7; // bp
  char v8; // al
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // r12d
  __int64 *v12; // rbx

  v3 = 0LL;
  v7 = 2;
  if ( *(_WORD *)(a1 + 88) != 4 )
    v7 = 23;
  v8 = *(_BYTE *)(a1 + 126);
  if ( v8 == 6 )
  {
    v9 = WfpPoolAllocNonPaged(752LL, 0x35456C41u, a2);
    if ( v9 )
      goto LABEL_11;
    memset((void *)*a2, 0, 0x2F0uLL);
    v10 = *a2;
    v11 = 6;
    v12 = a2;
  }
  else
  {
    v9 = 0LL;
    v11 = 17;
    if ( v8 != 17 )
      goto LABEL_14;
    v9 = WfpPoolAllocNonPaged(632LL, 0x35456C41u, a3);
    if ( v9 )
      goto LABEL_11;
    memset((void *)*a3, 0, 0x278uLL);
    v12 = a3;
    v10 = *a3;
  }
  WfpAleInitializeEpochContext(v7, v11, 0, 0, 0, v10 + 360);
  v3 = *v12;
  v9 = HandOffIpsecStateToAleEntry((void *)(a1 + 128));
  if ( !v9 )
  {
    _InterlockedOr((volatile signed __int32 *)(v3 + 48), 0x10000000u);
    *(_DWORD *)(v3 + 40) = *(unsigned __int8 *)(a1 + 126);
    *(_WORD *)(v3 + 62) = *(_WORD *)(a1 + 122);
    *(_WORD *)(v3 + 64) = *(_WORD *)(a1 + 124);
    KeInitializeSpinLock((PKSPIN_LOCK)v3);
    *(_DWORD *)(v3 + 8) = 0;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  WfpFreeTemporaryAleEndpoint((PKSPIN_LOCK)v3);
  if ( *(_BYTE *)(a1 + 126) == 6 )
    *a2 = 0LL;
  else
    *a3 = 0LL;
LABEL_14:
  WfpAleDestroyTupleEntry(a1);
  if ( v9 )
    WfpReportError(v9, "WfpHandOffTupleStateToTemporaryAleEntry");
  return v9;
}
