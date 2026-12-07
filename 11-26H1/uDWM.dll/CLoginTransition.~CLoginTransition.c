/*
 * XREFs of ??1CLoginTransition@@QEAA@XZ
 * Callers:
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 * Callees:
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 */

void __fastcall CLoginTransition::~CLoginTransition(CLoginTransition *this)
{
  *(_QWORD *)this = &CLoginTransition::`vftable';
  CLoginTransition::StopAnimation(this);
}
