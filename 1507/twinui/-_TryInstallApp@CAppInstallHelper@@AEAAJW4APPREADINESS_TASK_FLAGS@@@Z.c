/*
 * XREFs of ?_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z @ 0x180285594
 * Callers:
 *     ?_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z @ 0x180285354 (-_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstallHelper::_TryInstallApp(__int64 a1, int a2)
{
  HRESULT Error; // esi
  unsigned int v5; // r15d
  LPVOID v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)(a1 + 32) = -2147483638;
  if ( ResetEvent(*(HANDLE *)(a1 + 24)) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = CoCreateInstance(&CLSID_PackageInstallStateStore, 0LL, 1u, &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29, &ppv);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, *(_QWORD *)(a1 + 40));
      if ( Error >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        Error = CoCreateInstance(&CLSID_AppReadinessService, 0LL, 4u, &GUID_29b6a139_cf48_4840_8d2f_e08c7c949b44, &v10);
        if ( Error < 0 )
          goto LABEL_17;
        v5 = a2 | 0x31;
        v13 = 0LL;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &AppsFolder_ImmersiveApp_InstallRequest_Start);
        v6 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               *(_QWORD *)(a1 + 40),
               v5,
               &v13);
        Error = v7;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zq(v8, &AppsFolder_ImmersiveApp_InstallRequest_Stop, *(const wchar_t **)(a1 + 40), v7);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, a1);
          if ( Error >= 0 )
          {
            pHandles = *(HANDLE *)(a1 + 24);
            if ( CoWaitForMultipleHandles(0, 0x2710u, 1u, &pHandles, &dwindex) < 0 || dwindex )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, 0LL);
            Error = *(_DWORD *)(a1 + 32);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( Error < 0 )
        {
LABEL_17:
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(_QWORD *)(a1 + 40));
          if ( Error == -2147483638 )
            Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Error;
}
