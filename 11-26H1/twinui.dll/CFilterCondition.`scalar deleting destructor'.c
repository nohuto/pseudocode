/*
 * XREFs of ??_GCFilterCondition@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ
 * Callees:
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CFilterCondition *__fastcall CFilterCondition::`scalar deleting destructor'(CFilterCondition *this)
{
  CFilterCondition::~CFilterCondition(this);
  CZeroInitNew::operator delete(this);
  return this;
}
