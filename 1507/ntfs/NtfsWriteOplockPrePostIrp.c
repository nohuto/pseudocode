/*
 * XREFs of NtfsWriteOplockPrePostIrp @ 0x1C004A8C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsWriteOplockPrePostIrp(_DWORD **Context, __int64 Irp)
{
  char v4; // di

  if ( (*Context[21] & 8) != 0 )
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
