/*
 * XREFs of ?OnWindowMoveSizeChanged@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUHWND__@@UITransition@Transitions@Udwm@winrt@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?PostTransition@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::TransitionManager::OnWindowMoveSizeChanged(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2)
{
  _QWORD *v3; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  struct IUnknown v5; // [rsp+30h] [rbp+8h] BYREF
  HWND v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (_QWORD *)((char *)this + 64);
  if ( v3[2] )
  {
    std::_Hash<std::_Umap_traits<HWND__ *,winrt::Udwm::Transitions::ITransition,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::ITransition>>,0>>::find(
      v3,
      &v5,
      (__int64)&v6);
    if ( v5.lpVtbl != (IUnknownVtbl *)*((_QWORD *)this + 9) )
    {
      QueryInterface = v5.lpVtbl[1].QueryInterface;
      v5.lpVtbl = (IUnknownVtbl *)QueryInterface;
      if ( QueryInterface )
      {
        (*(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **)))(*(_QWORD *)QueryInterface
                                                                                           + 8LL))(QueryInterface);
      }
      winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::PostTransition((__int64 *)&v5);
      if ( QueryInterface )
      {
        winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v5);
      }
    }
  }
}
