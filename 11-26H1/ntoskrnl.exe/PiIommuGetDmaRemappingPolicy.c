/*
 * XREFs of PiIommuGetDmaRemappingPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     <none>
 */

char __fastcall PiIommuGetDmaRemappingPolicy(__int64 a1)
{
  if ( a1 )
  {
    return *(_BYTE *)(a1 + 16) & 1;
  }
  else
  {
    return 0;
  }
}
