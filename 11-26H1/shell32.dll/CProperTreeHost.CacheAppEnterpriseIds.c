/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r8
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const struct _tagpropertykey *, __int64 *); // rbx
  int v10; // eax
  unsigned __int64 v11; // r8
  int EnterpriseContextByName; // eax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  int v15; // eax
  unsigned __int64 i; // rbx
  __int64 v17; // r9
  int v18; // eax
  unsigned __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // r8
  void *v26; // rax
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  void *v30; // [rsp+20h] [rbp-79h] BYREF
  __int64 v31; // [rsp+28h] [rbp-71h]
  __int64 v32; // [rsp+30h] [rbp-69h]
  __int64 **v33; // [rsp+38h] [rbp-61h]
  char v34; // [rsp+40h] [rbp-59h]
  CProperTreeHost *v35; // [rsp+48h] [rbp-51h]
  __int128 *v36; // [rsp+50h] [rbp-49h]
  char v37; // [rsp+58h] [rbp-41h]
  __int64 *v38; // [rsp+60h] [rbp-39h] BYREF
  __int64 v39; // [rsp+68h] [rbp-31h] BYREF
  __int64 v40; // [rsp+70h] [rbp-29h] BYREF
  __int64 v41; // [rsp+78h] [rbp-21h]
  __int64 v42; // [rsp+80h] [rbp-19h]
  __int128 v43; // [rsp+88h] [rbp-11h] BYREF
  __int64 v44; // [rsp+98h] [rbp-1h]
  __int64 v45; // [rsp+A0h] [rbp+7h]
  __int64 v46; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v35 = this;
  v36 = &v43;
  v37 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)&v43, (__int64)a2);
  v39 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v39);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      942LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v43,
      v7);
    goto LABEL_31;
  }
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v8 = v39;
  v9 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v39 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
  v41 = -1LL;
  v42 = -1LL;
  v10 = v9(v8, &PKEY_AppUserModel_PackageFullName, &v40);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      944LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v43,
      v11);
    goto LABEL_31;
  }
  v38 = 0LL;
  v33 = &v38;
  v34 = 1;
  EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v40, 1LL, (__int64)&v38);
  v6 = EnterpriseContextByName | 0x10000000;
  if ( EnterpriseContextByName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      954LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v6);
    if ( v38 )
    {
      EdpUtilFreeEnterpriseContext();
    }
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v43,
      v14);
    goto LABEL_31;
  }
  v15 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
          (_QWORD *)&v43 + 1,
          *(unsigned int *)(*v38 + 4),
          v13);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      956LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v15);
    if ( v38 )
    {
      EdpUtilFreeEnterpriseContext();
    }
    goto LABEL_8;
  }
  for ( i = 0LL; ; ++i )
  {
    v17 = *v38;
    if ( i >= *(unsigned int *)(*v38 + 4) )
    {
      break;
    }
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v30,
            *(_WORD **)(v17 + 16 * i + 24),
            0xFFFFFFFFFFFFFFFFuLL);
    v20 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        960LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
      if ( v38 )
      {
        EdpUtilFreeEnterpriseContext();
      }
      goto LABEL_27;
    }
    v21 = v44;
    if ( v44 == v46 )
    {
      v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (_QWORD *)&v43 + 1,
              v44 + 1,
              v19);
      v20 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          961LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
        if ( v38 )
        {
          EdpUtilFreeEnterpriseContext();
        }
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
          (__int64 *)this + 76,
          &v43,
          v27);
        v6 = v20;
        goto LABEL_31;
      }
      v21 = v44;
    }
    v23 = v21 + 1;
    v44 = v23;
    v24 = *((_QWORD *)&v43 + 1);
    v25 = (_QWORD *)(*((_QWORD *)&v43 + 1) - 24LL + 24 * v23);
    if ( v25 )
    {
      *(_QWORD *)(*((_QWORD *)&v43 + 1) + 24 * v23 - 16) = v31;
      *(_QWORD *)(v24 + 24 * v23 - 8) = v32;
      v26 = v30;
      v30 = 0LL;
      v32 = 0LL;
      v31 = 0LL;
      *v25 = v26;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
  }
  if ( v38 )
  {
    EdpUtilFreeEnterpriseContext();
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (__int64 *)this + 76,
    &v43,
    v28);
  v6 = 0;
LABEL_31:
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v43);
  return v6;
}
