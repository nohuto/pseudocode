/*
 * XREFs of IppReassemblyInterfaceCleanup @ 0x1400CEDBC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 *     IppRemoveReassembly @ 0x14001B8F8 (IppRemoveReassembly.c)
 */

void __fastcall IppReassemblyInterfaceCleanup(_LIST_ENTRY *a1)
{
  _LIST_ENTRY *Blink; // rbx
  KSPIN_LOCK *v3; // rbp
  _RTL_DYNAMIC_HASH_TABLE *p_Blink; // rsi
  KIRQL v5; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  KSPIN_LOCK *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-68h] BYREF

  Blink = a1->Flink[2].Blink;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = (KSPIN_LOCK *)&Blink[1397];
  p_Blink = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1397].Blink;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Blink[1397]);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1397].Blink, &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable(p_Blink, &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( v6[2].Linkage.Blink == a1 )
    {
      IppRemoveReassembly((__int64)v3, (__int64)v6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7[2]);
      v8 = (KSPIN_LOCK *)&v7[2];
      if ( HIDWORD(v7[2].Signature) == 1 )
      {
        HIDWORD(v7[2].Signature) = 2;
        v7[2].Linkage.Blink = 0LL;
        KeReleaseSpinLockFromDpcLevel(v8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v8);
        IppDeleteReassembly(v7);
      }
    }
  }
  RtlEndEnumerationHashTable(p_Blink, &Enumerator);
  KeReleaseSpinLock(v3, v5);
}
