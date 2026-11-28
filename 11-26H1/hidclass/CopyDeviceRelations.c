/*
 * XREFs of CopyDeviceRelations @ 0x18003EDE0
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     MemDup @ 0x180014CEC (MemDup.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1800230FC (TraceLoggingCopyDeviceRelationsFailed.c)
 */

void *__fastcall CopyDeviceRelations(unsigned int *a1)
{
  void *v1; // rbx
  unsigned __int64 v2; // rax

  v1 = 0LL;
  if ( !a1
    || (v2 = 8LL * *a1, v2 > 0xFFFFFFFF)
    || (int)v2 + 16 < (unsigned int)v2
    || (v1 = MemDup((__int64)a1, a1, (int)v2 + 16)) == 0LL )
  {
    TraceLoggingCopyDeviceRelationsFailed();
  }
  return v1;
}
