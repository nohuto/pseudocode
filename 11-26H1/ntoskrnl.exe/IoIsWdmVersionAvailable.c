/*
 * XREFs of IoIsWdmVersionAvailable
 * Callers:
 *     DifIoIsWdmVersionAvailableWrapper
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoIsWdmVersionAvailable(UCHAR MajorVersion, UCHAR MinorVersion)
{
  return MajorVersion < 6u || MajorVersion == 6 && !MinorVersion;
}
