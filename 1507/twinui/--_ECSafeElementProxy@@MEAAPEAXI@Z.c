/*
 * XREFs of ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x18045F120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x18045EF48 (--1CSafeElementProxy@@MEAA@XZ.c)
 */

CSafeElementProxy *__fastcall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  CSafeElementProxy::~CSafeElementProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
