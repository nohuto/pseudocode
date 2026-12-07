/*
 * XREFs of IppFindBestDropCandidateInSet
 * Callers:
 *     IppCheckReassemblyQuota
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindBestDropCandidateInSet(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  ULONG_PTR v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // r8
  int Flink_high; // eax
  unsigned int Blink; // r10d
  unsigned int v15; // r9d
  unsigned int v16; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+88h] [rbp+10h]

  memset(&Context, 0, sizeof(Context));
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart / 100000LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v11 = 1LL;
  if ( *(_DWORD *)(a2 + 64) != 1 )
  {
    v11 = 6LL;
  }
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)&SpinLock[v11];
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&SpinLock[v11], v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(HashTable, &Context) )
  {
    if ( !HIDWORD(i[2].Signature) )
    {
      Flink_high = HIDWORD(i[3].Linkage.Flink);
      Blink = (unsigned int)i[3].Linkage.Blink;
      if ( (_DWORD)v10 == Flink_high )
      {
        v15 = (unsigned int)i[3].Linkage.Blink;
      }
      else
      {
        v15 = Blink / ((int)v10 - Flink_high);
      }
      v16 = Blink / (LODWORD(i[3].Linkage.Flink) - Blink);
      if ( v15 < 0x32 && (!v6 || v7 > v15) )
      {
        v6 = i;
        v7 = v15;
      }
      if ( v16 < 6 && (!v5 || v16 < v8) )
      {
        v5 = i;
        v8 = Blink / (LODWORD(i[3].Linkage.Flink) - Blink);
      }
    }
  }
  if ( !v6 )
  {
    v6 = v5;
  }
  if ( v6 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v6[2]);
    if ( !HIDWORD(v6[2].Signature) )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      return v6;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v6[2]);
  }
  v6 = 0LL;
  KeReleaseSpinLock(SpinLock, NewIrql);
  return v6;
}
