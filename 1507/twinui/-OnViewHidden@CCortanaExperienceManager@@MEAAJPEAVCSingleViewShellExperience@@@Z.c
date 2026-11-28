/*
 * XREFs of ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019F40
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18000ED24 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 *     ??$DoInvoke@V_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@Z @ 0x18001AB74 (--$DoInvoke@V_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x180060EAC (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18006DF30 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnViewHidden(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        __int64 a3,
        __int64 a4)
{
  char *v5; // rdi
  __int64 v7; // rax
  struct Windows::Foundation::Collections::IPropertySet *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *((_BYTE *)this + 609) = 0;
  if ( *((_BYTE *)this + 610) )
  {
    *((_BYTE *)this + 614) = 1;
    ExperienceManagerUtils::PostToUIThread(0LL, 0LL, (void *)1, a4);
  }
  else
  {
    SingleViewLightDismissHelper::UnregisterWithLightDismiss((CCortanaExperienceManager *)((char *)this + 472));
  }
  v5 = (char *)this - 80;
  if ( *((_BYTE *)this + 297) )
  {
    v5[377] = 0;
    v12 = (unsigned __int64)v5;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_bf4c2ab4a8e45cbf80696302f32a8544_>(
      v5 + 184,
      &v12);
  }
  if ( *((_BYTE *)this + 296)
    && (*((_BYTE *)this + 296) = 0,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &off_1806879A0),
        v9 = CSingleViewShellExperience::Reactivate(
               (CCortanaExperienceManager *)((char *)this + 304),
               *(HSTRING *)(v7 + 24),
               0LL,
               v8),
        v10 = v9,
        v13 = 0LL,
        v9 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      -2);
    return v10;
  }
  else
  {
    v12 = (unsigned __int64)v5;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_bf4c2ab4a8e45cbf80696302f32a8544_>(
      (char *)this + 32,
      &v12);
    if ( *((_BYTE *)this + 610) )
    {
      v11 = CExperienceManagerAnimationHelper::End((CCortanaExperienceManager *)((char *)this + 512));
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3EC,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          -2);
    }
    *((_BYTE *)this + 608) = 0;
    return 0LL;
  }
}
