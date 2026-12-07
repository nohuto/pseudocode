/*
 * XREFs of ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossSlideGestureProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCrossSlideGestureProvider *__fastcall CCrossSlideGestureProvider::`scalar deleting destructor'(
        CCrossSlideGestureProvider *this,
        char a2)
{
  CCrossSlideGestureProvider::~CCrossSlideGestureProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x198);
  }
  return this;
}
