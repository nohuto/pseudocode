/*
 * XREFs of RaidAdapterDisableNonPoFxMiniportInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableNonPoFxMiniportInterface(UNICODE_STRING *a1)
{
  NTSTATUS result; // eax

  if ( a1[362].Buffer )
  {
    return IoSetDeviceInterfaceState(a1 + 362, 0);
  }
  return result;
}
