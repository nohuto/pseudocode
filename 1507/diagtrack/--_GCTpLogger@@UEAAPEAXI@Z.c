/*
 * XREFs of ??_GCTpLogger@@UEAAPEAXI@Z @ 0x1800C9160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpLogger@@UEAA@XZ @ 0x1800C9198 (--1CTpLogger@@UEAA@XZ.c)
 */

CTpLogger *__fastcall CTpLogger::`scalar deleting destructor'(CTpLogger *this, char a2)
{
  CTpLogger::~CTpLogger(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
