/*
 * XREFs of ??0DXGPROCESS_NONPAGED@@QEAA@XZ
 * Callers:
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callees:
 *     <none>
 */

DXGPROCESS_NONPAGED *__fastcall DXGPROCESS_NONPAGED::DXGPROCESS_NONPAGED(DXGPROCESS_NONPAGED *this)
{
  _QWORD *v2; // rbx
  DXGPROCESS_NONPAGED *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v2 = (_QWORD *)((char *)this + 104);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 15);
  *((_QWORD *)this + 14) = v2;
  *v2 = v2;
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 138) = 0;
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  *((_OWORD *)this + 4) = 0LL;
  return result;
}
