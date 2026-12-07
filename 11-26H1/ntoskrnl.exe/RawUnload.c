/*
 * XREFs of RawUnload
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 */

LONG_PTR RawUnload()
{
  ObfDereferenceObject(RawDeviceTapeObject);
  ObfDereferenceObject(RawDeviceCdRomObject);
  return ObfDereferenceObject(RawDeviceDiskObject);
}
