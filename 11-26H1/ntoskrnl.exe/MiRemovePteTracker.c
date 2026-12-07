/*
 * XREFs of MiRemovePteTracker
 * Callers:
 *     MiUnmapContiguousMemory
 *     MmFreeMappingAddress
 *     MmUnmapLockedPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiRemovePteTracker(ULONG_PTR BugCheckParameter3, unsigned __int64 a2, ULONG_PTR a3)
{
  _SLIST_ENTRY *v3; // rbx
  unsigned __int64 v6; // rsi
  ULONG_PTR v7; // r15
  KIRQL v8; // r14
  _SLIST_ENTRY *v9; // rdx
  _SLIST_ENTRY *i; // r8
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v12; // rax
  _SLIST_ENTRY **v13; // rcx
  ULONG_PTR v14; // r9
  ULONG_PTR v15; // r9
  ULONG_PTR v16; // r9

  v3 = 0LL;
  v6 = (40543 * (a2 >> 12)) ^ ((40543 * (a2 >> 12)) >> 32);
  v7 = a2 & 0xFFFFFFFFFFFFF000uLL;
  if ( KeGetCurrentIrql() == 2 )
  {
    v8 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34D90);
  }
  else
  {
    v8 = ExAcquireSpinLockExclusive(&dword_140E34D90);
  }
  v9 = (_SLIST_ENTRY *)((char *)&unk_140E37C70 + 16 * (v6 & 0xF));
  for ( i = v9->Next; i != v9; i = i->Next )
  {
    Next = i[2].Next;
    if ( v7 == ((unsigned __int64)Next & 0xFFFFFFFFFFFFF000uLL) )
    {
      if ( v3 )
      {
        KeBugCheckEx(0xDAu, 1uLL, (ULONG_PTR)i, BugCheckParameter3, (ULONG_PTR)v3);
      }
      v14 = *((_QWORD *)&i[1].Next + 1);
      if ( v14 != a3 )
      {
        KeBugCheckEx(0xDAu, 2uLL, (ULONG_PTR)i, v14, a3);
      }
      if ( BugCheckParameter3 && !_bittest16((const signed __int16 *)(BugCheckParameter3 + 10), 9u) )
      {
        v15 = *((_QWORD *)&i[3].Next + 1);
        if ( v15 != *(_QWORD *)(BugCheckParameter3 + 48) )
        {
          KeBugCheckEx(0xDAu, 4uLL, (ULONG_PTR)i, v15, *(_QWORD *)(BugCheckParameter3 + 48));
        }
        if ( !byte_140E3639C )
        {
          if ( Next != *(_SLIST_ENTRY **)(BugCheckParameter3 + 24) )
          {
            KeBugCheckEx(0xDAu, 3uLL, (ULONG_PTR)i, (ULONG_PTR)i[2].Next, *(_QWORD *)(BugCheckParameter3 + 24));
          }
          v16 = *((_QWORD *)&i[2].Next + 1);
          if ( v16 != *(_QWORD *)(BugCheckParameter3 + 32) )
          {
            KeBugCheckEx(0xDAu, 5uLL, (ULONG_PTR)i, v16, *(_QWORD *)(BugCheckParameter3 + 32));
          }
        }
      }
      v12 = i->Next;
      if ( *(&i->Next->Next + 1) != i || (v13 = (_SLIST_ENTRY **)*((_QWORD *)&i->Next + 1), *v13 != i) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v3 = i;
      *((_QWORD *)&v12->Next + 1) = v13;
    }
  }
  if ( !v3 && !byte_140E34F25 )
  {
    KeBugCheckEx(0xDAu, 6uLL, BugCheckParameter3, v7, a3);
  }
  qword_140E37D70 -= a3;
  --qword_140E37D78;
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34D90);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34D90, v8);
  }
  if ( v3 )
  {
    RtlpInterlockedPushEntrySList(&stru_140E34D80, v3);
  }
}
