/*
 * XREFs of IppPersistNetworkTable
 * Callers:
 *     IpNlpFeatureFallbackFlush
 *     IppLocalityTimeout
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  int Signature; // edx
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
      {
        break;
      }
      if ( BYTE4(v2[1].Signature) )
      {
        Signature = v2[1].Signature;
        Linkage = v2[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1, (__int64)Linkage.Flink);
      }
    }
    RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
  }
  KeReleaseSpinLock(&qword_140230A58, v0);
}
