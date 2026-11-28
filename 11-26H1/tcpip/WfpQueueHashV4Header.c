/*
 * XREFs of WfpQueueHashV4Header @ 0x1401715F8
 * Callers:
 *     GetQueueIndexFromNblFwd @ 0x1401552A8 (GetQueueIndexFromNblFwd.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     ArePortsPresent @ 0x140170C40 (ArePortsPresent.c)
 */

void __fastcall WfpQueueHashV4Header(_BYTE *a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r10
  __int64 *v5; // r8
  __int64 v6; // r10
  __int16 v7; // cx
  __int64 *v8; // r8

  if ( 4 * (*a1 & 0xF) == 20 )
  {
    WfpUpdateHash((__int64)(a1 + 12), 4u, a3);
    WfpUpdateHash(v4 + 16, 4u, v5);
    v7 = *(_WORD *)(v6 + 6);
    if ( (v7 & 0x20) == 0 && !(8 * __ROR2__(v7 & 0xFF1F, 8)) && ArePortsPresent(*(unsigned __int8 *)(v6 + 9)) )
      WfpUpdateHash(a2, 4u, v8);
  }
}
