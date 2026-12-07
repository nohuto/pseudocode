/*
 * XREFs of AllowHardwareAcceleratedTransfer
 * Callers:
 *     InitializePhysicalAdapterSegments_0
 *     PartitionRotateCopyCallback
 * Callees:
 *     <none>
 */

char __fastcall AllowHardwareAcceleratedTransfer(__int64 a1)
{
  int v1; // eax

  if ( dword_14008C6E8 )
  {
    LOBYTE(v1) = dword_14008C6E8 == 2;
  }
  else
  {
    return *(_BYTE *)(a1 + 1880) & 1;
  }
  return v1;
}
