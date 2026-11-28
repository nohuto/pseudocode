/*
 * XREFs of IsNetDriveStub @ 0x1802FAC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall IsNetDriveStub(int iDrive)
{
  return IsNetDrive(iDrive);
}
