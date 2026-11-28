/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DF8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1802DF1B8 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1802DF430 (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DF508 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802DF680 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  int Instance; // ebx
  void *v7; // r8
  unsigned __int64 v8; // rdi
  _QWORD *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, _QWORD, LPVOID *); // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct ISettingsCollection *v22; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v25; // [rsp+80h] [rbp+40h] BYREF

  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, ppv);
    if ( Instance >= 0 )
    {
      v8 = *((unsigned int *)this + 14);
      v9 = (_QWORD *)((char *)this + 64);
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 64,
                   v8,
                   v7);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        for ( *((_QWORD *)this + 9) = v8; (unsigned int)v10 < *((_DWORD *)this + 14); v10 = (unsigned int)(v10 + 1) )
        {
          v11 = *((_QWORD *)this + 6);
          v12 = 32LL * (unsigned int)v10;
          v13 = *(_DWORD *)(v12 + v11 + 8);
          if ( v13 <= 1 )
          {
            v14 = v13
                ? CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                    *(const OLECHAR **)(v12 + v11),
                    (unsigned __int16 **)(*v9 + 8 * v10))
                : CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                    (HSTRING *)this,
                    *(WCHAR **)(v12 + v11),
                    (unsigned __int16 **)(*v9 + 8 * v10));
            if ( v14 >= 0 )
            {
              v15 = ppv[0];
              v25 = 0LL;
              v16 = *(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)ppv[0] + 48LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
              LODWORD(v15) = v16(v15, *(_QWORD *)(*v9 + 8 * v10), &v25);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
              if ( (int)v15 < 0 )
              {
                v17 = *((_QWORD *)this + 6);
                v25 = 0LL;
                if ( *(_DWORD *)(32LL * (unsigned int)v10 + v17 + 8) )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                  v19 = CDeviceSettingsProvider::CreateSettingForModelCapability(
                          v20,
                          *(_QWORD *)(*v9 + 8 * v10),
                          v21,
                          *(_DWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10 + 24),
                          &v25);
                }
                else
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                  v19 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                          v18,
                          *(_QWORD *)(*v9 + 8 * v10),
                          *(_QWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10),
                          *(_DWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10 + 24),
                          &v25);
                }
                if ( v19 >= 0 )
                  (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v25);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
              }
            }
          }
        }
        LODWORD(v25) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v25);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v25 )
          {
            v22 = (struct ISettingsCollection *)ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *a4 = v22;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    Instance = -2147024809;
    ppv[0] = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
