/*
 * XREFs of ?ShutdownSnapFlyoutsAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@V?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@Z
 * Callers:
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@std@@@?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@1@PEAU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Alloc_sentinel_and_proxy@?$list@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync(__int64 a1, _BYTE *a2, void **a3)
{
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  _QWORD *v10; // rcx
  _QWORD **v11; // rdx
  _QWORD *v12; // rbx
  _QWORD *v14; // [rsp+50h] [rbp+8h]

  v14 = operator new(96LL);
  v14[9] = a1;
  v14[10] = 0LL;
  v14[11] = 0LL;
  std::list<wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>>::_Alloc_sentinel_and_proxy(v14 + 10);
  v6 = (void *)v14[10];
  v14[10] = *a3;
  *a3 = v6;
  v7 = v14[11];
  v14[11] = a3[1];
  a3[1] = (void *)v7;
  *v14 = SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1;
  *((_DWORD *)v14 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v14 + 64) = 0;
  SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1((char *)v14, v7, v8);
  v10 = *a3;
  **((_QWORD **)*a3 + 1) = 0LL;
  v11 = (_QWORD **)*v10;
  if ( *v10 )
  {
    do
    {
      v12 = *v11;
      std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>::_Freenode<std::allocator<std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>>>(
        (__int64)v10,
        v11,
        v9);
      v11 = (_QWORD **)v12;
    }
    while ( v12 );
  }
  std::_Deallocate<16>(*a3, (struct std::nothrow_t *)0x18);
  return a2;
}
