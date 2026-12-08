/*
 * XREFs of ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callers:
 *     ?TransferJointResizeVisuals@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAXPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??$_Emplace_reallocate@AEBUIInspectable@Foundation@Windows@winrt@@@?$vector@UIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUIInspectable@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 *     ??$as@UITransitionAnimationVisualNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UIUserResizeVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUserResizeVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@winrt@@YA?A_PAEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 *     ??$single_threaded_vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@winrt@@YA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UCompositionShape@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UCompositionShape@Composition@UI@45@@impl@winrt@@QEBA@AEBUCompositionShape@Composition@UI@Windows@3@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsInJointResize@TransitionState@implementation@Transitions@Udwm@winrt@@AEAA_NPEBVCWindowData@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals(
        __int64 a1,
        __int64 *a2)
{
  int v4; // edi
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rsi
  const char *v8; // r9
  CContainerVisual *RootVisualForDesktop; // r14
  int v10; // eax
  CBaseObject ***v11; // r8
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  winrt::Udwm::Transitions::implementation::TransitionState *v13; // rcx
  struct _LIST_ENTRY *v14; // r13
  _LIST_ENTRY *i; // rsi
  __int64 v16; // rdi
  CBaseObject ***v17; // rax
  int v18; // eax
  __int64 *v19; // rdx
  CBaseObject *v20; // rcx
  int v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h] BYREF
  CContainerVisual *v24; // [rsp+30h] [rbp-48h]
  __int64 v25[2]; // [rsp+38h] [rbp-40h] BYREF
  char v26; // [rsp+48h] [rbp-30h]
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v27[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  int v30; // [rsp+C0h] [rbp+48h] BYREF
  __int64 *v31; // [rsp+C8h] [rbp+50h]
  __int64 (__fastcall ***v32)(_QWORD, __int64 *, __int64 *); // [rsp+D0h] [rbp+58h] BYREF
  struct CContainerVisual *v33; // [rsp+D8h] [rbp+60h] BYREF

  v31 = a2;
  v25[1] = a1;
  v4 = 1;
  v26 = 1;
  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  winrt::single_threaded_vector<winrt::Udwm::Transitions::UserResizeVisual,std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(
    a2,
    (__int64 *)v27);
  v5 = v27[0];
  if ( v27[0] )
  {
    std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(v27[0], v27[1]);
    std::_Deallocate<16>(v5, (const struct std::nothrow_t *)((v28 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  winrt::Windows::Foundation::IUnknown::as<ITransitionAnimationVisualNative>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 104),
    v25);
  v6 = v25[0];
  v7 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25[0] + 56LL))(v25[0]) + 232) + 136LL);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v7);
  if ( !RootVisualForDesktop )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      295LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      v8);
  }
  v33 = 0LL;
  v10 = CContainerVisual::Create(&v33);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      301LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v10,
      1);
  }
  v11 = *(CBaseObject ****)(*(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) + 232) + 440LL);
  v24 = v33;
  CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CBaseObject ***)v33, v11);
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v7);
  v14 = WindowListForDesktop;
  if ( WindowListForDesktop )
  {
    for ( i = WindowListForDesktop->Flink; i != v14; i = i->Flink )
    {
      if ( winrt::Udwm::Transitions::implementation::TransitionState::IsInJointResize(
             v13,
             (const struct CWindowData *)i) )
      {
        LOBYTE(v30) = *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL);
        winrt::make<winrt::Udwm::Transitions::implementation::UserResizeVisual,CTopLevelWindow3D * &,bool>(
          (__int64 *)&v32,
          (struct CTopLevelWindow3D **)&i[28],
          (__int64)&v30);
        winrt::impl::as<IUserResizeVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v23,
          v32);
        v30 = v4 | 2;
        v22 = v4 | 2;
        v16 = v23;
        v17 = (CBaseObject ***)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23);
        v18 = CContainerVisual::AddChild(v24, v17);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            316LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
            (const char *)(unsigned int)v18,
            v22);
        }
        winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::Composition::CompositionShape>,winrt::Windows::UI::Composition::CompositionShape>::Append(
          (__int64 **)a2,
          (__int64 *)&v32);
        v19 = *(__int64 **)(a1 + 88);
        if ( v19 == *(__int64 **)(a1 + 96) )
        {
          std::vector<winrt::Windows::Foundation::IInspectable>::_Emplace_reallocate<winrt::Windows::Foundation::IInspectable const &>(
            a1 + 80,
            v19,
            (__int64 *)&v32);
        }
        else
        {
          *v19 = (__int64)v32;
          if ( v32 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*v32)[1])(v32);
          }
          *(_QWORD *)(a1 + 88) += 8LL;
        }
        LODWORD(i[46].Blink) &= 0x2000000u;
        LODWORD(i[46].Blink) |= 0xFFFu;
        if ( v16 )
        {
          winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v23);
        }
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v32);
        v4 = v30;
      }
    }
  }
  v33 = 0LL;
  v20 = *(CBaseObject **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v24;
  if ( v20 )
  {
    CBaseObject::Release(v20);
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v33);
  if ( v6 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref(v25);
  }
  return a2;
}
