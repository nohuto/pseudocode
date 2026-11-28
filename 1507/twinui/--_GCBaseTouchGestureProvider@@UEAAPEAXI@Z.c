/*
 * XREFs of ??_GCBaseTouchGestureProvider@@UEAAPEAXI@Z @ 0x180582FCC
 * Callers:
 *     ??_ECBaseTouchGestureProvider@@WBA@EAAPEAXI@Z @ 0x1801613E0 (--_ECBaseTouchGestureProvider@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseTouchGestureProvider@@UEAA@XZ @ 0x18057CF10 (--1CBaseTouchGestureProvider@@UEAA@XZ.c)
 */

CBaseTouchGestureProvider *__fastcall CBaseTouchGestureProvider::`scalar deleting destructor'(
        CBaseTouchGestureProvider *this,
        char a2)
{
  CBaseTouchGestureProvider::~CBaseTouchGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
