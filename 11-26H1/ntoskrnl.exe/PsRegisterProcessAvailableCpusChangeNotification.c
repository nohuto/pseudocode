/*
 * XREFs of PsRegisterProcessAvailableCpusChangeNotification
 * Callers:
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     MiZeroPageThread
 * Callees:
 *     KeRegisterAvailableCpusChangeNotification
 */

NTSTATUS PsRegisterProcessAvailableCpusChangeNotification(
        PEPROCESS Process,
        PS_AVAILABLE_CPUS_CHANGE_CALLBACK *Callback,
        PVOID Context,
        PULONG64 ObservedSequenceNumber,
        PS_AVAILABLE_CPUS_CHANGE_REGISTRATION *RegistrationHandle)
{
  return KeRegisterAvailableCpusChangeNotification(
           (ULONGLONG **)Process,
           (__int64)Callback,
           (__int64)Context,
           ObservedSequenceNumber,
           RegistrationHandle);
}
