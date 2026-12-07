/*
 * XREFs of MiDeleteCloneTree
 * Callers:
 *     MiDeleteInsertedCloneVads
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDeleteCloneDescriptor
 *     MiDeleteDeferredCloneDescriptors
 *     MiLockCloneDescriptorTreeExclusive
 */

PSLIST_ENTRY __fastcall MiDeleteCloneTree(ULONG_PTR a1)
{
  KIRQL v2; // al
  _SLIST_ENTRY *v3; // rdx
  KIRQL v4; // si
  _SLIST_ENTRY *v5; // r8
  _SLIST_ENTRY *v6; // rbx
  _SLIST_ENTRY *Next; // rbx
  _SLIST_ENTRY *v8; // rax
  LONG *v9; // rcx

  v2 = MiLockCloneDescriptorTreeExclusive(a1);
  v3 = *(_SLIST_ENTRY **)(a1 + 640);
  v4 = v2;
  v5 = 0LL;
  while ( v3 )
  {
    v5 = v3;
    v3 = v3->Next;
  }
  if ( v5 )
  {
    do
    {
      v6 = (_SLIST_ENTRY *)*((_QWORD *)&v5->Next + 1);
      if ( v6 )
      {
        while ( v6->Next )
        {
          v6 = v6->Next;
        }
      }
      else
      {
        Next = v5[1].Next;
        v8 = v5;
        while ( 1 )
        {
          v6 = (_SLIST_ENTRY *)((unsigned __int64)Next & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v6 || v6->Next == v8 )
          {
            break;
          }
          v8 = v6;
          Next = v6[1].Next;
        }
      }
      v5[3].Next = 0LL;
      MiDeleteCloneDescriptor(a1, v5);
      v5 = v6;
    }
    while ( v6 );
  }
  v9 = (LONG *)(*(_QWORD *)(a1 + 1040) + 1280LL);
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  }
  else
  {
    ExReleaseSpinLockExclusive(v9, v4);
  }
  return MiDeleteDeferredCloneDescriptors(a1);
}
