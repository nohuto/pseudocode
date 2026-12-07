/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 */

__int64 __fastcall CallerIdentity::GetManifestedOrientationPreference(
        CallerIdentity *this,
        unsigned __int16 *a2,
        enum ORIENTATION_PREFERENCE *a3)
{
  int StateHandle; // ebx
  void **v6; // r8
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY phkResult; // [rsp+30h] [rbp-30h] BYREF
  CallerIdentity *v11; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  CallerIdentity *v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  DWORD Type; // [rsp+88h] [rbp+28h] BYREF
  int Data; // [rsp+90h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+98h] [rbp+38h] BYREF

  *(_DWORD *)a2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  StateHandle = ParseAppUserModelId((char *)this, (LPVOID *)&v13, 0LL);
  if ( StateHandle >= 0 )
  {
    v11 = 0LL;
    StateHandle = CallerIdentity::GetStateHandle(v13, (unsigned __int16 *)&v11, v6);
    if ( StateHandle >= 0 )
    {
      hKey = 0LL;
      StateHandle = CallerIdentity::GetStateRegKey(v11, L"SplashScreen", (const unsigned __int16 *)0x20019, &hKey);
      if ( StateHandle >= 0 )
      {
        phkResult = 0LL;
        v7 = RegOpenKeyExW(hKey, (LPCWSTR)this, 0, 0x20019u, &phkResult);
        StateHandle = v7;
        if ( v7 > 0 )
        {
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        }
        if ( StateHandle >= 0 )
        {
          Data = 0;
          Type = 0;
          cbData = 4;
          v8 = RegQueryValueExW(phkResult, L"Orientation", 0LL, &Type, (LPBYTE)&Data, &cbData);
          StateHandle = v8;
          if ( v8 > 0 )
          {
            StateHandle = (unsigned __int16)v8 | 0x80070000;
          }
          if ( StateHandle >= 0 )
          {
            if ( Type == 4 )
            {
              StateHandle = 0;
              *(_DWORD *)a2 = Data;
            }
            else
            {
              StateHandle = -2147467259;
            }
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
      }
      CloseState((__int64)v11);
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)StateHandle;
}
