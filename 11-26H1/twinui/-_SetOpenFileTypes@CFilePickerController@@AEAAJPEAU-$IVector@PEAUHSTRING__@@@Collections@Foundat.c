/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802C0D98
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802BE050 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800BA9F4 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800C2228 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800F6B54 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800F6B9C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800F6BE8 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B2F34 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802BB8BC (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ConstructStringFromCurrentDll @ 0x18037990C (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  void *v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  char *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r12
  unsigned int v13; // ecx
  _QWORD *v14; // rdi
  HLOCAL v15; // rbx
  int v16; // eax
  int v17; // r15d
  HRESULT v18; // eax
  int v19; // eax
  PCWSTR StringRawBuffer; // rax
  int v21; // eax
  unsigned __int64 v22; // r8
  int v23; // eax
  char *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // r15
  bool v28; // zf
  HLOCAL v29; // rax
  __int64 v30; // r12
  __int64 v31; // rdi
  void *v32; // r14
  __int64 v33; // rdi
  char *v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rdi
  char v37; // r15
  int v38; // eax
  unsigned __int64 v39; // r8
  __int64 v40; // rdi
  int v41; // eax
  void *v42; // r14
  __int64 v43; // rdi
  char *v44; // rsi
  char *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // r12d
  int v49; // eax
  __int64 v50; // rdi
  int v51; // eax
  __int64 v52; // rdi
  __int64 v53; // rdi
  HSTRING string1; // [rsp+20h] [rbp-69h] BYREF
  __int64 v56; // [rsp+28h] [rbp-61h] BYREF
  __int64 v57; // [rsp+30h] [rbp-59h]
  __int64 v58; // [rsp+38h] [rbp-51h]
  HSTRING string2; // [rsp+40h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  int v61; // [rsp+50h] [rbp-39h]
  void *v62; // [rsp+58h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  __int64 v65; // [rsp+70h] [rbp-19h]
  __int64 v66; // [rsp+78h] [rbp-11h]
  __int64 v67; // [rsp+80h] [rbp-9h]
  unsigned int v68; // [rsp+88h] [rbp-1h]
  HSTRING newString; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char v73; // [rsp+100h] [rbp+77h]
  unsigned __int64 v74; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = a3;
  v68 = a3 + 1;
  v62 = 0LL;
  v74 = 0LL;
  v5 = ULongLongMult(a3 + 1, 0x10uLL, &v74);
  if ( v5 < 0 || (v5 = CTCoAllocPolicy::Alloc(v4, 1, v74, &v62), v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BD,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_91;
  }
  v73 = 0;
  v61 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v8 = ConstructStringFromCurrentDll(&hMem, 1051LL, v6, v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C3,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v8);
    LocalFree(hMem);
LABEL_91:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v62);
    return (unsigned int)v5;
  }
  string1 = 0LL;
  v9 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C8,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_91;
  }
  v10 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v12 = 0LL;
  v67 = 0LL;
  v13 = 0;
  v14 = v62;
  v15 = hMem;
  while ( 1 )
  {
    LODWORD(v74) = v13;
    if ( v13 >= (unsigned int)v3 )
      break;
    string2 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v13, &string2);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CD,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v16);
      Windows::Internal::String::~String(&string2);
      if ( v10 )
      {
        if ( v11 )
        {
          v36 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36);
            v36 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_83;
    }
    string = 0LL;
    if ( Windows::Internal::operator!=(&string1, &string2) )
    {
      newString = 0LL;
      v18 = WindowsConcatString(string1, string2, &newString);
      v19 = Windows::Internal::String::FreeAndAssignOnSuccess(v18, newString, &string);
      v17 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D4,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v10 )
        {
          if ( v11 )
          {
            v31 = (__int64)v10;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
              v31 += 24LL;
              --v11;
            }
            while ( v11 );
          }
          CoTaskMemFree(v10);
        }
        goto LABEL_83;
      }
    }
    else
    {
      Windows::Internal::String::Initialize(&string, &string1);
      v73 = 1;
      v61 = v74;
    }
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v56,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DE,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v10 )
      {
        if ( v11 )
        {
          v35 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
            v35 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_83;
    }
    if ( v11 == v12 )
    {
      v23 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
              &pv,
              v11 + 1,
              v22);
      v17 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5DF,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        v32 = pv;
        if ( pv )
        {
          v33 = v65;
          if ( v65 )
          {
            v34 = (char *)pv;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
              v34 += 24;
              --v33;
            }
            while ( v33 );
          }
          CoTaskMemFree(v32);
        }
LABEL_83:
        Windows::Internal::String::~String(&string1);
        LocalFree(v15);
        v5 = v17;
        goto LABEL_91;
      }
      v11 = v65;
      v10 = (char *)pv;
    }
    v65 = ++v11;
    v24 = &v10[24 * v11 - 24];
    if ( v24 )
    {
      *((_QWORD *)v24 + 1) = v57;
      *((_QWORD *)v24 + 2) = v58;
      v25 = v56;
      v56 = 0LL;
      v58 = 0LL;
      v57 = 0LL;
      *(_QWORD *)v24 = v25;
    }
    v26 = (unsigned int)v74;
    v27 = 3LL * (unsigned int)v74;
    v28 = !Windows::Internal::operator==(&string1, &string2);
    v29 = v15;
    if ( v28 )
      v29 = *(HLOCAL *)&v10[8 * v27];
    v30 = 2 * v26;
    v14[v30] = v29;
    v14[v30 + 1] = *(_QWORD *)&v10[8 * v27];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
    Windows::Internal::String::~String(&string);
    Windows::Internal::String::~String(&string2);
    v13 = v74 + 1;
    v12 = v67;
  }
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v37 = v73;
  if ( v73 )
  {
    v48 = v61;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
    v57 = -1LL;
    v58 = -1LL;
    v38 = FlattenHSTRINGVectorIntoExtensionList(a2, &v56);
    v17 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5ED,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v38);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
      if ( v10 )
      {
        if ( v11 )
        {
          v40 = (__int64)v10;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v40);
            v40 += 24LL;
            --v11;
          }
          while ( v11 );
        }
        CoTaskMemFree(v10);
      }
      goto LABEL_83;
    }
    if ( v11 == v12 )
    {
      v41 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
              &pv,
              v11 + 1,
              v39);
      v17 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F3,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v41);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
        v42 = pv;
        if ( pv )
        {
          v43 = v65;
          if ( v65 )
          {
            v44 = (char *)pv;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
              v44 += 24;
              --v43;
            }
            while ( v43 );
          }
          CoTaskMemFree(v42);
        }
        goto LABEL_83;
      }
      v11 = v65;
      v10 = (char *)pv;
    }
    v65 = ++v11;
    v45 = &v10[24 * v11 - 24];
    if ( v45 )
    {
      *((_QWORD *)v45 + 1) = v57;
      *((_QWORD *)v45 + 2) = v58;
      v46 = v56;
      v56 = 0LL;
      v58 = 0LL;
      v57 = 0LL;
      *(_QWORD *)v45 = v46;
    }
    v47 = 2 * v3;
    v14[v47] = v15;
    v14[v47 + 1] = *(_QWORD *)&v10[24 * v3];
    v48 = v3;
    v37 = 0;
  }
  if ( !v37 )
    LODWORD(v3) = v68;
  v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          (unsigned int)v3,
          v14);
  v17 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FA,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
    if ( v10 )
    {
      if ( v11 )
      {
        v50 = (__int64)v10;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v50);
          v50 += 24LL;
          --v11;
        }
        while ( v11 );
      }
      CoTaskMemFree(v10);
    }
    goto LABEL_83;
  }
  v51 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(
          *(_QWORD *)(a1 + 1016),
          (unsigned int)(v48 + 1));
  v17 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FD,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v51);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
    if ( v10 )
    {
      if ( v11 )
      {
        v52 = (__int64)v10;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v52);
          v52 += 24LL;
          --v11;
        }
        while ( v11 );
      }
      CoTaskMemFree(v10);
    }
    goto LABEL_83;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
  if ( v10 )
  {
    if ( v11 )
    {
      v53 = (__int64)v10;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v53);
        v53 += 24LL;
        --v11;
      }
      while ( v11 );
    }
    CoTaskMemFree(v10);
  }
  Windows::Internal::String::~String(&string1);
  LocalFree(v15);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v62);
  return 0LL;
}
