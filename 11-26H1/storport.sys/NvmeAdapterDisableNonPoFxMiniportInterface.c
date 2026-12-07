/*
 * XREFs of NvmeAdapterDisableNonPoFxMiniportInterface
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NvmeAdapterDisableNonPoFxMiniportInterface(__int64 a1)
{
  UNICODE_STRING *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(UNICODE_STRING **)(a1 + 160);
  if ( v1[21].Buffer )
  {
    return IoSetDeviceInterfaceState(v1 + 21, 0);
  }
  return result;
}
