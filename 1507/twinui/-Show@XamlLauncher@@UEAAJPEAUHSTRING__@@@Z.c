/*
 * XREFs of ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B200
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B7E0 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 *     ?IsCortanaEnabled@CortanaRegistrySettings@@YAJPEA_N@Z @ 0x18036D258 (-IsCortanaEnabled@CortanaRegistrySettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall XamlLauncher::Show(XamlLauncher *this, HSTRING a2)
{
  bool *v4; // rdx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, XamlLauncherState **); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(XamlLauncherState *__hidden, HSTRING); // rdi
  int v9; // eax
  XamlLauncherState *v10; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  XamlLauncherState *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)IsPPIEdition() )
  {
    LOBYTE(v17) = 0;
    CortanaRegistrySettings::IsCortanaEnabled((CortanaRegistrySettings *)&v17, v4);
    if ( !(_BYTE)v17 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
      if ( wcscmp_0(StringRawBuffer, L"ms-cortana://StartMode=Settings&QuerySource=Settings/") )
      {
        ShellExecuteW(0LL, L"open", L"https://www.bing.com/", 0LL, 0LL, 1);
        return 0LL;
      }
    }
  }
  if ( !*((_QWORD *)this + 21) )
    return 2147943568LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, XamlLauncherState **))*((_QWORD *)this + 21);
  v17 = 0LL;
  v6 = (**v5)(v5, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 623LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, HSTRING))(*(_QWORD *)v17 + 32LL);
    if ( v8 == XamlLauncherState::Show )
      v9 = XamlLauncherState::Show(v17, a2);
    else
      v9 = v8(v17, a2);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return 0LL;
    }
    v13 = (unsigned int)v9;
    v14 = 624LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v13,
    v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v7;
}
