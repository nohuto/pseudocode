/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045A490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180459D34 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180459FEC (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x18045A0C8 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x18045A224 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  struct ISettingsCollection **v4; // rsi
  HRESULT Instance; // ebx
  __int64 v7; // rdi
  _QWORD *v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // r15
  unsigned int v12; // eax
  int v13; // eax
  LPVOID v14; // rsi
  bool v15; // bl
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  struct ISettingsCollection *v20; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v23; // [rsp+90h] [rbp+50h] BYREF
  struct ISettingsCollection **v24; // [rsp+98h] [rbp+58h]

  v24 = a4;
  v4 = a4;
  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, ppv);
    if ( Instance >= 0 )
    {
      v7 = *((unsigned int *)this + 14);
      v8 = (_QWORD *)((char *)this + 64);
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 64,
                   v7);
      if ( Instance >= 0 )
      {
        v9 = 0LL;
        *((_QWORD *)this + 9) = v7;
        if ( *((_DWORD *)this + 14) )
        {
          do
          {
            v10 = *((_QWORD *)this + 6);
            v11 = 32LL * (unsigned int)v9;
            v12 = *(_DWORD *)(v10 + v11 + 8);
            if ( v12 <= 1 )
            {
              v13 = v12
                  ? CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                      *(const OLECHAR **)(v10 + 32LL * (unsigned int)v9),
                      (unsigned __int16 **)(*v8 + 8 * v9))
                  : CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                      (HSTRING *)this,
                      *(WCHAR **)(v10 + 32LL * (unsigned int)v9),
                      (unsigned __int16 **)(*v8 + 8 * v9));
              if ( v13 >= 0 )
              {
                v23 = 0LL;
                v14 = ppv[0];
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                v15 = (*(int (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v14 + 48LL))(
                        v14,
                        *(_QWORD *)(*v8 + 8 * v9),
                        &v23) >= 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                if ( !v15 )
                {
                  v16 = *((_QWORD *)this + 6);
                  v23 = 0LL;
                  if ( *(_DWORD *)(v16 + v11 + 8) )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                    v18 = CDeviceSettingsProvider::CreateSettingForModelCapability(
                            (__int64)&v23,
                            *(_QWORD *)(*v8 + 8 * v9),
                            v19,
                            *(_DWORD *)(*((_QWORD *)this + 6) + v11 + 24),
                            &v23);
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                    v18 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                            v17,
                            *(_QWORD *)(*v8 + 8 * v9),
                            *(const wchar_t **)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v9),
                            *(_DWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v9 + 24),
                            &v23);
                  }
                  if ( v18 >= 0 )
                    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v23);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                }
              }
            }
            v9 = (unsigned int)(v9 + 1);
          }
          while ( (unsigned int)v9 < *((_DWORD *)this + 14) );
          v4 = v24;
        }
        LODWORD(v23) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v23);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v23 )
          {
            v20 = (struct ISettingsCollection *)ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *v4 = v20;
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
    ppv[0] = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
