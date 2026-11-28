/*
 * XREFs of ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B80F0
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803B7208 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AssocCreateElement @ 0x18007E820 (AssocCreateElement.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A8BC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803B8564 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ??$_Add@AEBQEAUAssociationElement@@@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJAEBQEAUAssociationElement@@PEA_K@Z @ 0x1805A0648 (--$_Add@AEBQEAUAssociationElement@@@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall _ExportDefaultAssociations(__int64 a1)
{
  __int64 v1; // r12
  int v2; // esi
  int v3; // ebx
  LPCWSTR *v4; // r14
  LSTATUS v5; // eax
  DWORD v6; // r13d
  LSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rdi
  char *v10; // r14
  _WORD *v11; // r15
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  LPCWSTR *v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+88h] [rbp-80h] BYREF
  DWORD cchClass; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL SecuritySet[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v30; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  WCHAR Name[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Class[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v20 = a1;
  v1 = a1;
  v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         a1,
         2LL);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    v3 = 0;
    v2 = CApplicationAssociationRegistration::CreateInstance(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
    LODWORD(v18) = 0;
    if ( v2 >= 0 )
    {
      v4 = (LPCWSTR *)&unk_180643940;
      v19 = (LPCWSTR *)&unk_180643940;
      do
      {
        if ( (unsigned __int64)v3 >= 2 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v4 - 1), 0, 0x20019u, &hKey);
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
        if ( v2 == -2147024894 || v2 == -2147024891 )
        {
          v2 = 0;
        }
        else if ( v2 >= 0 )
        {
          v6 = 0;
          do
          {
            cchName = 260;
            cchClass = 260;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchName, 0LL, Class, &cchClass, 0LL);
            v2 = v7;
            if ( v7 > 0 )
              v2 = (unsigned __int16)v7 | 0x80070000;
            ++v6;
            if ( v2 < 0 )
              break;
            v2 = CTCoAllocPolicy::Alloc(v8, 1, 0x76CuLL, &pv);
            if ( v2 < 0 )
            {
              v10 = (char *)pv;
            }
            else
            {
              *(_QWORD *)SecuritySet = 0LL;
              v28 = 0LL;
              v29 = 0LL;
              v9 = ppv;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SecuritySet);
              v28 = -1LL;
              v29 = -1LL;
              if ( (*(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, BOOL *))(*(_QWORD *)v9 + 72LL))(
                     v9,
                     Name,
                     *(unsigned int *)v4,
                     2LL,
                     SecuritySet) < 0
                || _IsGeneratedProgId(*(const unsigned __int16 **)SecuritySet) )
              {
                v10 = (char *)pv;
              }
              else
              {
                v10 = (char *)pv;
                v2 = StringCchCopyW((char *)pv, 260LL, (char *)Name);
                if ( v2 >= 0 )
                {
                  v11 = v10 + 1040;
                  v12 = StringCchCopyW(v10 + 1040, 39LL, *(char **)SecuritySet);
                  v2 = v12;
                  if ( v12 < 0 )
                  {
                    if ( v12 == -2147024774 )
                    {
                      *v11 = 0;
                      v2 = 0;
                    }
                  }
                  else
                  {
                    *((_WORD *)v10 + 260) = 0;
                    v22 = 0LL;
                    v24 = 0LL;
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
                    v2 = AssocCreateElement(
                           &CLSID_AssocProgidElement,
                           (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                           &v22);
                    if ( v2 >= 0 )
                    {
                      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(
                              v22,
                              *(_QWORD *)SecuritySet);
                      v2 = v13;
                      if ( v13 < 0 )
                      {
                        if ( v13 == -2147023741 )
                        {
                          *v11 = 0;
                          v2 = 0;
                        }
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
                        v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
                               v22,
                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               &v24);
                        if ( v2 >= 0 )
                        {
                          v30 = 0LL;
                          v31 = 0LL;
                          v32 = 0LL;
                          v14 = v24;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                          v31 = -1LL;
                          v32 = -1LL;
                          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v14 + 24LL))(
                                 v14,
                                 35061768LL,
                                 0LL,
                                 &v30) >= 0 )
                            v2 = StringCchCopyW(v10 + 520, 260LL, (char *)v30);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
                    v1 = v20;
                  }
                  if ( v2 >= 0 && *v11 )
                  {
                    v15 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_Add<AssociationElement * const &>(
                            v1,
                            &pv);
                    v10 = (char *)pv;
                    v2 = v15;
                    if ( v15 >= 0 )
                      v10 = 0LL;
                    pv = v10;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SecuritySet);
            }
            CoTaskMemFree(v10);
            v4 = v19;
          }
          while ( v2 >= 0 );
          if ( v2 == -2147024637 )
            v2 = 0;
          RegCloseKey(hKey);
          v3 = v18;
        }
        ++v3;
        v4 += 2;
        LODWORD(v18) = v3;
        v19 = v4;
      }
      while ( v2 >= 0 );
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
