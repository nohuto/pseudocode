/*
 * XREFs of SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 * Callers:
 *     ?ShutdownSnapFlyoutsAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@V?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@std@@@?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@1@PEAU01@@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1(char *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  _QWORD *i; // rbx
  winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *v11; // rdi
  __int64 v12; // rcx
  _QWORD **v13; // rdx
  _QWORD *v14; // rbx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        v4 = *((_QWORD *)a1 + 9);
        v5 = v4 + 96;
        if ( !*(_QWORD *)(v4 + 96) || !*((_QWORD *)a1 + 11) )
        {
          goto LABEL_20;
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v4,
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = v5;
        *((_DWORD *)a1 + 8) = 0;
        a1[36] = 0;
        *((_WORD *)a1 + 4) = 4;
        if ( !`winrt::resume_foreground'::`2'::awaitable::await_suspend((__int64)(a1 + 24), (__int64)a1) )
        {
LABEL_10:
          winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)a1 + 2, (struct IUnknown *)a1 + 5);
          if ( *((_QWORD *)a1 + 5) )
          {
            v9 = (_QWORD *)*((_QWORD *)a1 + 10);
            for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
            {
              v11 = (winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *)i[2];
              *((_QWORD *)a1 + 6) = v11;
              if ( v11 )
              {
                winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef((__int64)v11);
              }
              winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(v11);
              if ( v11 )
              {
                winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
                  (_QWORD **)a1 + 6,
                  v7,
                  v8);
              }
            }
          }
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
            (_QWORD **)a1 + 5,
            v7,
            v8);
          if ( *((_QWORD *)a1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
          }
LABEL_20:
          v12 = *((_QWORD *)a1 + 10);
          **(_QWORD **)(v12 + 8) = 0LL;
          v13 = *(_QWORD ***)v12;
          if ( *(_QWORD *)v12 )
          {
            do
            {
              v14 = *v13;
              std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>::_Freenode<std::allocator<std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>>>(
                v12,
                v13,
                a3);
              v13 = (_QWORD **)v14;
            }
            while ( v14 );
          }
          std::_Deallocate<16>(*((void **)a1 + 10), (struct std::nothrow_t *)0x18);
          if ( *((_WORD *)a1 + 5) )
          {
            operator delete(a1, (const struct std::nothrow_t *)0x60);
          }
        }
        break;
      case 4:
        goto LABEL_10;
      case 5:
        v6 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v6);
        }
        goto LABEL_20;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
