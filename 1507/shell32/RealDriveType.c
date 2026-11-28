/*
 * XREFs of RealDriveType @ 0x18024F830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall RealDriveType(int iDrive, BOOL fOKToHitNet)
{
  return DriveType(iDrive);
}
