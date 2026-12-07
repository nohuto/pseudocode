/*
 * XREFs of CmpInsertCallbackInListByAltitude
 * Callers:
 *     CmpRegisterCallbackInternal
 * Callees:
 *     CmpLockCallbackListExclusive
 *     CmpUnlockCallbackList
 *     RtlCompareAltitudes
 */

__int64 __fastcall CmpInsertCallbackInListByAltitude(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // si
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  LONG v9; // eax
  unsigned int v10; // ebx

  v4 = a2;
  CmpLockCallbackListExclusive(a1, a2, a3, a4);
  *(_QWORD *)(a1 + 24) = ++CmpCallbackCookie;
  v6 = CallbackListHead;
  if ( (__int64 *)CallbackListHead != &CallbackListHead )
  {
    do
    {
      v9 = RtlCompareAltitudes((PCUNICODE_STRING)(v6 + 48), (PCUNICODE_STRING)(a1 + 48));
      if ( v9 )
      {
        if ( v9 < 0 )
        {
          goto LABEL_2;
        }
      }
      else if ( !v4 )
      {
        goto LABEL_15;
      }
      v6 = *(_QWORD *)v6;
    }
    while ( (__int64 *)v6 != &CallbackListHead );
    if ( !v9 && !v4 )
    {
LABEL_15:
      v10 = -1071906799;
      goto LABEL_8;
    }
  }
LABEL_2:
  v7 = *(__int64 **)(v6 + 8);
  v8 = *v7;
  if ( *(__int64 **)(*v7 + 8) != v7 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v8;
  v10 = 0;
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)(v8 + 8) = a1;
  *v7 = a1;
  _InterlockedIncrement(&CmpCallBackCount);
LABEL_8:
  CmpUnlockCallbackList();
  return v10;
}
