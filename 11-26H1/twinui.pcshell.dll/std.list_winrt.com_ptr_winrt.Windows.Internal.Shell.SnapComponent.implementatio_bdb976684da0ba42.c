/*
 * XREFs of ??1?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SnapFlyoutHost::HideAsync$_ResumeCoro$1_::_1_::dtor$3
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@std@@@?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>>::~list<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>>(
        void **a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD ***v3; // rdx
  _QWORD **v5; // rdx
  _QWORD *v6; // rbx

  v3 = (_QWORD ***)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v5 = *v3;
  if ( v5 )
  {
    do
    {
      v6 = *v5;
      std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>::_Freenode<std::allocator<std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>>>(
        (__int64)a1,
        v5,
        a3);
      v5 = (_QWORD **)v6;
    }
    while ( v6 );
  }
  std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x18);
}
