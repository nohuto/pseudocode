/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804656C0
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18059FD0C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1804652B4 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x180465368 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x180465A74 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x180465B68 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x180465C70 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180466170 (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x18046650C (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        LPCWSTR StringSid,
        CapabilityUtils **a2,
        unsigned int a3,
        __int64 *a4)
{
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r14d
  __int64 v11; // r13
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  const WCHAR *v15; // rdi
  bool *v16; // r9
  void *p_lpSubKey; // rcx
  const unsigned __int16 *v18; // r8
  CTileResizeHelper::TILE_RESIZE_INFO *v19; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v20; // r8
  CTileResizeHelper::TILE_RESIZE_INFO *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int16 *v26; // rdi
  CTileResizeHelper::TILE_RESIZE_INFO *v27; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v28; // r8
  __int64 v29; // rdi
  __int64 v30; // rdx
  unsigned __int16 **ppv; // [rsp+28h] [rbp-49h]
  unsigned int v33; // [rsp+38h] [rbp-39h] BYREF
  CTileResizeHelper::TILE_RESIZE_INFO *v34; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v35[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v36; // [rsp+50h] [rbp-21h]
  __int64 v37; // [rsp+58h] [rbp-19h]
  unsigned __int16 *v38; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-9h] BYREF
  __int64 v40; // [rsp+70h] [rbp-1h]
  __int64 v41; // [rsp+78h] [rbp+7h]
  unsigned __int64 v42; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp+17h] BYREF
  __int64 v44; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v45; // [rsp+98h] [rbp+27h] BYREF
  __int64 v46; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned int v47; // [rsp+E0h] [rbp+6Fh] BYREF

  v6 = a2;
  if ( a2 && StringSid && a4 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&v38);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( a3 )
      {
        v11 = a3;
        while ( 1 )
        {
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
          {
            *(_QWORD *)v35 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            v26 = v38;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
            v36 = -1LL;
            v37 = -1LL;
            Instance = (*(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, unsigned int *))(*(_QWORD *)v26 + 56LL))(
                         v26,
                         *v6,
                         v35);
            if ( Instance >= 0 )
            {
              v27 = (CTileResizeHelper::TILE_RESIZE_INFO *)operator new(
                                                             0x20uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
              if ( v27 )
              {
                *(_QWORD *)v27 = 0LL;
                *((_QWORD *)v27 + 1) = 0LL;
                *((_QWORD *)v27 + 2) = 0LL;
                v34 = v27;
              }
              else
              {
                v27 = 0LL;
                v34 = 0LL;
              }
              if ( v27 )
              {
                v29 = *(_QWORD *)v35;
                *(_QWORD *)v35 = 0LL;
                v37 = 0LL;
                v36 = 0LL;
                if ( *(_QWORD *)v27 )
                  CoTaskMemFree(*(LPVOID *)v27);
                *(_QWORD *)v27 = v29;
                *((_QWORD *)v27 + 2) = -1LL;
                *((_QWORD *)v27 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v44, v28) < 0 )
                  *((_DWORD *)v27 + 6) = v10++;
                else
                  *((_DWORD *)v27 + 6) = *(_DWORD *)(v44 + 8);
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v30,
                  (__int64)&v34,
                  &v43);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             a4,
                             &v34,
                             v43);
                if ( Instance < 0 && v34 )
                  CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(v34);
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_lpSubKey = v35;
            goto LABEL_46;
          }
          lpSubKey = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v40 = -1LL;
          v41 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance >= 0 )
          {
            v15 = lpSubKey;
            Instance = CapabilityUtils::DoesClassHaveProperty(
                         lpSubKey,
                         (const unsigned __int16 *)2,
                         (unsigned int)&v47,
                         v14);
            if ( !(_BYTE)v47 )
              break;
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_46:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v11 )
            goto LABEL_47;
        }
        *(_QWORD *)v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (unsigned int)&v33, v16);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)v33 )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
            v36 = -1LL;
            v37 = -1LL;
            Instance = CapabilityUtils::GetDeviceClassFriendlyName(v15, StringSid, v18, (unsigned int)v35, ppv);
            if ( Instance >= 0 )
            {
              v19 = (CTileResizeHelper::TILE_RESIZE_INFO *)operator new(
                                                             0x20uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
              v21 = v19;
              if ( v19 )
              {
                *(_QWORD *)v19 = 0LL;
                *((_QWORD *)v19 + 1) = 0LL;
                *((_QWORD *)v19 + 2) = 0LL;
                v34 = v19;
              }
              else
              {
                v21 = 0LL;
                v34 = 0LL;
              }
              if ( v21 )
              {
                v22 = *(void **)v21;
                v23 = *(_QWORD *)v35;
                *(_QWORD *)v35 = 0LL;
                v37 = 0LL;
                v36 = 0LL;
                if ( v22 )
                  CoTaskMemFree(v22);
                *(_QWORD *)v21 = v23;
                *((_QWORD *)v21 + 2) = -1LL;
                *((_QWORD *)v21 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v45, v20) < 0 )
                  *((_DWORD *)v21 + 6) = v10++;
                else
                  *((_DWORD *)v21 + 6) = *(_DWORD *)(v45 + 8);
                if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                     a4,
                                     v24,
                                     (LPCWCH **)&v34,
                                     &v46) == -2147319765 )
                {
                  CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                    a4,
                    v25,
                    (__int64)&v34,
                    &v42);
                  Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                               a4,
                               &v34,
                               v42);
                  if ( Instance >= 0 )
                    goto LABEL_30;
                }
                else
                {
                  Instance = -2147467259;
                }
                if ( v34 )
                  CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(v34);
                goto LABEL_30;
              }
              Instance = -2147024882;
            }
          }
        }
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
        goto LABEL_10;
      }
    }
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
