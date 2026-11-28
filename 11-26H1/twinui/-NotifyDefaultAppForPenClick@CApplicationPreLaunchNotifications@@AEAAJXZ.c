/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180035D90
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180034670 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1800396B8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x1800AF014 (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F81A4 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(
        CApplicationPreLaunchNotifications *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ebx
  HRESULT v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, __int64 *); // rdi
  unsigned int v8; // eax
  UINT32 v9; // edx
  HRESULT v10; // eax
  int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CApplicationPreLaunchNotifications *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  DWORD v24; // [rsp+48h] [rbp-9h] BYREF
  __int64 v25; // [rsp+50h] [rbp-1h] BYREF
  int v26; // [rsp+58h] [rbp+7h] BYREF
  __int64 v27; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+68h] [rbp+17h] BYREF
  __int64 v29; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v30; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING string; // [rsp+98h] [rbp+47h] BYREF

  v24 = 4;
  v26 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
             L"Override",
             0x10u,
             0LL,
             &v26,
             &v24);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  if ( v2 >= 0 && v26 == 9 )
  {
    v29 = 0LL;
    string = 0LL;
    v3 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string);
    if ( v3 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3, v4, v5);
      __debugbreak();
    }
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
           string,
           &v29);
    if ( v2 >= 0 )
    {
      v6 = v29;
      v25 = 0LL;
      v7 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      string = 0LL;
      v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x2Du);
      v9 = v8 - 1;
      if ( v8 > 0x2D )
        v9 = 45;
      v10 = WindowsCreateStringReference(L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard", v9, &hstringHeader, &string);
      if ( v10 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, v12);
        __debugbreak();
      }
      v2 = v7(v6, string, &v25);
      if ( v2 >= 0 )
      {
        v24 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v25 + 56LL))(v25, &v24);
        if ( v2 >= 0 && v24 == 1 )
        {
          v13 = v25;
          v28 = 0LL;
          v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
          v2 = v14(v13, 0LL, &v28);
          if ( v2 >= 0 )
          {
            v15 = v28;
            v27 = 0LL;
            v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            v2 = v16(v15, &v27);
            if ( v2 >= 0 )
            {
              v17 = v27;
              v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 112LL);
              WindowsDeleteString(0LL);
              v30 = 0LL;
              v2 = v18(v17, &v30);
              if ( v2 >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v30, 0LL);
                CApplicationPreLaunchNotifications::NotifyDefaultApp(
                  v20,
                  L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(v30);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        }
      }
      v21 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    v22 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  return (unsigned int)v2;
}
