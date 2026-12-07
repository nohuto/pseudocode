/*
 * XREFs of CmpIsCmRm
 * Callers:
 *     CmKtmNotification
 * Callees:
 *     CmListGetNextElement
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_CM_RM_LIST
 */

char __fastcall CmpIsCmRm(char *a1)
{
  char *NextElement; // rax
  __int64 v3; // r8
  char v4; // bl
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  LOCK_CM_RM_LIST();
  do
  {
    NextElement = CmListGetNextElement((_QWORD **)&CmpRmListHead, &v6, 0);
    if ( !NextElement )
    {
      v4 = 0;
      goto LABEL_9;
    }
  }
  while ( NextElement != a1 );
  v4 = 0;
  if ( *((_QWORD *)a1 + 6) != v3 && *((_QWORD *)a1 + 7) != v3 && *((_QWORD *)a1 + 4) != v3 )
  {
    v4 = 0;
    if ( *((_QWORD *)a1 + 5) != v3 )
    {
      v4 = v3 + 1;
    }
  }
LABEL_9:
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegion();
  return v4;
}
