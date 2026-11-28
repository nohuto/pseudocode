/*
 * XREFs of _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4
 * Callers:
 *     _lambda_72840ee65fbfc81dafb7323143fbe052_::_helper_func_cdecl_ @ 0x1803E1AA0 (_lambda_72840ee65fbfc81dafb7323143fbe052_--_helper_func_cdecl_.c)
 * Callees:
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017204 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1803E1B44 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803E2AC8 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E2F9C (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E35A0 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x1803E5220 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  HSTRING v4; // rbx
  int ActivationFactory; // eax
  volatile int *v6; // rdx
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // eax
  volatile int *v10; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64); // [rsp+20h] [rbp-58h] BYREF
  struct IInspectable *v13[2]; // [rsp+28h] [rbp-50h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13[1] = (struct IInspectable *)-2LL;
  v3 = *(_QWORD *)(a2 + 8);
  v12 = 0LL;
  v4 = *Windows::Internal::StringReference::StringReference(&v14, L"Windows.ApplicationModel.Core.CoreApplication");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v12);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)(v3 + 200), v6);
    ActivationFactory = (**v12)(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v3 + 200);
    v7 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite((ComponentUIHostedActivationManager *)v3);
      v7 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v13[0] = 0LL;
        v8 = CMarshaledInterface::Unmarshal<IInspectable>(*(CMarshaledInterface **)a2, (void **)v13);
        v7 = v8;
        if ( v8 >= 0 )
        {
          v9 = ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v3, v13[0]);
          v7 = v9;
          if ( v9 )
          {
            *(_DWORD *)(v3 + 176) = v9;
            ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v3 + 40));
LABEL_13:
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v13, v10);
            goto LABEL_14;
          }
          if ( !*(_BYTE *)(v3 + 168) )
          {
            v8 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v3);
            v7 = v8;
            if ( v8 < 0 )
              goto LABEL_10;
            *(_BYTE *)(v3 + 168) = 1;
          }
          v7 = 0;
          goto LABEL_13;
        }
LABEL_10:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1D6,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_13;
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1D6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v7;
}
