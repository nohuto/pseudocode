/*
 * XREFs of ??_GAppResizeAcc@@EEAAPEAXI@Z @ 0x1804D1E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x1804D1D84 (--1AppResizeAcc@@EEAA@XZ.c)
 */

IRawElementProviderSimple *__fastcall AppResizeAcc::`scalar deleting destructor'(
        IRawElementProviderSimple *this,
        char a2)
{
  AppResizeAcc::~AppResizeAcc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
