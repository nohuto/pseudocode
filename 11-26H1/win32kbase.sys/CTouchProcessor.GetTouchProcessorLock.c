/*
 * XREFs of ?GetTouchProcessorLock@CTouchProcessor@@QEAAAEAVCEResourceLock@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CEResourceLock *__fastcall CTouchProcessor::GetTouchProcessorLock(CTouchProcessor *this)
{
  return (CTouchProcessor *)((char *)this + 32);
}
