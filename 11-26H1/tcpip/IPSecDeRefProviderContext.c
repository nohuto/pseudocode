/*
 * XREFs of IPSecDeRefProviderContext @ 0x14012EEC4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1401A0A64 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1401A10E0 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140273D80 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402740C0 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // r8

  v2 = (volatile signed __int32 *)&unk_140232770;
  if ( a2 )
    v2 = (volatile signed __int32 *)&unk_140232780;
  if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
