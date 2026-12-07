/*
 * XREFs of MiCheckWriteInProgressFault
 * Callers:
 *     MiResolveTransitionFault
 *     MiStandbyPageContentsIntact
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCheckWriteInProgressFault(__int64 a1)
{
  if ( (MiFlags & 0x80000) != 0 )
  {
    return ((*(_QWORD *)(a1 + 16) >> 5) & 0x1F) == 0 && ((*(_QWORD *)(a1 + 16) >> 5) & 2) != 0 ? 0xC0000017 : 0;
  }
  else
  {
    return 0LL;
  }
}
