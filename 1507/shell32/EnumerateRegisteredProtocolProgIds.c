/*
 * XREFs of EnumerateRegisteredProtocolProgIds @ 0x180521FA0
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x180258FB8 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     SHRegGetStringValueMergeWow64 @ 0x180003B68 (SHRegGetStringValueMergeWow64.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_180521E94 @ 0x180521E94 (sub_180521E94.c)
 */

__int64 __fastcall EnumerateRegisteredProtocolProgIds(HKEY a1, int a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  LPVOID *v16; // rdx
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  BOOL v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  WCHAR String2[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v30[264]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)v19 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v19);
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         v19);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)v19;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v20) >= 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      while ( 1 )
      {
        v9 = v20;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v26) )
          break;
        v10 = *(_QWORD *)v19;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, const WCHAR **))(*(_QWORD *)v10 + 32LL))(
               v10,
               0LL,
               v26,
               &v22) >= 0
          && (int)StringCchPrintfW(v30, 260LL, L"%s\\UrlAssociations", v22) >= 0
          && (int)SHRegGetStringValueMergeWow64(a1, v30, a2, String2, 39) >= 0 )
        {
          v11 = 0LL;
          if ( a3[1] )
          {
            while ( CompareStringOrdinal(*(LPCWCH *)(*a3 + 8 * v11), -1, String2, -1, 1) != 2 )
            {
              if ( (unsigned __int64)++v11 >= a3[1] )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            if ( (int)sub_180521E94(a1, v22, &v21) >= 0 && !v21 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( String2[v14] );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, String2, v14, SecuritySet, (char **)&pv) >= 0 )
              {
                v15 = a3[1];
                if ( v15 == a3[3]
                  && (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)a3,
                            v15 + 1) < 0 )
                {
                  CoTaskMemFree(pv);
                }
                else
                {
                  v16 = (LPVOID *)(*a3 + 8 * a3[1]++);
                  if ( v16 )
                    *v16 = pv;
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v19);
  return v7;
}
