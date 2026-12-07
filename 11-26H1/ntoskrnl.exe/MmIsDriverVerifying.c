/*
 * XREFs of MmIsDriverVerifying
 * Callers:
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopGetBasicInformationFile
 *     IopParseDevice
 *     IopQueryInformation
 *     IopReadFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     IovUtilIsVerifiedDeviceStack
 *     NtLockFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     VfGetPristineDispatchRoutine
 *     VfGetPristineDriverInit
 * Callees:
 *     <none>
 */

LOGICAL __stdcall MmIsDriverVerifying(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL result; // eax
  _DWORD *DriverSection; // rcx

  result = 0;
  if ( (_DWORD)VfRuleClasses )
  {
    DriverSection = DriverObject->DriverSection;
    if ( DriverSection )
    {
      LOBYTE(result) = (DriverSection[26] & 0x2000000) != 0;
    }
  }
  return result;
}
