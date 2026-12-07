/*
 * XREFs of ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z
 * Callers:
 *     ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *a1,
        HWND a2,
        int a3,
        HSTRING a4,
        __int64 a5)
{
  int ContactsProvider; // eax
  HSTRING v10; // r8
  HSTRING v11; // rbx
  int v12; // edi
  int v13; // r8d
  HSTRING v14; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v16; // rcx
  int v18; // [rsp+20h] [rbp-71h]
  HSTRING string; // [rsp+50h] [rbp-41h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-39h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-31h] BYREF
  struct IUnknown *v22; // [rsp+68h] [rbp-29h] BYREF
  const unsigned __int16 *v23; // [rsp+70h] [rbp-21h] BYREF
  PCWSTR v24; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  HSTRING v26; // [rsp+98h] [rbp+7h]

  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v21 = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  ContactsProvider = InternalGetContactsProvider(&v20, &v21, &string);
  v11 = string;
  v12 = ContactsProvider;
  if ( ContactsProvider >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v20,
                         0LL,
                         v10) )
    {
      v14 = (HSTRING)*((_QWORD *)a1 + 15);
      v22 = (struct IUnknown *)*((_QWORD *)a1 + 8);
      string = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v14, 0LL);
      v16 = (HSTRING)*((_QWORD *)a1 + 12);
      v23 = StringRawBuffer;
      v24 = WindowsGetStringRawBuffer(v16, 0LL);
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
              (__int64 *)&string,
              &v24,
              &v23,
              &v22);
      if ( v12 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v12 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
                a1,
                (struct IUnknown *)string,
                v26,
                3,
                a2,
                a3,
                a4,
                a5,
                v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
    }
    else
    {
      v18 = a3;
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        a1,
        L"ms-windows-store:PDP?PFN=%1",
        v13,
        a2,
        v18,
        a4,
        a5);
    }
  }
  WindowsDeleteString(v11);
  WindowsDeleteString(v21);
  WindowsDeleteString(v20);
  return (unsigned int)v12;
}
