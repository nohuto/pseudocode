/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801C6408
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z @ 0x18014A830 (--_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GPI@EAAPEAXI@Z @ 0x18014A840 (--_ECProtocolActivatedEventArgs@@GPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801C614C (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 */

CProtocolActivatedEventArgs *__fastcall CProtocolActivatedEventArgs::`vector deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
