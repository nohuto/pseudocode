/*
 * XREFs of RaidAdapterStop
 * Callers:
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterReleaseResources
 *     RaidAdapterStopDeviceIrp
 * Callees:
 *     RaidAdapterStopAdapter
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterStop(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 608) || !*(_QWORD *)(a1 + 616) )
  {
    return 0LL;
  }
  if ( RaidIsAdapterControlSupported(a1 + 376, 1) )
  {
    return (unsigned int)RaidAdapterStopAdapter(a1);
  }
  return v1;
}
