/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHWNDView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CHWNDView::`vector deleting destructor'(void **this, char a2)
{
  CHWNDView::~CHWNDView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return this;
}
