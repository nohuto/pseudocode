/*
 * XREFs of LfsCleanupLeb @ 0x1C0092560
 * Callers:
 *     LfsTerminateLogQuery @ 0x1C00924A4 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 * Callees:
 *     LfsFreeSpanningBuffer @ 0x1C0092308 (LfsFreeSpanningBuffer.c)
 */

void __fastcall LfsCleanupLeb(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  void *v5; // rdx

  v4 = *(void **)(a2 + 16);
  if ( v4 )
    CcUnpinData(v4);
  v5 = *(void **)(a2 + 72);
  if ( v5 )
  {
    if ( *(_BYTE *)(a2 + 80) )
      LfsFreeSpanningBuffer(a1, v5);
  }
}
