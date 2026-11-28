/*
 * XREFs of Fl8DeleteGroup @ 0x1401052B0
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x140104FA0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x140105308 (FlpDeleteGroupUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall Fl8DeleteGroup(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  void *v3; // rbx
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+32h] [rbp+Ah]

  v1 = (_QWORD *)*a1;
  result = 0LL;
  v4 = 0;
  v5 = 0;
  if ( v1 )
  {
    v3 = (void *)*v1;
    FlpInterfaceAcquireWriteLock(*v1, &v4);
    FlpDeleteGroupUnderLock(v3);
    return FlpInterfaceReleaseReadLock(v3, &v4);
  }
  return result;
}
