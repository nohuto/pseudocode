/*
 * XREFs of ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z @ 0x1805D7AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BE820 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z @ 0x1805D6C8C (--_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_MergeSort@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D70B4 (--$_MergeSort@USortByPriority@-9--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z @ 0x1805D7674 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema(__int64 a1, int a2)
{
  __int64 v4; // rbx
  HKEY *phkResult; // rax
  DWORD v6; // edx
  int v7; // esi
  LPVOID v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 *v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  LPVOID *v14; // rdi
  _BYTE v15[8]; // [rsp+30h] [rbp-258h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-250h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-248h] BYREF

  v4 = -(__int64)(a2 != 0);
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  if ( !RegOpenKeyExW(
          (HKEY)(v4 - 2147483646),
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          0,
          0x20019u,
          phkResult) )
  {
    memset_0(Name, 0, 0x208uLL);
    v6 = 0;
    v7 = 0;
    while ( !RegEnumKeyW(hKey, v6, Name, 0x104u) )
    {
      v8 = operator new((DirectUI *)0xC8, (const struct std::nothrow_t *)&std::nothrow);
      v9 = (__int64)v8;
      if ( v8 )
      {
        *(_QWORD *)v8 = 0LL;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_QWORD *)v8 + 2) = 0LL;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
        *((_QWORD *)v8 + 7) = 0LL;
        *((_QWORD *)v8 + 8) = 0LL;
        `vector constructor iterator'(
          (char *)v8 + 72,
          24LL,
          4,
          (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
        *(_DWORD *)(v9 + 192) = -1;
        *(_QWORD *)(v9 + 168) = 0LL;
        *(_QWORD *)(v9 + 176) = 0LL;
        *(_QWORD *)(v9 + 184) = 0LL;
        *(_BYTE *)(v9 + 196) = 0;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        if ( (int)Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(v9, a2, (__int64)Name) < 0
          || (v10 = *(_QWORD *)(a1 + 16), v10 == *(_QWORD *)(a1 + 32))
          && (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                    a1 + 8,
                    v10 + 1) < 0 )
        {
          Microsoft::Windows::FileExplorer::Banners::BannerData::`scalar deleting destructor'((Microsoft::Windows::FileExplorer::Banners::BannerData *)v9);
        }
        else
        {
          v11 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 16))++);
          if ( v11 )
            *v11 = v9;
        }
      }
      v6 = ++v7;
    }
    v12 = *(_QWORD *)(a1 + 16);
    v15[0] = 0;
    if ( v12 > 1 )
    {
      v13 = v12 >> 1;
      v14 = (LPVOID *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = 0LL;
      if ( is_mul_ok(v13, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (void *)v13,
                  (v13 * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * v13,
                  (void **)(a1 + 24)) >= 0 )
      {
        ____MergeSort_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
          a1 + 8,
          (__int64)v15,
          0LL,
          *(_QWORD *)(a1 + 16));
        CoTaskMemFree(*v14);
        *v14 = 0LL;
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}
