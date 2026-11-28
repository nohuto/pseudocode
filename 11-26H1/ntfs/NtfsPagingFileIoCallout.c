/*
 * XREFs of NtfsPagingFileIoCallout @ 0x140015FF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 */

void __fastcall NtfsPagingFileIoCallout(PIRP *Parameter)
{
  NtfsPagingFileIo(*Parameter);
}
