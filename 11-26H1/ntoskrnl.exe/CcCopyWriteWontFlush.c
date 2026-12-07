/*
 * XREFs of CcCopyWriteWontFlush
 * Callers:
 *     FsRtlCopyWrite
 * Callees:
 *     CcForceWriteThrough
 *     CcIsFileObjectDirectMapped
 *     PsGetBaseIoPriorityThread
 */

BOOLEAN __stdcall CcCopyWriteWontFlush(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length)
{
  struct _KTHREAD *CurrentThread; // rcx
  int BaseIoPriorityThread; // eax
  __int64 v6; // rdx
  int v7; // r10d
  BOOLEAN result; // al

  result = Length < 0x1000000
        && (FileObject->Flags & 0x10) == 0
        && ((CurrentThread = KeGetCurrentThread(),
             BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)CurrentThread, (__int64)CurrentThread),
             BaseIoPriorityThread < 2)
         && (struct _KTHREAD *)v6 == KeGetCurrentThread()
         && *(_DWORD *)(v6 + 1504)
         || BaseIoPriorityThread > 0)
        && !(unsigned __int8)CcForceWriteThrough((__int64)FileObject, v7, 0LL, 0)
        || CcIsFileObjectDirectMapped((__int64)FileObject);
  return result;
}
