/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_3e93521b064b108ff5e67b485b84e42f_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001DBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnDimStart@CStartExperienceManager@@UEAAJXZ @ 0x18001D5E0 (-UnDimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_3e93521b064b108ff5e67b485b84e42f_,2>::Invoke(
        __int64 a1)
{
  __int64 (__fastcall *v1)(CStartExperienceManager *); // rdi
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(__int64 (__fastcall **)(CStartExperienceManager *))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 80LL) + 88LL);
  if ( v1 == CStartExperienceManager::UnDimStart )
    v2 = CStartExperienceManager::UnDimStart(*(CStartExperienceManager **)(*(_QWORD *)(a1 + 16) + 80LL));
  else
    v2 = v1(*(CStartExperienceManager **)(*(_QWORD *)(a1 + 16) + 80LL));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C6,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v2,
      v4);
  return 0LL;
}
