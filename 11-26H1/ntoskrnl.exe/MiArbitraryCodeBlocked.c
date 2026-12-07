/*
 * XREFs of MiArbitraryCodeBlocked
 * Callers:
 *     MiAllowProtectionChange
 *     MiInitializeImageMapParameters
 *     MiMapViewOfSection
 *     MiReserveUserMemoryPrepare
 * Callees:
 *     EtwTimLogProhibitDynamicCode
 *     EtwTraceMemoryAcg
 */

__int64 __fastcall MiArbitraryCodeBlocked(__int64 a1)
{
  int v2; // ecx
  int v3; // edx

  v2 = *(_DWORD *)(a1 + 1872);
  v3 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000;
  if ( (v2 & 0x100) == 0 || v3 )
  {
    if ( (v2 & 0x800) != 0 && !v3 )
    {
      EtwTimLogProhibitDynamicCode(1, a1);
    }
    EtwTraceMemoryAcg(0);
    return 0LL;
  }
  else
  {
    EtwTraceMemoryAcg(0x80000000);
    EtwTimLogProhibitDynamicCode(2, a1);
    return 3221227012LL;
  }
}
