/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        tagRECT *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int ViewWindow; // ebx
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r8
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r8
  HSTRING v13; // r8
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  __int64 v17; // rcx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-30h] BYREF

  ViewWindow = 0;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807A3910);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v9[1].Reserved.Reserved1, v10) )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807A3918);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v15[1].Reserved.Reserved1,
                          v16) )
    {
      CBaseTrayFlyoutExperienceManager::HideFlyout(this - 3);
    }
  }
  else
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
      a4);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807A3908);
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
                   (HSTRING)v11[1].Reserved.Reserved1,
                   v12,
                   &string);
    if ( ViewWindow >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v13) )
      {
        hWnd = 0LL;
        ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                       (CBaseTrayFlyoutExperienceManager *)&this[-3],
                       &hWnd);
        if ( ViewWindow >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          SetWindowTextW(hWnd, StringRawBuffer);
        }
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  v17 = *(_QWORD *)&this[21].right;
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64, struct CSingleViewShellExperience *, Microsoft::WRL::Wrappers::Details *, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v17 + 88LL))(
      v17,
      a2,
      a3,
      a4);
  }
  return (unsigned int)ViewWindow;
}
