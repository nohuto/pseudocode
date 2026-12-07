/*
 * XREFs of ??0CBooleanCheckMarkControl@@QEAA@XZ
 * Callers:
 *     CBooleanCheckMarkControl_CreateInstance
 * Callees:
 *     <none>
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::CBooleanCheckMarkControl(CBooleanCheckMarkControl *this)
{
  CBooleanCheckMarkControl *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBooleanCheckMarkControl::`vftable';
  result = this;
  *((_DWORD *)this + 5) = 3;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
