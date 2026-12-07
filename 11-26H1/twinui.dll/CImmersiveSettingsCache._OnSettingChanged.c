/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z
 * Callers:
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callees:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___
 */

void __fastcall CImmersiveSettingsCache::_OnSettingChanged(__int64 a1, int a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-10h] BYREF
  struct IObjectArray *v9; // [rsp+28h] [rbp-8h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v11; // [rsp+68h] [rbp+38h] BYREF

  LOBYTE(v10) = 0;
  CImmersiveSettingsCache::_ComputeSetting(a1, a2, (bool *)&v10);
  if ( a3 && (_BYTE)v10 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
    v11 = 0LL;
    v10 = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 152), &v11) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, int *))v11->lpVtbl->GetCount)(v11, &v10) >= 0 )
    {
      if ( v10 )
      {
        v9 = v11;
        v8 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
        Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___(
          v7,
          v6,
          *(_DWORD *)(a1 + 200),
          (__int64)&v8);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
}
