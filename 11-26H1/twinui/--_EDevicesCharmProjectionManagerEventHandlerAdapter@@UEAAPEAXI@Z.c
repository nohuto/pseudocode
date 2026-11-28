/*
 * XREFs of ??_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z @ 0x1802FD310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevicesCharmProjectionManagerEventHandlerAdapter@@UEAA@XZ @ 0x1802FCF78 (--1DevicesCharmProjectionManagerEventHandlerAdapter@@UEAA@XZ.c)
 */

DevicesCharmProjectionManagerEventHandlerAdapter *__fastcall DevicesCharmProjectionManagerEventHandlerAdapter::`vector deleting destructor'(
        DevicesCharmProjectionManagerEventHandlerAdapter *this,
        char a2)
{
  DevicesCharmProjectionManagerEventHandlerAdapter::~DevicesCharmProjectionManagerEventHandlerAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
