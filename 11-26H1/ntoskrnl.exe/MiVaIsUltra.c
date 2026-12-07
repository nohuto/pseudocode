/*
 * XREFs of MiVaIsUltra
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiPrefetchVirtualMemory
 *     MiTranslatePageForCopy
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVaIsUltra(unsigned __int64 a1)
{
  return qword_140E34F70 && a1 >= qword_140E34F70 && a1 < qword_140E34F70 + (qword_140E34F80 << 30);
}
