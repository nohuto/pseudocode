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
  __int64 v6; // rdx
  __int64 v7; // r8

  Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
  PsReferenceSiloContext(Object);
  v7 = a3 != 0 ? 0x1E4 : 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&Object[v7 + 1536], a2, 0) )
  {
    ExpFreeAsid(a2 - 1, Object);
    ObfDereferenceObject(Object);
    return 0LL;
  }
  else
  {
    if ( ExIsSvmPasidMsrUpdateRequiredForProcess((__int64)Object, v6, v7) )
    {
      PsUpdateSvmProcessPasidAllThreads((__int64)Object);
    }
    return 1LL;
  }
}
