/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0091694
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0090B8C (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0091600 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C020A670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C020A80C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00916C4 (IPSecGetReferenceObjectFromClientInfo.c)
 */

void IPSecDeRefProviderContext()
{
  __int64 v0; // r8

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(&gIPSecNlTaskOffloadClientInfo, 0LL),
         0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 16));
}
