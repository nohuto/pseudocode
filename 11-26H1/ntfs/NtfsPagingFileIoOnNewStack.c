/*
 * XREFs of NtfsPagingFileIoOnNewStack @ 0x14001698C
 * Callers:
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsPagingFileIoOnNewStack(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+50h] [rbp-18h]

  v4 = 0LL;
  v3[0] = a1;
  v3[1] = a2;
  v5 = 0LL;
  return KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)NtfsPagingFileIoCallout,
           v3,
           0x6000uLL,
           0,
           (PVOID)NtfsReserveStackStorage);
}
