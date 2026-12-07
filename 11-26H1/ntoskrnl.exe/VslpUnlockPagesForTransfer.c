/*
 * XREFs of VslpUnlockPagesForTransfer
 * Callers:
 *     PspGetSetContextInternal
 *     VslCaptureImageHotPatchMetadata
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslConnectSwInterrupt
 *     VslCreateEnclave
 *     VslCreateSecureImageSection
 *     VslCreateSecureSection
 *     VslDebugReadWriteSecureProcess
 *     VslFillSecureAllocation
 *     VslFinishStartSecureProcessor
 *     VslFreePoolTransferObject
 *     VslGetEtwDebugId
 *     VslGetOnDemandDebugChallenge
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureProcess
 *     VslIumEfiRuntimeService
 *     VslLoadEnclaveData
 *     VslLoadEnclaveModule
 *     VslObtainHotPatchUndoTable
 *     VslPrepareSecureImageRelocations
 *     VslQueryActiveSecurePatches
 *     VslQueryRuntimeAttestationReport
 *     VslQuerySecureKernelProfileInformation
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterSecurePatch
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRetrieveMailbox
 *     VslStartSecureProcessor
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     MmUnlockPages
 */

void __fastcall VslpUnlockPagesForTransfer(__int64 **a1)
{
  struct _MDL *v2; // rdi
  struct _MDL *v3; // rcx

  if ( (*((_BYTE *)a1 + 18) & 2) != 0 )
  {
    MmUnlockPages((PMDL)(a1 + 1));
  }
  if ( ((_DWORD)a1[8] & 8) != 0 )
  {
    v2 = (struct _MDL *)*a1;
    while ( v2 )
    {
      if ( (v2->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(v2);
      }
      v3 = v2;
      v2 = v2->Next;
      if ( ((_DWORD)a1[8] & 0x20) == 0 )
      {
        ExFreePoolWithTag(v3, 0);
      }
    }
  }
  if ( ((_DWORD)a1[8] & 0x20) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VslpReservedTransferLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&VslpReservedTransferLock);
    }
    KeAbPostRelease((ULONG_PTR)&VslpReservedTransferLock);
    KeLeaveCriticalRegion();
  }
}
