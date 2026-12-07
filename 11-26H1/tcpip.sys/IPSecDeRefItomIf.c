/*
 * XREFs of IPSecDeRefItomIf
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecDestroyItomIfdb
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecIsOffloadStateValid
 *     IPsecIsOptionsOffloadableOnInterface
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecPlumbSa
 *     IPSecRebalanceOffloadedSas
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPSecUninitOffloadParams
 * Callees:
 *     IPSecDestroyItomIf
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, PVOID *a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 6, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = IPSecDestroyItomIf(a2);
    *a2 = 0LL;
  }
  return result;
}
