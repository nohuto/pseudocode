/*
 * XREFs of ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x18035DB80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGetCommandStateTask@@EEAA@XZ @ 0x18035DAF4 (--1CGetCommandStateTask@@EEAA@XZ.c)
 */

CGetCommandStateTask *__fastcall CGetCommandStateTask::`scalar deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
