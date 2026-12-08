/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ConstructStringFromCurrentDll
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  void *v4; // rcx
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  char *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r12
  unsigned int v11; // ecx
  _QWORD *v12; // rdi
  HLOCAL v13; // rbx
  int v14; // eax
  int v15; // r15d
  HRESULT v16; // eax
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  int v19; // eax
  unsigned __int64 v20; // r8
  int v21; // eax
  char *v22; // rcx
  LPVOID v23; // rax
  __int64 v24; // r12
  __int64 v25; // r15
  bool v26; // zf
  HLOCAL v27; // rax
  __int64 v28; // r12
  __int64 v29; // rdi
  void *v30; // r14
  __int64 v31; // rdi
  char *v32; // rsi
  __int64 v33; // rdi
  __int64 v34; // rdi
  char v35; // r15
  int v36; // eax
  unsigned __int64 v37; // r8
  __int64 v38; // rdi
  int v39; // eax
  void *v40; // r14
  __int64 v41; // rdi
  char *v42; // rsi
  char *v43; // rcx
  LPVOID v44; // rax
  __int64 v45; // rdx
  int v46; // r12d
  int v47; // eax
  __int64 v48; // rdi
  int v49; // eax
  __int64 v50; // rdi
  __int64 v51; // rdi
  HSTRING string1; // [rsp+20h] [rbp-69h] BYREF
  LPVOID v54; // [rsp+28h] [rbp-61h] BYREF
  __int64 v55; // [rsp+30h] [rbp-59h]
  __int64 v56; // [rsp+38h] [rbp-51h]
  HSTRING string2; // [rsp+40h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  int v59; // [rsp+50h] [rbp-39h]
  void *v60; // [rsp+58h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  __int64 v63; // [rsp+70h] [rbp-19h]
  __int64 v64; // [rsp+78h] [rbp-11h]
  __int64 v65; // [rsp+80h] [rbp-9h]
  unsigned int v66; // [rsp+88h] [rbp-1h]
  HSTRING newString; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char v71; // [rsp+100h] [rbp+77h]
  unsigned __int64 v72; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = a3;
  v66 = a3 + 1;
  v60 = 0LL;
  v72 = 0LL;
  v5 = ULongLongMult(a3 + 1, 0x10uLL, &v72);
  if ( v5 < 0 || (v5 = CTCoAllocPolicy::Alloc(v4, 1, v72, &v60), v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1469LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_91;
  }
  v71 = 0;
  v59 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v6 = ConstructStringFromCurrentDll((PWSTR *)&hMem, 0x41Bu);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1475LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v6);
    LocalFree(hMem);
LABEL_91:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v60);
    return (unsigned int)v5;
  }
  string1 = 0LL;
  v7 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1480LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    Windows::Internal::String::~String(&string1);
    LocalFree(hMem);
    goto LABEL_91;
  }
  v8 = 0LL;
  pv = 0LL;
  v9 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v10 = 0LL;
  v65 = 0LL;
  v11 = 0;
  v12 = v60;
  v13 = hMem;
  while ( 1 )
  {
    LODWORD(v72) = v11;
    if ( v11 >= (unsigned int)v3 )
    {
      break;
    }
    string2 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v11, &string2);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1485LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v14);
      Windows::Internal::String::~String(&string2);
      if ( v8 )
      {
        if ( v9 )
        {
          v34 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v34);
            v34 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
      }
      goto LABEL_83;
    }
    string = 0LL;
    if ( Windows::Internal::operator!=(&string1, &string2) )
    {
      newString = 0LL;
      v16 = WindowsConcatString(string1, string2, &newString);
      v17 = Windows::Internal::String::FreeAndAssignOnSuccess(v16, newString, &string);
      v15 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1492LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        if ( v8 )
        {
          if ( v9 )
          {
            v29 = (__int64)v8;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
              v29 += 24LL;
              --v9;
            }
            while ( v9 );
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_83;
      }
    }
    else
    {
      Windows::Internal::String::Initialize(&string, &string1);
      v71 = 1;
      v59 = v72;
    }
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v54,
            (__int64)StringRawBuffer,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v15 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1502LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&string2);
      if ( v8 )
      {
        if ( v9 )
        {
          v33 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v33);
            v33 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
      }
      goto LABEL_83;
    }
    if ( v9 == v10 )
    {
      v21 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
              &pv,
              v9 + 1,
              v20);
      v15 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1503LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        v30 = pv;
        if ( pv )
        {
          v31 = v63;
          if ( v63 )
          {
            v32 = (char *)pv;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
              v32 += 24;
              --v31;
            }
            while ( v31 );
          }
          CoTaskMemFree(v30);
        }
LABEL_83:
        Windows::Internal::String::~String(&string1);
        LocalFree(v13);
        v5 = v15;
        goto LABEL_91;
      }
      v9 = v63;
      v8 = (char *)pv;
    }
    v63 = ++v9;
    v22 = &v8[24 * v9 - 24];
    if ( v22 )
    {
      *((_QWORD *)v22 + 1) = v55;
      *((_QWORD *)v22 + 2) = v56;
      v23 = v54;
      v54 = 0LL;
      v56 = 0LL;
      v55 = 0LL;
      *(_QWORD *)v22 = v23;
    }
    v24 = (unsigned int)v72;
    v25 = 3LL * (unsigned int)v72;
    v26 = !Windows::Internal::operator==(&string1, &string2);
    v27 = v13;
    if ( v26 )
    {
      v27 = *(HLOCAL *)&v8[8 * v25];
    }
    v28 = 2 * v24;
    v12[v28] = v27;
    v12[v28 + 1] = *(_QWORD *)&v8[8 * v25];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    Windows::Internal::String::~String(&string);
    Windows::Internal::String::~String(&string2);
    v11 = v72 + 1;
    v10 = v65;
  }
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v35 = v71;
  if ( v71 )
  {
    v46 = v59;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    v55 = -1LL;
    v56 = -1LL;
    v36 = FlattenHSTRINGVectorIntoExtensionList(a2, &v54);
    v15 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1517LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
      if ( v8 )
      {
        if ( v9 )
        {
          v38 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v38);
            v38 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
      }
      goto LABEL_83;
    }
    if ( v9 == v10 )
    {
      v39 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
              &pv,
              v9 + 1,
              v37);
      v15 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1523LL,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v39);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
        v40 = pv;
        if ( pv )
        {
          v41 = v63;
          if ( v63 )
          {
            v42 = (char *)pv;
            do
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
              v42 += 24;
              --v41;
            }
            while ( v41 );
          }
          CoTaskMemFree(v40);
        }
        goto LABEL_83;
      }
      v9 = v63;
      v8 = (char *)pv;
    }
    v63 = ++v9;
    v43 = &v8[24 * v9 - 24];
    if ( v43 )
    {
      *((_QWORD *)v43 + 1) = v55;
      *((_QWORD *)v43 + 2) = v56;
      v44 = v54;
      v54 = 0LL;
      v56 = 0LL;
      v55 = 0LL;
      *(_QWORD *)v43 = v44;
    }
    v45 = 2 * v3;
    v12[v45] = v13;
    v12[v45 + 1] = *(_QWORD *)&v8[24 * v3];
    v46 = v3;
    v35 = 0;
  }
  if ( !v35 )
  {
    LODWORD(v3) = v66;
  }
  v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 32LL))(
          *(_QWORD *)(a1 + 1016),
          (unsigned int)v3,
          v12);
  v15 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1530LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v47);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    if ( v8 )
    {
      if ( v9 )
      {
        v48 = (__int64)v8;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v48);
          v48 += 24LL;
          --v9;
        }
        while ( v9 );
      }
      CoTaskMemFree(v8);
    }
    goto LABEL_83;
  }
  v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1016) + 40LL))(
          *(_QWORD *)(a1 + 1016),
          (unsigned int)(v46 + 1));
  v15 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1533LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    if ( v8 )
    {
      if ( v9 )
      {
        v50 = (__int64)v8;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v50);
          v50 += 24LL;
          --v9;
        }
        while ( v9 );
      }
      CoTaskMemFree(v8);
    }
    goto LABEL_83;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
  if ( v8 )
  {
    if ( v9 )
    {
      v51 = (__int64)v8;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v51);
        v51 += 24LL;
        --v9;
      }
      while ( v9 );
    }
    CoTaskMemFree(v8);
  }
  Windows::Internal::String::~String(&string1);
  LocalFree(v13);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v60);
  return 0LL;
}
