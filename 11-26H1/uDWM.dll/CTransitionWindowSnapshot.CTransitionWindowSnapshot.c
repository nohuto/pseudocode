/*
 * XREFs of ??0CTransitionWindowSnapshot@@IEAA@XZ
 * Callers:
 *     ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRectangleVisual@@IEAA@XZ
 */

CTransitionWindowSnapshot *__fastcall CTransitionWindowSnapshot::CTransitionWindowSnapshot(
        CTransitionWindowSnapshot *this)
{
  CTransitionWindowSnapshot *result; // rax

  CRectangleVisual::CRectangleVisual(this);
  *(_QWORD *)this = &CTransitionWindowSnapshot::`vftable';
  result = this;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 68) = 1065353216;
  *((_BYTE *)this + 276) = 1;
  return result;
}
