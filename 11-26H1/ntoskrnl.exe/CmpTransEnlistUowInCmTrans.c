/*
 * XREFs of CmpTransEnlistUowInCmTrans
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTrans
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     LOCK_TRANSACTION_LIST
 *     UNLOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransEnlistUowInCmTrans(_QWORD *a1, struct _KLOCK_ENTRIES *a2)
{
  struct _KLOCK_ENTRIES **v4; // rax
  __int64 result; // rax

  LOCK_TRANSACTION_LIST();
  if ( (*(_DWORD *)&a2->Entries[0].TreeNode.0 & 7) != 0 )
  {
    UNLOCK_TRANSACTION_LIST();
    return 3222863874LL;
  }
  else
  {
    v4 = *(struct _KLOCK_ENTRIES ***)&a2->Entries[0].EntryFlags;
    if ( *v4 != (struct _KLOCK_ENTRIES *)a2->Entries )
    {
      __fastfail(3u);
    }
    *a1 = a2->Entries;
    a1[1] = v4;
    *v4 = (struct _KLOCK_ENTRIES *)a1;
    *(_QWORD *)&a2->Entries[0].EntryFlags = a1;
    UNLOCK_TRANSACTION_LIST();
    result = 0LL;
    a1[7] = a2;
  }
  return result;
}
