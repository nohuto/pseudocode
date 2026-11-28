/*
 * XREFs of ?SetData@CContactCardDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18022B390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022AAE8 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

__int64 __fastcall CContactCardDelayedDataLoader::SetData(CContactCardDelayedDataLoader *this, struct IContact *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rdi
  int v7; // eax
  volatile int *v8; // rdx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  volatile int *v12; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  CActionCenterExperienceManager *v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &v16);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_14;
    }
    v15 = 0LL;
    v9 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15, v8);
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, CActionCenterExperienceManager **))(*(_QWORD *)v9 + 48LL))(
            v9,
            v19,
            &v15);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
              &v15,
              &v17);
      v5 = v10;
      if ( v10 >= 0 )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *((_OWORD *)this + 4);
        v10 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, struct IContact *))(*(_QWORD *)v17 + 56LL))(
                v17,
                &hstringHeader,
                a2);
        v5 = v10;
        if ( v10 >= 0 )
        {
LABEL_12:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15, v12);
          goto LABEL_13;
        }
        v11 = 64LL;
      }
      else
      {
        v11 = 60LL;
      }
    }
    else
    {
      v11 = 58LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x31,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v5;
}
