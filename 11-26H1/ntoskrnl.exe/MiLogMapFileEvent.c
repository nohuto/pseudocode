/*
 * XREFs of MiLogMapFileEvent
 * Callers:
 *     MiHandleInsertedImageVad
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     MiFillMapFileInfo
 *     MiLogPerfMemoryEvent
 *     MiReadVadFlags
 */

char __fastcall MiLogMapFileEvent(__int64 a1, unsigned __int16 a2)
{
  char result; // al
  __int64 v4; // rcx
  _OWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(v5, 0, sizeof(v5));
  result = MiReadVadFlags(a1) & 0x1C;
  if ( result != 4 )
  {
    MiFillMapFileInfo(v4, (__int64)v5);
    return MiLogPerfMemoryEvent(a2, 0x8000, (__int64)v5, 44, 5249283);
  }
  return result;
}
