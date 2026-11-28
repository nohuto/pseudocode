/*
 * XREFs of NtfsRenameOplockPrePostIrp @ 0x1400D32C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     NtfsRenameCleanup @ 0x14018507C (NtfsRenameCleanup.c)
 */

void __fastcall NtfsRenameOplockPrePostIrp(_QWORD *Context, PIRP Irp)
{
  _QWORD *v2; // rdi
  _DWORD *v4; // rbx

  v2 = (_QWORD *)Context[1];
  v4 = (_DWORD *)*Context;
  Context[1] = 0LL;
  NtfsRenameCleanup(v2);
  NtfsPrePostIrp(v4, Irp);
  *v2 = 0LL;
}
