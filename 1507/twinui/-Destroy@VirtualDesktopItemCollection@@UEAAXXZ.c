/*
 * XREFs of ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800AE3F0
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800ADFF8 (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopItemCollection::Destroy(VirtualDesktopItemCollection *this)
{
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((__int64)this + 168);
}
