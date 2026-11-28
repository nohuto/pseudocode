/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x140191090
 * Callers:
 *     TcpUpdateGlobalExParameters @ 0x140161D24 (TcpUpdateGlobalExParameters.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppPersistNetworkTable @ 0x140117E48 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_140230A00) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_140230A50 )
    {
      RtlInitEnumerationHashTable(&stru_140230A28, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&stru_140230A28, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          LOBYTE(Blink[1].Flink) &= ~1u;
          Blink->Blink = 0LL;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
    }
    KeReleaseSpinLock(&qword_140230A58, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
