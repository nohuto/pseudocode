/*
 * XREFs of MiAllocateImportList
 * Callers:
 *     MiAddEntryToImportList
 *     MiCompressImportList
 *     MiResolveImageReferences
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiAllocateImportList(unsigned __int64 a1)
{
  int CurrentProcessorColor; // eax
  _QWORD *result; // rax

  if ( a1 > 0x1FFFFFFE )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(256LL, (unsigned int)(8 * a1 + 8), 1413770573LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    *result = a1;
  }
  return result;
}
