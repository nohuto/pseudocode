/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0091668
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0090B8C (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0091600 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C020A670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C020A80C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00916C4 (IPSecGetReferenceObjectFromClientInfo.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax

  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               &gIPSecNlTaskOffloadClientInfo,
                                                               0LL);
  return qword_1C01C2990 & -(__int64)(RoReferenceEx(ReferenceObjectFromClientInfo) != 0);
}
