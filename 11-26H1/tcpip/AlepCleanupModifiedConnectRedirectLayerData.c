/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1400AFDF8
 * Callers:
 *     AleInspectConnectRequestComplete @ 0x1400AFA60 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1400B0430 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneConnectRedirectLayerData(a1);
  return result;
}
