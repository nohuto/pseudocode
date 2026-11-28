/*
 * XREFs of ??_ECConnectedSearchTransport@@EEAAPEAXI@Z @ 0x18018E580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CConnectedSearchTransport@@EEAA@XZ @ 0x18018E4DC (--1CConnectedSearchTransport@@EEAA@XZ.c)
 */

CConnectedSearchTransport *__fastcall CConnectedSearchTransport::`vector deleting destructor'(
        CConnectedSearchTransport *this,
        char a2)
{
  CConnectedSearchTransport::~CConnectedSearchTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
