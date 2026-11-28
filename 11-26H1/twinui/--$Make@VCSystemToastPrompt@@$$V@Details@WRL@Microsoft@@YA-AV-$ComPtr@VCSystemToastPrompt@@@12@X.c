/*
 * XREFs of ??$Make@VCSystemToastPrompt@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSystemToastPrompt@@@12@XZ @ 0x1800FBD20
 * Callers:
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18005CF94 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QEAA@XZ @ 0x1802795E0 (--0CSystemToastPrompt@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISystemToastPrompt@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@67@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@67@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180279CE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VISystemToastProm.c)
 */

CSystemToastPrompt **__fastcall Microsoft::WRL::Details::Make<CSystemToastPrompt,>(CSystemToastPrompt **a1)
{
  CSystemToastPrompt *v2; // rax
  CSystemToastPrompt *v3; // rdi

  *a1 = 0LL;
  v2 = (CSystemToastPrompt *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSystemToastPrompt::CSystemToastPrompt(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::Release();
    *a1 = v3;
  }
  return a1;
}
