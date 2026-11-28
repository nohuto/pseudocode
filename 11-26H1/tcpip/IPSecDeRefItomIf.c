/*
 * XREFs of IPSecDeRefItomIf @ 0x140123704
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecUninitOffloadParams @ 0x140268A90 (IPSecUninitOffloadParams.c)
 *     IPSecDestroyItomIfdb @ 0x14026C7B8 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecIsOffloadStateValid @ 0x140271800 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1402723D8 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecDestroyItomIf @ 0x14019D110 (IPSecDestroyItomIf.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = IPSecDestroyItomIf(a2);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
