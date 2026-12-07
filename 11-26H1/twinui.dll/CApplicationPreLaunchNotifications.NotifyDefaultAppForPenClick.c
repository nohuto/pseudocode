/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(
        CApplicationPreLaunchNotifications *this)
{
  LSTATUS ValueW; // eax
  int v2; // ebx
  HRESULT v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING, __int64 *); // rdi
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  char *StringRawBuffer; // rax
  CApplicationPreLaunchNotifications *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  DWORD v20; // [rsp+48h] [rbp-9h] BYREF
  __int64 v21; // [rsp+50h] [rbp-1h] BYREF
  int v22; // [rsp+58h] [rbp+7h] BYREF
  __int64 v23; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+68h] [rbp+17h] BYREF
  __int64 v25; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v26; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING string; // [rsp+98h] [rbp+47h] BYREF

  v20 = 4;
  v22 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
             L"Override",
             0x10u,
             0LL,
             &v22,
             &v20);
  v2 = ValueW;
  if ( ValueW > 0 )
  {
    v2 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v2 >= 0 && v22 == 9 )
  {
    v25 = 0LL;
    string = 0LL;
    v3 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string);
    if ( v3 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
      __debugbreak();
    }
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
           (__int64)string,
           &v25);
    if ( v2 >= 0 )
    {
      v4 = v25;
      v21 = 0LL;
      v5 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v25 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      string = 0LL;
      v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x2Du);
      v7 = v6 - 1;
      if ( v6 > 0x2D )
      {
        v7 = 45;
      }
      v8 = WindowsCreateStringReference(L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard", v7, &hstringHeader, &string);
      if ( v8 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
        __debugbreak();
      }
      v2 = v5(v4, string, &v21);
      if ( v2 >= 0 )
      {
        v20 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v21 + 56LL))(v21, &v20);
        if ( v2 >= 0 && v20 == 1 )
        {
          v9 = v21;
          v24 = 0LL;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
          v2 = v10(v9, 0LL, &v24);
          if ( v2 >= 0 )
          {
            v11 = v24;
            v23 = 0LL;
            v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v2 = v12(v11, &v23);
            if ( v2 >= 0 )
            {
              v13 = v23;
              v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 112LL);
              WindowsDeleteString(0LL);
              v26 = 0LL;
              v2 = v14(v13, &v26);
              if ( v2 >= 0 )
              {
                StringRawBuffer = (char *)WindowsGetStringRawBuffer(v26, 0LL);
                CApplicationPreLaunchNotifications::NotifyDefaultApp(
                  v16,
                  (char *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(v26);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        }
      }
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v2;
}
