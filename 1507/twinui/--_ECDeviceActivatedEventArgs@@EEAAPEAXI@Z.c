/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801EBA60
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GMI@EAAPEAXI@Z @ 0x18014CCE0 (--_ECDeviceActivatedEventArgs@@GMI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1801EB7C0 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 */

CDeviceActivatedEventArgs *__fastcall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
