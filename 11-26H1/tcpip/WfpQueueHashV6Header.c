/*
 * XREFs of WfpQueueHashV6Header @ 0x140171674
 * Callers:
 *     GetQueueIndexFromNblFwd @ 0x1401552A8 (GetQueueIndexFromNblFwd.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     ArePortsPresent @ 0x140170C40 (ArePortsPresent.c)
 */

void __fastcall WfpQueueHashV6Header(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r10
  __int64 *v5; // r8
  __int64 v6; // r10
  __int64 *v7; // r8

  if ( __ROR2__(*(_WORD *)(a1 + 4), 8) == 40 )
  {
    WfpUpdateHash(a1 + 8, 0x10u, a3);
    WfpUpdateHash(v4 + 24, 0x10u, v5);
    if ( ArePortsPresent(*(unsigned __int8 *)(v6 + 6)) )
      WfpUpdateHash(a2, 4u, v7);
  }
}
