/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005DF7C
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18005DDA0 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_tziCache__ @ 0x180167B40 (_dynamic_atexit_destructor_for__g_tziCache__.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180532CC0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180545D8C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     GetProcessHeap_0 @ 0x18013B32C (GetProcessHeap_0.c)
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap_0; // rax

  if ( lpMem )
  {
    ProcessHeap_0 = GetProcessHeap_0();
    HeapFree_0(ProcessHeap_0, 0, lpMem);
  }
}
