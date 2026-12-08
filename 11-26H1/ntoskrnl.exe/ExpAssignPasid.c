/*
 * XREFs of ExpAssignPasid
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 *     ExpFreeAsid
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     PsUpdateSvmProcessPasidAllThreads
 */

__int64 __fastcall ExpAssignPasid(char *Object, signed __int32 a2, char a3)
{
  Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
  PsReferenceSiloContext(Object);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&Object[(a3 != 0 ? 0x1E4 : 0) + 1536], a2, 0) )
  {
    ExpFreeAsid(a2 - 1, Object);
    ObfDereferenceObject(Object);
    return 0LL;
  }
  else
  {
    if ( ExIsSvmPasidMsrUpdateRequiredForProcess((__int64)Object) )
    {
      PsUpdateSvmProcessPasidAllThreads((__int64)Object);
    }
    return 1LL;
  }
}
