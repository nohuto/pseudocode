/*
 * XREFs of ?ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ @ 0x1802883F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     ?_Free@?$NativeString@V?$GlobalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180288588 (-_Free@-$NativeString@V-$GlobalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z @ 0x1802885BC (-_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z.c)
 *     ?_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@Z @ 0x1802888F0 (-_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@.c)
 *     ?_s_OpenSystemKBKey@CImmersiveUpdateNotificationDialog@@CAJPEAPEAUHKEY__@@PEAPEAG@Z @ 0x180288A5C (-_s_OpenSystemKBKey@CImmersiveUpdateNotificationDialog@@CAJPEAPEAUHKEY__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveUpdateNotificationDialog::ShowNotification(
        CImmersiveUpdateNotificationDialog *this,
        __int64 a2,
        __int64 a3)
{
  int inited; // ebx
  __int64 v4; // rcx
  CImmersiveUpdateNotificationDialog *v5; // rcx
  unsigned __int16 *v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v10; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  HKEY phkResult; // [rsp+98h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      inited = CImmersiveUpdateNotificationDialog::_s_OpenSystemKBKey(&phkResult, &v13);
      if ( inited >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)CImmersiveUpdateNotificationDialog::_s_LoadRegistryResourceString(phkResult, 1, L"TitleString", &v10) >= 0 )
        {
          v7 = 0LL;
          v8 = 0LL;
          v9 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&v7);
          v8 = -1LL;
          v9 = -1LL;
          if ( (int)CImmersiveUpdateNotificationDialog::_s_LoadRegistryResourceString(
                      phkResult,
                      1,
                      L"MessageString",
                      &v7) >= 0 )
          {
            v17 = 0LL;
            if ( CImmersiveUpdateNotificationDialog::_s_CreateAndShowDialog(v5, v10, v7) >= 0 )
              SHRegSetStringW(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\UpdateDiscoverability",
                0LL,
                (BYTE *)v13);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
          }
          Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&v7);
        }
        Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&v10);
      }
      UnInitThread(v4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  return (unsigned int)inited;
}
