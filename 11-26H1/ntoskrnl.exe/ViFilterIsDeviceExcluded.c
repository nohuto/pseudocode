/*
 * XREFs of ViFilterIsDeviceExcluded
 * Callers:
 *     VfFilterAttach
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     RtlEqualUnicodeString
 */

_BOOL8 __fastcall ViFilterIsDeviceExcluded(PDEVICE_OBJECT a1)
{
  char *DriverSection; // rcx
  const UNICODE_STRING *v3; // rbx

  if ( a1->DriverObject != VfFilterDriverObject )
  {
    if ( !HviIsAnyHypervisorPresent() )
    {
      return 0LL;
    }
    DriverSection = (char *)a1->DriverObject->DriverSection;
    if ( !DriverSection )
    {
      return 0LL;
    }
    v3 = (const UNICODE_STRING *)(DriverSection + 88);
    if ( !RtlEqualUnicodeString(&VfVidName, (PCUNICODE_STRING)(DriverSection + 88), 1u)
      && !RtlEqualUnicodeString(&VfSynth3DvscName, v3, 1u) )
    {
      return RtlEqualUnicodeString(&VfSynth3DvspName, v3, 1u) != 0;
    }
  }
  return 1LL;
}
