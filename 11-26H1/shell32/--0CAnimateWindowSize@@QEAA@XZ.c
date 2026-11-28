/*
 * XREFs of ??0CAnimateWindowSize@@QEAA@XZ @ 0x18045AFB4
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x18045B480 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAnimateWindowSize *__fastcall CAnimateWindowSize::CAnimateWindowSize(CAnimateWindowSize *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAnimateWindowSize::`vftable';
  return this;
}
