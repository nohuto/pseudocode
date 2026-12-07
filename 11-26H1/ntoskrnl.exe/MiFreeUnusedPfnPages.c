/*
 * XREFs of MiFreeUnusedPfnPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeGenericCallDpcEx
 *     MiLockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryExclusive
 */

_QWORD *__fastcall MiFreeUnusedPfnPages(ULONG_PTR *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR *v2; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  if ( !a1 )
  {
    v2 = &MiSystemPartition;
  }
  MiLockDynamicMemoryExclusive((__int64)v2, (__int64)CurrentThread);
  if ( a1 )
  {
    goto LABEL_6;
  }
  if ( !*((_BYTE *)v2 + 276) )
  {
    *((_BYTE *)v2 + 276) = 1;
LABEL_6:
    KeGenericCallDpcEx((__int64)MiFreeUnusedPfnPagesDpc, 0LL);
    *((_BYTE *)v2 + 276) = 0;
    v2[9] = 0LL;
  }
  return MiUnlockDynamicMemoryExclusive((__int64)v2, (__int64)CurrentThread);
}
