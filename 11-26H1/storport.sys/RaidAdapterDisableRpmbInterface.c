/*
 * XREFs of RaidAdapterDisableRpmbInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableRpmbInterface(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)(a1 + 5616) )
  {
    return IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 5608), 0);
  }
  return result;
}
