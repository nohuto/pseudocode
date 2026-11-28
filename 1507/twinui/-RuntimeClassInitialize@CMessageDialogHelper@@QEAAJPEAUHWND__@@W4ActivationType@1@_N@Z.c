/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1801EA52C
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1801E9EF4 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIInitializeWithPopupPersonality@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPopupPersonality@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D74 (--$As@UIInitializeWithPopupPersonality@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E9E20 (--$GetActivationFactory@V-$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A8C34 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  int Instance; // ebx
  LPVOID v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]

  ppv[1] = (LPVOID)-2LL;
  Instance = -2147418113;
  ppv[0] = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(
                 &CLSID_IsolatedMessageDialogFactory,
                 0LL,
                 4u,
                 &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                 ppv);
  }
  if ( !a3 || Instance == -2147221164 )
  {
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.MessageDialog",
      0x20u,
      0x1Fu);
    Instance = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialogFactory>>(
                 v14,
                 (__int64 *)ppv);
    v14 = 0LL;
  }
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v7 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v11);
    if ( Instance >= 0 )
    {
      if ( a2 )
      {
        v10 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithWindow>(&v11, &v10) >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithPopupPersonality>(
                    &v11,
                    &v10) >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 1LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        if ( Instance >= 0 )
        {
          v8 = v11;
          if ( *(_QWORD *)(a1 + 32) != v11 )
          {
            v10 = v11;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
            v10 = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = v8;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
