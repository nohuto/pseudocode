/*
 * XREFs of ??_GCLoginTransition@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWindowList@@UEAA@XZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??1CLoginTransition@@QEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

CLoginTransition *__fastcall CLoginTransition::`scalar deleting destructor'(CLoginTransition *this)
{
  CLoginTransition::~CLoginTransition(this);
  DefaultHeap::Free(this);
  return this;
}
