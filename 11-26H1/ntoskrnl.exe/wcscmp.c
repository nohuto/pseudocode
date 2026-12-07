/*
 * XREFs of wcscmp
 * Callers:
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmValidateDeviceContainerName
 *     EtwStartAutoLogger
 *     HdlspAddLogEntry
 *     PiDcContainerRequiresConfiguration
 *     PiDcUpdateDeviceContainerMembership
 *     PiDqDispatch
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     <none>
 */

int __cdecl wcscmp(const wchar_t *Str1, const wchar_t *Str2)
{
  int v2; // r8d

  while ( 1 )
  {
    v2 = *Str1 - *Str2;
    if ( v2 || !*Str2 )
    {
      break;
    }
    ++Str1;
    ++Str2;
  }
  return (v2 > 0) - ((unsigned int)v2 >> 31);
}
