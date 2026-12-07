/*
 * XREFs of LdrCreateEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpCreateSoftwareEnclave
 *     LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry
 *     ZwCreateEnclave
 *     ZwFreeVirtualMemory
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS LdrCreateEnclave(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG Reserved,
        SIZE_T Size,
        SIZE_T InitialCommitment,
        ULONG EnclaveType,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  int Enclave; // ebx
  PVOID BaseAddressa[6]; // [rsp+58h] [rbp-30h] BYREF

  BaseAddressa[0] = *BaseAddress;
  Enclave = ZwCreateEnclave(
              ProcessHandle,
              BaseAddressa,
              *(ULONG_PTR *)&Reserved,
              Size,
              InitialCommitment,
              EnclaveType,
              EnclaveInformation,
              EnclaveInformationLength,
              EnclaveError);
  if ( Enclave >= 0 )
  {
    if ( EnclaveType - 16 > 1
      || (Enclave = LdrpCreateSoftwareEnclave((__int64)BaseAddressa[0], Size, EnclaveType), Enclave >= 0) )
    {
      *BaseAddress = BaseAddressa[0];
    }
    else
    {
      ZwFreeVirtualMemory(ProcessHandle, BaseAddressa, 0LL, 0x8000u);
    }
  }
  if ( EnclaveType == 16 )
  {
    LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry(16LL, Enclave);
  }
  return Enclave;
}
