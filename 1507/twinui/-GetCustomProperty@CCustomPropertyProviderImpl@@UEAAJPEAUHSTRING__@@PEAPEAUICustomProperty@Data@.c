/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180236CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        volatile int *a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  int ActivationFactory; // ebx
  volatile int *v9; // rdx
  CActionCenterExperienceManager *v11; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h]

  LODWORD(v11) = 0;
  v3 = (__int64 *)((char *)this + 16);
  *a3 = 0LL;
  if ( *((_QWORD *)this + 2)
    || (v13 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.Storage.ObservableObjectFactory",
          0x31u,
          0x30u),
        v7 = v13,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3),
        ActivationFactory = RoGetActivationFactory(v7, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v3),
        ActivationFactory >= 0) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, a2);
    ActivationFactory = (*(__int64 (__fastcall **)(char *, volatile int *, CActionCenterExperienceManager **))(*((_QWORD *)this + 1) + 48LL))(
                          (char *)this + 8,
                          a2,
                          &v11);
    if ( ActivationFactory >= 0 )
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, volatile int *, CActionCenterExperienceManager *, char *, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)*v3 + 48LL))(
                            *v3,
                            a2,
                            v11,
                            (char *)this + 8,
                            0,
                            a3);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, v9);
  }
  return (unsigned int)ActivationFactory;
}
