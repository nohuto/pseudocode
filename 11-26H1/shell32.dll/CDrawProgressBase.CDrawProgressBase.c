/*
 * XREFs of ??0CDrawProgressBase@@QEAA@XZ
 * Callers:
 *     CDrawPercentFull_CreateInstance
 *     CDrawProgressBar_CreateInstance
 * Callees:
 *     <none>
 */

CDrawProgressBase *__fastcall CDrawProgressBase::CDrawProgressBase(CDrawProgressBase *this)
{
  CDrawProgressBase *result; // rax

  *((_DWORD *)this + 10) = 1;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 9) = 3;
  return result;
}
