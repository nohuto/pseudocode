/*
 * XREFs of CcFastCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     CcCopyReadEx
 */

void __stdcall CcFastCopyRead(
        PFILE_OBJECT FileObject,
        ULONG FileOffset,
        ULONG Length,
        ULONG PageCount,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus)
{
  LARGE_INTEGER v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v6[0].QuadPart = FileOffset;
  CcCopyReadEx(FileObject, v6, Length, 1u, Buffer, IoStatus, 0LL);
}
