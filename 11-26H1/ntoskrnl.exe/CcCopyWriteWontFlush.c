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
  int BaseIoPriorityThread; // eax
  __int64 v5; // rdx
  int v6; // r10d
  BOOLEAN result; // al

  result = Length < 0x1000000
        && (FileObject->Flags & 0x10) == 0
        && ((BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread()), BaseIoPriorityThread < 2)
         && (struct _KTHREAD *)v5 == KeGetCurrentThread()
         && *(_DWORD *)(v5 + 1504)
         || BaseIoPriorityThread > 0)
        && !(unsigned __int8)CcForceWriteThrough((__int64)FileObject, v6, 0LL, 0)
        || CcIsFileObjectDirectMapped((__int64)FileObject);
  return result;
}
