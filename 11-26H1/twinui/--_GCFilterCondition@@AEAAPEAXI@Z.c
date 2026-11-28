/*
 * XREFs of ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x1802ADD08
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802B0BE0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800C5538 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802ADB98 (--1CFilterCondition@@AEAA@XZ.c)
 */

CFilterCondition *__fastcall CFilterCondition::`scalar deleting destructor'(CFilterCondition *this)
{
  CFilterCondition::~CFilterCondition(this);
  CZeroInitNew::operator delete(this);
  return this;
}
