/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_ea5c55dd1469f369444897d766902240_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DimStart@CStartExperienceManager@@UEAAJXZ @ 0x18001D5A0 (-DimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_ea5c55dd1469f369444897d766902240_,2>::Invoke(
        __int64 a1)
{
  __int64 (__fastcall *v1)(CStartExperienceManager *__hidden); // rdi
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 80LL) + 80LL);
  if ( v1 == CStartExperienceManager::DimStart )
    v2 = CStartExperienceManager::DimStart(*(CStartExperienceManager **)(*(_QWORD *)(a1 + 16) + 80LL));
  else
    v2 = v1(*(CStartExperienceManager **)(*(_QWORD *)(a1 + 16) + 80LL));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2BE,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v2,
      v4);
  return 0LL;
}
