/*
 * XREFs of IPSecDeRefProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecRefNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // r8

  v2 = (volatile signed __int32 *)&unk_140232770;
  if ( a2 )
  {
    v2 = (volatile signed __int32 *)&unk_140232780;
  }
  if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFE) == 3 )
  {
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
  }
}
