/*
 * XREFs of ??0CAnimateWindowSize@@QEAA@XZ
 * Callers:
 *     CAnimateWindowSize_CreateInstance
 * Callees:
 *     <none>
 */

CAnimateWindowSize *__fastcall CAnimateWindowSize::CAnimateWindowSize(CAnimateWindowSize *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAnimateWindowSize::`vftable';
  return this;
}
