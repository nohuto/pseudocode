/*
 * XREFs of ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803ABFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABAC4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 */

__int64 __fastcall CSystemToastPrompt::GetTemplateContent(
        CSystemToastPrompt *this,
        unsigned int a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  struct Windows::Data::Xml::Dom::IXmlDocument *v7; // rax
  struct Windows::Data::Xml::Dom::IXmlDocument *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v10);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v6 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)v6 + 64LL))(
           v6,
           a2,
           &v9);
    if ( v5 >= 0 )
    {
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        *a3 = v7;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v5;
}
