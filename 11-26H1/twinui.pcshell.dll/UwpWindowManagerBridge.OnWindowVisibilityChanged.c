/*
 * XREFs of ?OnWindowVisibilityChanged@UwpWindowManagerBridge@@AEAAJPEAUIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIWindowVisibilityChangedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f0eaa94307a68afcb0b7a6b106b2f57f___
 */

__int64 __fastcall UwpWindowManagerBridge::OnWindowVisibilityChanged(
        UwpWindowManagerBridge *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IWindowWatcher *a2,
        struct Windows::Internal::ApplicationModel::WindowManagement::IWindowVisibilityChangedEventArgs *a3)
{
  _QWORD *v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindowVisibilityChangedEventArgs *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v3 = _lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
         (struct tagRECT *)v5,
         (__int64)this,
         (__int64)&v6);
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f0eaa94307a68afcb0b7a6b106b2f57f___(v3);
}
