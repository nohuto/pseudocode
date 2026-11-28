/*
 * XREFs of ??_GCQosRecorder@@EEAAPEAXI@Z @ 0x180431A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CQosRecorder@@EEAA@XZ @ 0x1804315F8 (--1CQosRecorder@@EEAA@XZ.c)
 */

CQosRecorder *__fastcall CQosRecorder::`scalar deleting destructor'(CQosRecorder *this, char a2)
{
  CQosRecorder::~CQosRecorder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
