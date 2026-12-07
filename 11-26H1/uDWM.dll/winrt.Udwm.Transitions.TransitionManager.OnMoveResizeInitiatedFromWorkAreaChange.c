/*
 * XREFs of ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHWND__@@UITransition@Transitions@Udwm@winrt@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$as@UITransitionStateNativePrivate@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionStateNativePrivate@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UTransitionState@implementation@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??0WindowMoveResizeCrossfadeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?EnsureWorkAreaChangeTransitionRemoved@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?PreTransition@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransitionType@Transitions@Udwm@3@AEBUTransitionState@563@@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Udwm::Transitions::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2)
{
  struct CWindowData *WindowDataByHwnd; // rax
  struct CWindowData *v4; // rdi
  CTopLevelWindow3D *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 *v8; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-18h] BYREF
  HWND v10; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  v10 = a2;
  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                       a2);
  v4 = WindowDataByHwnd;
  if ( WindowDataByHwnd )
  {
    v5 = (CTopLevelWindow3D *)*((_QWORD *)WindowDataByHwnd + 56);
    if ( v5 )
    {
      if ( CTopLevelWindow3D::ShouldShowTransition(v5) )
      {
        winrt::Udwm::Transitions::TransitionManager::EnsureWorkAreaChangeTransitionRemoved(this, v10);
        winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition::WindowMoveResizeCrossfadeTransition((winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition *)&v8);
        v6 = std::_Hash<std::_Umap_traits<HWND__ *,winrt::Udwm::Transitions::ITransition,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::ITransition>>,0>>::_Try_emplace<HWND__ * const &,>(
               (char *)this + 64,
               (__int64)v9,
               &v10);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*(_QWORD *)v6 + 24LL), (__int64 *)&v8);
        winrt::make<winrt::Udwm::Transitions::implementation::TransitionState,>((__int64 *)&v12);
        winrt::impl::as<ITransitionStateNativePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v11,
          v12);
        v7 = v11;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, *((_QWORD *)v4 + 56));
        if ( v7 )
        {
          winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v11);
        }
        LODWORD(v11) = 7;
        winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::PreTransition(
          &v8,
          (unsigned int *)&v11,
          (__int64 *)&v12);
        *(_BYTE *)(*((_QWORD *)v4 + 56) + 195LL) = 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
      }
    }
  }
}
