/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x140056440
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  char v4; // di

  if ( (*Context[26] & 8) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    NtfsFreeIoContext((__int64)Context);
  }
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, v4, 1);
}
