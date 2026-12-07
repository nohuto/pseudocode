/*
 * XREFs of WfpQueueHashV4Header
 * Callers:
 *     GetQueueIndexFromNblFwd
 * Callees:
 *     ArePortsPresent
 *     WfpUpdateHash
 */

void __fastcall WfpQueueHashV4Header(_BYTE *a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r10
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r10
  __int16 v8; // cx
  __int64 *v9; // r8

  if ( 4 * (*a1 & 0xF) == 20 )
  {
    WfpUpdateHash((__int64)(a1 + 12), 4u, a3);
    WfpUpdateHash(v4 + 16, 4u, v5);
    v8 = *(_WORD *)(v7 + 6);
    if ( (v8 & 0x20) == 0 && !(8 * __ROR2__(v8 & 0xFF1F, 8)) && ArePortsPresent(*(unsigned __int8 *)(v7 + 9), v6) )
    {
      WfpUpdateHash(a2, 4u, v9);
    }
  }
}
