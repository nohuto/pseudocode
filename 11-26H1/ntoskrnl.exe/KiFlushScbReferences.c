/*
 * XREFs of ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 * Callers:
 *     KeRemoveSchedulingGroup
 * Callees:
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     memset_0
 */

void __fastcall KiFlushScbReferences(struct _KPRCB *a1, struct _KSCB *a2)
{
  __int16 v4; // ax
  unsigned int Number; // ecx
  __int128 Object; // [rsp+30h] [rbp-29h] BYREF
  char *v7; // [rsp+40h] [rbp-19h]
  _WORD BugCheckParameter2[8]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v9; // [rsp+60h] [rbp+7h]
  void (__fastcall *v10)(struct _KDPC *, _KEVENT *, void *, void *); // [rsp+68h] [rbp+Fh]
  __int128 *p_Object; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+C0h] [rbp+67h] BYREF

  memset_0(BugCheckParameter2, 0, 0x40uLL);
  v7 = 0LL;
  v13.Value = 0;
  Object = 0LL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v13);
    }
    while ( a1->PrcbLock );
  }
  v4 = a2->PrcbLockFlags & 0x100;
  _InterlockedAnd64((volatile signed __int64 *)&a1->PrcbLock, 0LL);
  if ( v4 )
  {
    Number = a1->Number;
    v7 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    v10 = KiFlushScbReferencesDpc;
    p_Object = &Object;
    v12 = 0LL;
    LOWORD(Object) = 0;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    BugCheckParameter2[0] = 787;
    v9 = 0LL;
    BugCheckParameter2[1] = Number + 2048;
    KiInsertQueueDpc((ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 0LL, 0);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
}
