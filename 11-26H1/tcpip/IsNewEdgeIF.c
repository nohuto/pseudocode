/*
 * XREFs of IsNewEdgeIF @ 0x1400FCDC0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 */

_BOOL8 __fastcall IsNewEdgeIF(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  int v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v8) = a4;
  v7 = 0;
  LOBYTE(v8) = 0;
  return (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a3 + 56), &v7)
      && AleEdgeIFsLookupCachedAction(a2, *(_QWORD *)(a1 + 16), 1, v7, &v8) == 0;
}
