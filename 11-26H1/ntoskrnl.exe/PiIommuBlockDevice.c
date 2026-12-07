/*
 * XREFs of PiIommuBlockDevice
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PnpIommuBlockUnblockDevice
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiIommuBlockDevice(__int64 a1)
{
  int v2; // ecx

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 )
  {
    v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
    if ( v2 >= 0 )
    {
      *(_BYTE *)(a1 + 16) &= ~2u;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return (unsigned int)v2;
}
