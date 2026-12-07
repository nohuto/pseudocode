/*
 * XREFs of ??_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmProjectionManagerEventHandlerAdapter@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DevicesCharmProjectionManagerEventHandlerAdapter *__fastcall DevicesCharmProjectionManagerEventHandlerAdapter::`vector deleting destructor'(
        DevicesCharmProjectionManagerEventHandlerAdapter *this,
        char a2)
{
  DevicesCharmProjectionManagerEventHandlerAdapter::~DevicesCharmProjectionManagerEventHandlerAdapter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
