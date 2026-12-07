/*
 * XREFs of ClearRecommendedBlockListAsync$_ResumeCoro$1
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?ClearRecommendedBlockList@?$consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall ClearRecommendedBlockListAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (_WORD *)a1;
  v2 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_4;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl);
      try
      {
        v1[4] = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v3, v1);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x75,
          (__int64)"shell\\shell32\\unicpp\\options.cpp",
          v4);
        v1 = (_WORD *)a1;
        v2 = a1;
        goto LABEL_4;
      }
      break;
    case 4:
      winrt::impl::consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension>::ClearRecommendedBlockList((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24));
LABEL_4:
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v2 + 24));
      if ( v1[5] )
      {
        operator delete(v1, (const struct std::nothrow_t *)0x20);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
