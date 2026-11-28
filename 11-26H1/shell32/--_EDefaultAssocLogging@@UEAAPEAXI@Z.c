/*
 * XREFs of ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x18017C730
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18017C864 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DefaultAssocLogging *__fastcall DefaultAssocLogging::`vector deleting destructor'(DefaultAssocLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
