/*
 * XREFs of FlpAllocateMemory @ 0x1400B4C7C
 * Callers:
 *     FlpEtCreateFilterRecordUnderLock @ 0x1400B4A10 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1400B4B78 (FlpEtAddEndpoint.c)
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x140105BF4 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlpCreateTcpWolPattern @ 0x1401070FC (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x140107BE8 (FlpGenerateWolPatternForAddress.c)
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 *     FlpCreateTcpSynWolPattern @ 0x140108670 (FlpCreateTcpSynWolPattern.c)
 *     Fl8pPCFInitializeInterface @ 0x1401355D0 (Fl8pPCFInitializeInterface.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpCreateInterface @ 0x14014D7CC (FlpCreateInterface.c)
 *     FlpSetTaskOffloadParameters @ 0x14014DC90 (FlpSetTaskOffloadParameters.c)
 *     FlpCoalesceMulticastSet @ 0x14014F12C (FlpCoalesceMulticastSet.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1401AD708 (FlIfFindOrCreateCompartment.c)
 *     FlIfpAllocateVirtualInterface @ 0x1401AE0B4 (FlIfpAllocateVirtualInterface.c)
 *     FlIfpRegisterNdisInterface @ 0x1401AE590 (FlIfpRegisterNdisInterface.c)
 *     FlpInitializeDatapathContexts @ 0x1401B1878 (FlpInitializeDatapathContexts.c)
 *     Fl6tStart @ 0x1401B2E50 (Fl6tStart.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401B38D8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAllocateMemory(__int64 a1)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-18h] BYREF

  v2[1] = 0LL;
  v2[0] = 1LL;
  return ExAllocatePool3(64LL, a1, 1735289926LL, v2, 1);
}
