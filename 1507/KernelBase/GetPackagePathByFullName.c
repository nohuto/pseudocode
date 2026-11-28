/*
 * XREFs of GetPackagePathByFullName @ 0x180030E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  unsigned __int16 *v3; // r9

  if ( packageFullName && pathLength && (!*pathLength || path) )
    return ARI::GetPackagePathForFullName(
             (ARI *)packageFullName,
             (const unsigned __int16 *)pathLength,
             (unsigned int *)path,
             v3);
  else
    return 87;
}
