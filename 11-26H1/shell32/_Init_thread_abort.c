/*
 * XREFs of _Init_thread_abort @ 0x1802AAFF0
 * Callers:
 *     _CDesktopWatermark::s_DesktopBuildPaint_::_1_::dtor$3 @ 0x1805CC040 (_CDesktopWatermark--s_DesktopBuildPaint_--_1_--dtor$3.c)
 *     _CInstClassFactory::Init_::_1_::dtor$0 @ 0x1805CD17C (_CInstClassFactory--Init_--_1_--dtor$0.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$26 @ 0x1805CF047 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$26.c)
 *     _GetHomePidl_::_1_::dtor$0 @ 0x1805D12EC (_GetHomePidl_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x1805D14F6 (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x1805D1508 (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x1805D1CCF (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$12 @ 0x1805D2719 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$12.c)
 *     _GetGalleryPidl_::_1_::dtor$0_0 @ 0x1805D5C19 (_GetGalleryPidl_--_1_--dtor$0_0.c)
 *     _GetHomePidl_::_1_::dtor$0_0 @ 0x1805D5C2B (_GetHomePidl_--_1_--dtor$0_0.c)
 *     _ShouldAllowUntrustedPreviewsForHandler_::_1_::dtor$0 @ 0x1805D694C (_ShouldAllowUntrustedPreviewsForHandler_--_1_--dtor$0.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805D9234 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807249F0);
  *a1 = 0;
  LeaveCriticalSection(&stru_1807249F0);
  return Init_thread_notify();
}
