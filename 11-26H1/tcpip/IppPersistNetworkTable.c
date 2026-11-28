/*
 * XREFs of IppPersistNetworkTable @ 0x140117E48
 * Callers:
 *     IppLocalityTimeout @ 0x14001F6AC (IppLocalityTimeout.c)
 *     IppUpdateNetworkStateWorker @ 0x1401184A0 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x140191090 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x14011826C (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  __int64 Signature_low; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_140230A50 )
  {
    RtlInitEnumerationHashTable(&stru_140230A28, &Enumerator);
    while ( 1 )
    {
      v2 = RtlEnumerateEntryHashTable(&stru_140230A28, &Enumerator);
      if ( !v2 )
        break;
      if ( BYTE4(v2[1].Signature) )
      {
        Signature_low = LODWORD(v2[1].Signature);
        Linkage = v2[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature_low, 0LL, 1LL);
      }
    }
    RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
  }
  KeReleaseSpinLock(&qword_140230A58, v0);
}
