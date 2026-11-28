/*
 * XREFs of ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1801D97E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 */

__int64 __fastcall BadgeWindowController::GetTargetView(BadgeWindowController *this, struct IApplicationView **a2)
{
  struct IApplicationView **v3; // rbx
  __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 400,
    v5);
  v3 = (struct IApplicationView **)v5[0];
  if ( *v5[0] )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5[0]);
    *a2 = *v3;
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  return 0LL;
}
