/*
 * XREFs of UmfdUnloadFontFile
 * Callers:
 *     UmfdLoadFontFile
 * Callees:
 *     UmfdUnloadFontFileInternal
 */

__int64 __fastcall UmfdUnloadFontFile(PVOID pv, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = UmfdUnloadFontFileInternal((unsigned __int64)pv, a2);
  EngFreeMem(pv);
  return v3;
}
