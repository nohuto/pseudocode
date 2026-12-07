/*
 * XREFs of MiAssignDefaultChannel
 * Callers:
 *     MiAllocatePageFileReadResources
 *     MiCopyOnWriteGetPage
 *     MiCreateSharedZeroPages
 *     MiFindContiguousPagesPrepare
 *     MiGetHugeRange
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPage
 *     MiGetSinglePageToZero
 *     MiInitializePoolPageChainPacket
 *     MiMakePageAvoidRead
 *     MiZeroLargePage
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall MiAssignDefaultChannel(unsigned int a1)
{
  __int64 v1; // rax
  unsigned __int8 i; // dl

  v1 = 56320LL * a1 + qword_140E38090;
  if ( (*(_DWORD *)(v1 + 14096) & 1) != 0 )
  {
    for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
    {
      if ( *(_BYTE *)(v1 + i + 14149) == 1 )
      {
        return i;
      }
    }
    for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
    {
      if ( *(_BYTE *)(v1 + i + 14149) == 2 )
      {
        return i;
      }
    }
  }
  return 0;
}
