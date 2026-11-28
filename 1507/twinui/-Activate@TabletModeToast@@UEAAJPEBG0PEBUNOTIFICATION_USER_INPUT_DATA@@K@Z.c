/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1804E2CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  unsigned int *v7; // rsi
  int v8; // ebx
  int v9; // eax
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  LPVOID v13; // rdi
  int v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v18; // [rsp+80h] [rbp+30h] BYREF

  if ( !*a3 )
    return 0LL;
  v7 = (unsigned int *)((char *)this + 48);
  if ( swscanf_s(a3, L"%u %u %u", &v18, (char *)this + 48, &v14) != 3 )
    return 2147500037LL;
  v8 = 1;
  if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") )
  {
    if ( !wcscmp_0(a4[1], L"neverPrompt") )
      v8 = v18 != 0 ? 2 : 0;
    v9 = SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           (const WCHAR *)L"ConvertibleSlateModePromptPreference",
           v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v9);
  }
  if ( !v18 )
    return 0LL;
  v16[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 143LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_20;
  }
  v13 = ppv;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
  v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
          v13,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 144LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16[0] + 32LL))(v16[0], *v7, (unsigned int)v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 145LL;
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
  return v11;
}
