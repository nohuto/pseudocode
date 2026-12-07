/*
 * XREFs of PsUnregisterAvailableCpusChangeNotification
 * Callers:
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     MiZeroPageThread
 * Callees:
 *     KeUnregisterAvailableCpusChangeNotification
 */

void PsUnregisterAvailableCpusChangeNotification(PS_AVAILABLE_CPUS_CHANGE_REGISTRATION RegistrationHandle)
{
  KeUnregisterAvailableCpusChangeNotification((char *)RegistrationHandle);
}
