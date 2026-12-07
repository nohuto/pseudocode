/*
 * XREFs of ??_GCMouseGestureProvider@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECMouseGestureProvider@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CMouseGestureProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMouseGestureProvider *__fastcall CMouseGestureProvider::`scalar deleting destructor'(
        CMouseGestureProvider *this,
        char a2)
{
  CMouseGestureProvider::~CMouseGestureProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
