/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ
 * Callees:
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        unsigned __int16 *a1,
        CapabilityUtils **a2,
        unsigned int a3,
        _QWORD *a4)
{
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r14d
  __int64 v11; // r13
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  WCHAR *v15; // rdi
  bool *v16; // r9
  LPCWSTR *p_lpSubKey; // rcx
  unsigned __int16 **v18; // r8
  CapabilityUtils::CapabilityDisplayData *v19; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v20; // r8
  CapabilityUtils::CapabilityDisplayData *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdi
  CapabilityUtils *v24; // rcx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rdx
  unsigned __int16 *v28; // rbx
  __int64 (__fastcall *v29)(unsigned __int16 *, CapabilityUtils *, __int64 *); // rdi
  CapabilityUtils *v30; // rdx
  CapabilityUtils::CapabilityDisplayData *v31; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v32; // r8
  __int64 v33; // rdi
  CapabilityUtils *v34; // rcx
  __int64 v35; // rdx
  int v36; // ecx
  unsigned __int16 *ppv; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 v40[4]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v41; // [rsp+50h] [rbp-11h]
  __int64 v42; // [rsp+58h] [rbp-9h]
  __int64 v43; // [rsp+60h] [rbp-1h] BYREF
  __int64 v44; // [rsp+68h] [rbp+7h]
  __int64 v45; // [rsp+70h] [rbp+Fh]
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+17h] BYREF
  __int64 v47; // [rsp+80h] [rbp+1Fh]
  __int64 v48; // [rsp+88h] [rbp+27h]
  CapabilityUtils::CapabilityDisplayData *v49; // [rsp+D0h] [rbp+6Fh] BYREF

  v6 = a2;
  if ( a2 && a1 && a4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&ppv);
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
            v28 = ppv;
            v43 = 0LL;
            v44 = 0LL;
            v45 = 0LL;
            v29 = *(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, __int64 *))(*(_QWORD *)ppv + 56LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
            v30 = *v6;
            v44 = -1LL;
            v45 = -1LL;
            Instance = v29(v28, v30, &v43);
            if ( Instance >= 0 )
            {
              v31 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                32LL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              if ( v31 )
              {
                *((_QWORD *)v31 + 3) = 0LL;
                *(_QWORD *)v31 = 0LL;
                *((_QWORD *)v31 + 1) = 0LL;
                *((_QWORD *)v31 + 2) = 0LL;
              }
              else
              {
                v31 = 0LL;
              }
              v49 = v31;
              if ( v31 )
              {
                v33 = v43;
                v43 = 0LL;
                v45 = 0LL;
                v44 = 0LL;
                if ( *(_QWORD *)v31 )
                {
                  CoTaskMemFree(*(LPVOID *)v31);
                }
                *(_QWORD *)v31 = v33;
                *((_QWORD *)v31 + 2) = -1LL;
                *((_QWORD *)v31 + 1) = -1LL;
                v34 = *v6;
                v39 = 0LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v34, &v39, v32) < 0 )
                {
                  v36 = v10++;
                }
                else
                {
                  v36 = *(_DWORD *)(v39 + 8);
                }
                *((_DWORD *)v31 + 6) = v36;
                v39 = 0LL;
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v35,
                  (__int64)&v49,
                  &v39);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             a4,
                             &v49,
                             v39);
                if ( Instance < 0 && v49 )
                {
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v49);
                }
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_lpSubKey = (LPCWSTR *)&v43;
            goto LABEL_48;
          }
          lpSubKey = 0LL;
          v47 = 0LL;
          v48 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v47 = -1LL;
          v48 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance >= 0 )
          {
            LOBYTE(v49) = 0;
            v15 = (WCHAR *)lpSubKey;
            Instance = CapabilityUtils::DoesClassHaveProperty(lpSubKey, (const unsigned __int16 *)2, (bool *)&v49, v14);
            if ( !(_BYTE)v49 )
            {
              break;
            }
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_48:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v11 )
          {
            goto LABEL_49;
          }
        }
        *(_QWORD *)v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        LOBYTE(v49) = 0;
        Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (bool *)&v49, v16);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)v49 )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
            *(_QWORD *)v40 = 0LL;
            v41 = -1LL;
            v42 = -1LL;
            Instance = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)v15, v40, v18);
            if ( Instance < 0 )
            {
              Instance = CapabilityUtils::GetCustomDeviceClassFriendlyName(v15, a1, (const unsigned __int16 *)1, v40);
            }
            if ( Instance < 0 )
            {
              goto LABEL_32;
            }
            v19 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                              32LL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
            v21 = v19;
            if ( v19 )
            {
              *((_QWORD *)v19 + 3) = 0LL;
              *(_QWORD *)v19 = 0LL;
              *((_QWORD *)v19 + 1) = 0LL;
              *((_QWORD *)v19 + 2) = 0LL;
            }
            else
            {
              v21 = 0LL;
            }
            v49 = v21;
            if ( v21 )
            {
              v22 = *(void **)v21;
              v23 = *(_QWORD *)v40;
              *(_QWORD *)v40 = 0LL;
              v42 = 0LL;
              v41 = 0LL;
              if ( v22 )
              {
                CoTaskMemFree(v22);
              }
              *(_QWORD *)v21 = v23;
              *((_QWORD *)v21 + 2) = -1LL;
              *((_QWORD *)v21 + 1) = -1LL;
              v24 = *v6;
              v39 = 0LL;
              if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v24, &v39, v20) < 0 )
              {
                v26 = v10++;
              }
              else
              {
                v26 = *(_DWORD *)(v39 + 8);
              }
              *((_DWORD *)v21 + 6) = v26;
              v39 = 0LL;
              if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                   a4,
                                   v25,
                                   (const WCHAR ***)&v49,
                                   &v39) == -2147319765 )
              {
                v39 = 0LL;
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v27,
                  (__int64)&v49,
                  &v39);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             a4,
                             &v49,
                             v39);
                if ( Instance >= 0 )
                {
                  goto LABEL_32;
                }
              }
              else
              {
                Instance = -2147467259;
              }
              if ( v49 )
              {
                CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v49);
              }
              goto LABEL_32;
            }
            Instance = -2147024882;
          }
        }
LABEL_32:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
        goto LABEL_10;
      }
    }
LABEL_49:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
