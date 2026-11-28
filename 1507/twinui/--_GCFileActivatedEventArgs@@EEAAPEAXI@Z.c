/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801FAA00
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBDA@EAAPEAXI@Z @ 0x18014D200 (--_ECFileActivatedEventArgs@@GBDA@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z @ 0x18014D210 (--_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x1801FA384 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
 */

CFileActivatedEventArgs *__fastcall CFileActivatedEventArgs::`scalar deleting destructor'(
        CFileActivatedEventArgs *this,
        char a2)
{
  CFileActivatedEventArgs::~CFileActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
