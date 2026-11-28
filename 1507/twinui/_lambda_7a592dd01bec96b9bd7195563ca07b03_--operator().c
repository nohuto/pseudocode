/*
 * XREFs of _lambda_7a592dd01bec96b9bd7195563ca07b03_::operator() @ 0x1802030A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_276109b24026556315e2465cda8f3fa3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180203FF0 (-Run@-$CTaskWrapper@V_lambda_276109b24026556315e2465cda8f3fa3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201E34 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_7a592dd01bec96b9bd7195563ca07b03_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  LPVOID v8; // rdi
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  LPVOID v13; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD v16; // [rsp+70h] [rbp+20h] BYREF
  int v17; // [rsp+74h] [rbp+24h]
  int v18; // [rsp+78h] [rbp+28h] BYREF
  int v19; // [rsp+7Ch] [rbp+2Ch]

  v19 = HIDWORD(a2);
  v17 = HIDWORD(a1);
  v18 = 1;
  v16 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Print",
    L"EnableModernPrintDialog",
    0x10u,
    0LL,
    &v18,
    &v16);
  if ( v18 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
           0LL,
           4u,
           &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
           &ppv);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v8 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, LPVOID *))(*(_QWORD *)v8 + 96LL))(
             v8,
             &IID_IPrintFlowBroker,
             &GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f,
             &v13);
      v7 = v9;
      if ( v9 < 0
        || (v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v13 + 24LL))(v13, a3), v7 = v9, v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          148LL,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v10 = CoCreateInstance(&CLSID_DevicesFlow, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(&v13, (__int64 *)&ppv);
      v7 = v11;
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL), v7 = v11, v11 < 0)
        || (v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, a4, a3),
            v7 = v11,
            v11 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          148LL,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return v7;
}
