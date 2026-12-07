/*
 * XREFs of MiDeleteMappedMdls
 * Callers:
 *     MiMappedPageWriter
 * Callees:
 *     MiFreeModWriterEntry
 *     MiLockPartitionMappedWriter
 *     MiUnlockPartitionMappedWriter
 */

_QWORD *__fastcall MiDeleteMappedMdls(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  _QWORD **v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rax

  CurrentThread = KeGetCurrentThread();
  MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
  v3 = (_QWORD **)(a1 + 776);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
    MiFreeModWriterEntry(v4, 1);
    MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
  }
  *(_DWORD *)(a1 + 760) = 0;
  return MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
}
