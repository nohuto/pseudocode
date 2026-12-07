/*
 * XREFs of _SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_13_::_parameters_::__parameters_
 * Callers:
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@std@@@?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_13_::_parameters_::__parameters_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdx
  _QWORD **v5; // rdx
  _QWORD *v6; // rbx

  v3 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v3 + 8) = 0LL;
  v5 = *(_QWORD ***)v3;
  if ( v5 )
  {
    do
    {
      v6 = *v5;
      std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>::_Freenode<std::allocator<std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>>>(
        a1,
        v5,
        a3);
      v5 = (_QWORD **)v6;
    }
    while ( v6 );
  }
  std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)0x18);
}
