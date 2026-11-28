/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804C5500
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18007B234 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804C53D8 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
