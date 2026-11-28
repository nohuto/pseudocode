/*
 * XREFs of ??0CDrawProgressBase@@QEAA@XZ @ 0x180434654
 * Callers:
 *     CDrawPercentFull_CreateInstance @ 0x180438DD0 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x180438E60 (CDrawProgressBar_CreateInstance.c)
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
