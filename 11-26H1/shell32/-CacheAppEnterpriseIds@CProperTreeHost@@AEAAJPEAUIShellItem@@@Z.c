/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803B0C94
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x180104C4C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z @ 0x1803AF414 (--$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProper.c)
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ @ 0x1803AFE5C (--1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x1803B9B2C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, const struct _tagpropertykey *, void **); // rbx
  int v9; // eax
  int EnterpriseContextByName; // eax
  int v11; // eax
  unsigned __int64 i; // rbx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // r8
  void *v21; // rax
  void *v23; // [rsp+20h] [rbp-79h] BYREF
  __int64 v24; // [rsp+28h] [rbp-71h]
  __int64 v25; // [rsp+30h] [rbp-69h]
  __int64 **v26; // [rsp+38h] [rbp-61h]
  char v27; // [rsp+40h] [rbp-59h]
  CProperTreeHost *v28; // [rsp+48h] [rbp-51h]
  __int128 *v29; // [rsp+50h] [rbp-49h]
  char v30; // [rsp+58h] [rbp-41h]
  __int64 *v31; // [rsp+60h] [rbp-39h] BYREF
  __int64 v32; // [rsp+68h] [rbp-31h] BYREF
  void *v33; // [rsp+70h] [rbp-29h] BYREF
  __int64 v34; // [rsp+78h] [rbp-21h]
  __int64 v35; // [rsp+80h] [rbp-19h]
  __int128 v36; // [rsp+88h] [rbp-11h] BYREF
  __int64 v37; // [rsp+98h] [rbp-1h]
  __int64 v38; // [rsp+A0h] [rbp+7h]
  __int64 v39; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v28 = this;
  v29 = &v36;
  v30 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)&v36, (__int64)a2);
  v32 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v32);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AE,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v36);
    goto LABEL_31;
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v7 = v32;
  v8 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, void **))(*(_QWORD *)v32 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  v34 = -1LL;
  v35 = -1LL;
  v9 = v8(v7, &PKEY_AppUserModel_PackageFullName, &v33);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B0,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v36);
    goto LABEL_31;
  }
  v31 = 0LL;
  v26 = &v31;
  v27 = 1;
  EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v33, 1LL, &v31);
  v6 = EnterpriseContextByName | 0x10000000;
  if ( EnterpriseContextByName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3BA,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v6);
    if ( v31 )
      EdpUtilFreeEnterpriseContext();
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
      (__int64 *)this + 76,
      &v36);
    goto LABEL_31;
  }
  v11 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
          (char *)&v36 + 8,
          *(unsigned int *)(*v31 + 4));
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3BC,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v11);
    if ( v31 )
      EdpUtilFreeEnterpriseContext();
    goto LABEL_8;
  }
  for ( i = 0LL; ; ++i )
  {
    v13 = *v31;
    if ( i >= *(unsigned int *)(*v31 + 4) )
      break;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v23,
            *(_WORD **)(v13 + 16 * i + 24),
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C0,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      if ( v31 )
        EdpUtilFreeEnterpriseContext();
      goto LABEL_27;
    }
    v16 = v37;
    if ( v37 == v39 )
    {
      v17 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (char *)&v36 + 8,
              v37 + 1);
      v15 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C1,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
        if ( v31 )
          EdpUtilFreeEnterpriseContext();
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
          (__int64 *)this + 76,
          &v36);
        v6 = v15;
        goto LABEL_31;
      }
      v16 = v37;
    }
    v18 = v16 + 1;
    v37 = v18;
    v19 = *((_QWORD *)&v36 + 1);
    v20 = (_QWORD *)(*((_QWORD *)&v36 + 1) - 24LL + 24 * v18);
    if ( v20 )
    {
      *(_QWORD *)(*((_QWORD *)&v36 + 1) + 24 * v18 - 16) = v24;
      *(_QWORD *)(v19 + 24 * v18 - 8) = v25;
      v21 = v23;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      *v20 = v21;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  }
  if ( v31 )
    EdpUtilFreeEnterpriseContext();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (__int64 *)this + 76,
    &v36);
  v6 = 0;
LABEL_31:
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v36);
  return v6;
}
