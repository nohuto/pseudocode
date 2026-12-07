/*
 * XREFs of IvtDetachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     IvtAttachDeviceDomainInternal
 */

__int64 __fastcall IvtDetachDeviceDomain(__int64 a1, __int64 a2)
{
  return IvtAttachDeviceDomainInternal(a1, a2, 0LL);
}
