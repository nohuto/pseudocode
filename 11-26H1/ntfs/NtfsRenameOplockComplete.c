/*
 * XREFs of NtfsRenameOplockComplete @ 0x1400D3280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete @ 0x140258FD0 (NtfsOplockComplete.c)
 */

void __fastcall NtfsRenameOplockComplete(void **Context, PIRP Irp)
{
  void *v2; // rbx

  v2 = *Context;
  ExFreePoolWithTag(Context, 0);
  NtfsOplockComplete(v2, Irp);
}
