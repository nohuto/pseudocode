/*
 * XREFs of ?CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@@PEAPEAUIUICommand@345@@Z @ 0x18024284C
 * Callers:
 *     ?AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@PEBGPEAUIUICommandInvokedHandler@Popups@UI@5@@Z @ 0x1802427D0 (-AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU-$IVector@PEAUIUICommand@Popups@UI@Windows@@@Co.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801CCF94 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242720 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall ImmersivePopupMenuHelpers::CreateCommand(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct Windows::UI::Popups::IUICommandInvokedHandler *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  HSTRING v7; // rbx
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  CActionCenterExperienceManager *v15; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  *(_QWORD *)a3 = 0LL;
  v15 = 0LL;
  v7 = *Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15, v8);
  v10 = Windows::Foundation::ActivateInstance<IInspectable>((__int64)v7, &v15);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v10 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v15)(
            v15,
            &GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
            &v14);
    if ( v10 >= 0 )
    {
      v11 = v14;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, this);
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 56LL))(v11, string[0]);
      if ( v10 >= 0 )
      {
        if ( a2 )
          v10 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 72LL))(v14, a2);
        if ( v10 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          *(_QWORD *)a3 = v12;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15, v9);
  return (unsigned int)v10;
}
