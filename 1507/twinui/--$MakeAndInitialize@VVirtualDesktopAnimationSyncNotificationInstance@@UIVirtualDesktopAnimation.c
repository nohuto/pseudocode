/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x1804F15F8
 * Callers:
 *     ?BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEAUIVirtualDesktopAnimationNotificationInstance@@@Z @ 0x1804F1A00 (-BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ @ 0x1804F17A8 (--0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x1804F1BA0 (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotificationInstance,IVirtualDesktopAnimationNotificationInstance,IVirtualDesktop * &,IVirtualDesktop * &,IObjectArray *,unsigned long &>(
        __int64 *a1,
        struct IVirtualDesktop **a2,
        struct IVirtualDesktop **a3,
        struct IObjectArray **a4,
        unsigned int *a5)
{
  __int64 v7; // rbx
  void *v10; // rax
  int v11; // esi
  VirtualDesktopAnimationSyncNotificationInstance *v12; // rax
  struct IObjectArray *v13; // r9
  struct IVirtualDesktop *v14; // r8
  struct IVirtualDesktop *v15; // rdx
  const GUID *v16; // rcx
  volatile int *v17; // rdx
  void *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = VirtualDesktopAnimationSyncNotificationInstance::VirtualDesktopAnimationSyncNotificationInstance((VirtualDesktopAnimationSyncNotificationInstance *)v10);
    v13 = *a4;
    v7 = (__int64)v12;
    v14 = *a3;
    v15 = *a2;
    v19 = 0LL;
    v11 = VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(v12, v15, v14, v13, *a5);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_54190683_3626_41b9_a839_5869f360a946, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v16, v16) )
      {
        *a1 = v7;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v11 = -2147467262;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v17);
  return (unsigned int)v11;
}
