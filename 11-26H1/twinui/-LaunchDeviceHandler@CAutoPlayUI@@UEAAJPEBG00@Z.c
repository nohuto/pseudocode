/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x180161A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180160474 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1801606FC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_1966533f337217c41f25b1c3137bd1df_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_1966533f337217c41f25b1c3137bd1df_@@@Z @ 0x180160A00 (--$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  struct IInspectable *v5; // rdi
  int Instance; // ebx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r8
  LPVOID v11; // rbx
  struct IInspectable *v12; // rsi
  __int64 (__fastcall *v13)(LPVOID, _QWORD, struct IInspectable *, HSTRING, struct IInspectable *, _DWORD, int *); // r14
  HSTRING *v14; // rax
  struct IInspectable *v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+48h] [rbp-31h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string[4]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp+7h] BYREF
  const unsigned __int16 *v21; // [rsp+F0h] [rbp+77h] BYREF
  const unsigned __int16 *v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v22 = a4;
  v21 = a3;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((__int64 *)&v16);
  v5 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    ppv[0] = &v21;
    ppv[1] = &v22;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_1966533f337217c41f25b1c3137bd1df_>(
                 v8,
                 v7,
                 &v16,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v20, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveAutoPlay_DeviceAutoPlay_Start,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)string);
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                   ppv);
      if ( Instance >= 0 )
      {
        v11 = ppv[0];
        v12 = v16;
        v17 = 0;
        v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, struct IInspectable *, HSTRING, struct IInspectable *, _DWORD, int *))(*(_QWORD *)ppv[0] + 32LL);
        v14 = Windows::Internal::StringReference::StringReference(string, L"Windows.Device");
        Instance = v13(v11, v20[0], v5, *v14, v12, 0, &v17);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveAutoPlay_DeviceAutoPlay_Stop,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)string);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    Instance = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->Release)(v5);
  return (unsigned int)Instance;
}
