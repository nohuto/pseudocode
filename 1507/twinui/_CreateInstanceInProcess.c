/*
 * XREFs of _CreateInstanceInProcess @ 0x180529CF4
 * Callers:
 *     CoCreateInstanceWithRestrictedToken @ 0x180529C88 (CoCreateInstanceWithRestrictedToken.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     WaitForMultipleObjectsEx_0 @ 0x18013BDDE (WaitForMultipleObjectsEx_0.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180529A1C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 CreateInstanceInProcess(HANDLE ProcessHandle, void *a2, ...)
{
  _QWORD *v2; // rsi
  HRESULT Instance; // ebx
  HANDLE v5; // rdi
  HANDLE v7[3]; // [rsp+30h] [rbp-18h] BYREF
  HANDLE Token; // [rsp+60h] [rbp+18h] BYREF
  va_list Tokena; // [rsp+60h] [rbp+18h]
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  _QWORD *v12; // [rsp+70h] [rbp+28h]
  va_list va2; // [rsp+78h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(Tokena, a2);
  Token = va_arg(va1, HANDLE);
  va_copy(va2, va1);
  ppv = va_arg(va2, LPVOID);
  v12 = va_arg(va2, _QWORD *);
  v2 = v12;
  v7[0] = a2;
  v7[1] = ProcessHandle;
  *v12 = 0LL;
  if ( WaitForMultipleObjectsEx_0(2u, v7, 0, 0x7530u, 0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Instance = _ImpersonateProcessToken(ProcessHandle, (void **)Tokena);
    if ( Instance >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
      Instance = CoCreateInstance(
                   &CLSID_CreateObjectLocalServer,
                   0LL,
                   0x100004u,
                   &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                   (LPVOID *)va1);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     &CLSID_ImageSanitizationValidator,
                     0LL,
                     &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
                     v2);
      v5 = Token;
      SetThreadToken(0LL, Token);
      if ( v5 )
        CloseHandle_0(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
    }
  }
  return (unsigned int)Instance;
}
