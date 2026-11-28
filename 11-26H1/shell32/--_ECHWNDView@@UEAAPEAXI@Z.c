/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z @ 0x1803ACC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHWNDView@@UEAA@XZ @ 0x1803ACBF0 (--1CHWNDView@@UEAA@XZ.c)
 */

void **__fastcall CHWNDView::`vector deleting destructor'(void **this, char a2)
{
  CHWNDView::~CHWNDView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
