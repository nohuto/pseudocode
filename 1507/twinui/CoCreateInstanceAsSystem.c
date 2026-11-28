/*
 * XREFs of CoCreateInstanceAsSystem @ 0x18011F55C
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18011F468 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ?s_UpdateImmersiveColorSettingForLogonUI@CImmersiveLauncherApps@@CAKPEAX@Z @ 0x180297290 (-s_UpdateImmersiveColorSettingForLogonUI@CImmersiveLauncherApps@@CAKPEAX@Z.c)
 *     ?GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180564C04 (-GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     CreateEventW_0 @ 0x18013BF76 (CreateEventW_0.c)
 *     OpenEventW_0 @ 0x18013C362 (OpenEventW_0.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18051D9EC (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     HrWaitForSingleObject @ 0x18051DC64 (HrWaitForSingleObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  HANDLE v4; // rax
  void *v5; // rbx
  HRESULT Error; // ebx
  const unsigned __int16 *v8; // rcx
  HANDLE EventW_0; // rdi
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v4 = OpenEventW_0(0x1F0003u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  v5 = v4;
  if ( v4 )
  {
    HrWaitForSingleObject(v4);
    CloseHandle_0(v5);
  }
  Error = CoCreateInstance(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, &ppv);
  if ( Error < 0 )
  {
    EventW_0 = CreateEventW_0(0LL, 1, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
    if ( EventW_0 )
    {
      Error = RunTaskSchedulerTask(v8);
      if ( Error >= 0 )
      {
        Error = HrWaitForSingleObject(EventW_0);
        if ( Error >= 0 )
          Error = CoCreateInstance(
                    &CLSID_CreateObjectAsSystem,
                    0LL,
                    4u,
                    &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                    &ppv);
      }
      CloseHandle_0(EventW_0);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  if ( Error >= 0 )
    Error = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              &CLSID_ImageSanitizationBroker,
              0LL,
              &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
              a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Error;
}
