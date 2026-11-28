/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x18042D164
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180425DB4 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BDDF8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800BDE34 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804012A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804237A4 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180424654 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  char v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  HLOCAL v12; // rbx
  int v13; // eax
  __int64 v14; // r15
  int v15; // eax
  HRESULT v16; // eax
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  int v19; // eax
  void *v20; // r8
  unsigned __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rax
  HLOCAL v24; // rcx
  __int64 v25; // rdi
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r14
  int v29; // eax
  void *v30; // r8
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // rax
  unsigned __int64 v35; // r9
  __int64 v36; // r8
  int v37; // eax
  void *v38; // rcx
  unsigned __int64 i; // rsi
  void *v40; // rcx
  __int64 v42; // [rsp+28h] [rbp-49h] BYREF
  __int64 v43; // [rsp+30h] [rbp-41h]
  __int64 v44; // [rsp+38h] [rbp-39h]
  HSTRING string1; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-19h]
  __int64 v49; // [rsp+60h] [rbp-11h]
  __int64 v50; // [rsp+68h] [rbp-9h]
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  __int64 v52; // [rsp+78h] [rbp+7h]
  HLOCAL hMem; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING newString[8]; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPVOID v58; // [rsp+F0h] [rbp+7Fh] BYREF

  newString[1] = (HSTRING)-2LL;
  v3 = a3;
  v4 = 0;
  v5 = a3 + 1;
  v58 = 0LL;
  if ( is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * (a3 + 1), &v58);
    if ( v6 < 0 )
      goto LABEL_4;
    v7 = 0;
    v8 = 0;
    hMem = 0LL;
    LocalFree(0LL);
    v11 = ConstructStringFromCurrentDll(&hMem, 1051LL, v9, v10);
    v6 = v11;
    v12 = hMem;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x618,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_59:
      LocalFree(v12);
      goto LABEL_60;
    }
    string1 = 0LL;
    v13 = Windows::Internal::String::Initialize(&string1, L"*", 1u);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x61D,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_58:
      Windows::Internal::String::~String(&string1);
      goto LABEL_59;
    }
    pv = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    if ( (_DWORD)v3 )
    {
      v52 = 0LL;
      v14 = 0LL;
      while ( 1 )
      {
        string2 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v4, &string2);
        v6 = v15;
        if ( v15 < 0 )
          break;
        string = 0LL;
        if ( Windows::Internal::operator!=(&string1, &string2) )
        {
          v16 = WindowsConcatString(string1, string2, newString);
          v17 = Windows::Internal::String::FreeAndAssignOnSuccess(v16, newString[0], &string);
          v6 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x629,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_31;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &string1);
          v7 = 1;
          v8 = v4;
        }
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v42,
                (__int64)StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v6 = v19;
        if ( v19 < 0 )
        {
          v26 = (unsigned int)v19;
          v27 = 1587LL;
LABEL_30:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v27,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v26);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
LABEL_31:
          Windows::Internal::String::~String(&string);
          goto LABEL_33;
        }
        v21 = v48;
        if ( v48 == v50 )
        {
          v6 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                 (__int64)&pv,
                 v48 + 1,
                 v20);
          if ( v6 < 0 )
          {
            v26 = (unsigned int)v6;
            v27 = 1588LL;
            goto LABEL_30;
          }
          v21 = v48;
        }
        v48 = v21 + 1;
        v22 = (char *)pv + 24 * v21;
        if ( v22 )
        {
          v22[1] = v43;
          v22[2] = v44;
          v23 = v42;
          v42 = 0LL;
          v44 = 0LL;
          v43 = 0LL;
          *v22 = v23;
        }
        if ( Windows::Internal::operator==(&string1, &string2) )
          v24 = v12;
        else
          v24 = *(HLOCAL *)((char *)pv + v14);
        v25 = v52;
        *(_QWORD *)((char *)v58 + v52) = v24;
        *(_QWORD *)((char *)v58 + v25 + 8) = *(_QWORD *)((char *)pv + v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&string2);
        ++v4;
        v14 += 24LL;
        v52 = v25 + 16;
        if ( v4 >= (unsigned int)v3 )
        {
          v5 = v3 + 1;
          goto LABEL_34;
        }
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x622,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_33:
      Windows::Internal::String::~String(&string2);
      v28 = 0LL;
      goto LABEL_53;
    }
LABEL_34:
    v28 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    if ( v7 )
    {
      v5 = v3;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      v43 = -1LL;
      v44 = -1LL;
      v29 = FlattenHSTRINGVectorIntoExtensionList(a2, &v42);
      v6 = v29;
      if ( v29 < 0 )
      {
        v31 = 1602LL;
LABEL_49:
        v35 = (unsigned int)v29;
        goto LABEL_50;
      }
      v32 = v48;
      if ( v48 == v50 )
      {
        v6 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
               (__int64)&pv,
               v48 + 1,
               v30);
        if ( v6 < 0 )
        {
          v35 = (unsigned int)v6;
          v31 = 1608LL;
LABEL_50:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v31,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v35);
          goto LABEL_52;
        }
        v32 = v48;
      }
      v48 = v32 + 1;
      v33 = (char *)pv + 24 * v32;
      if ( v33 )
      {
        v33[1] = v43;
        v33[2] = v44;
        v34 = v42;
        v42 = 0LL;
        v44 = 0LL;
        v43 = 0LL;
        *v33 = v34;
      }
      v36 = 2 * v3;
      *((_QWORD *)v58 + v36) = v12;
      *((_QWORD *)v58 + v36 + 1) = *((_QWORD *)pv + 3 * v3);
      v8 = v3;
    }
    v37 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID))(*a1[179] + 32LL))(a1[179], v5, v58);
    v6 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64F,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v37);
      v28 = 0LL;
LABEL_52:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
LABEL_53:
      v38 = pv;
      if ( pv )
      {
        for ( i = 0LL; i < v48; v38 = pv )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38 + v28);
          ++i;
          v28 += 24LL;
        }
        CoTaskMemFree(v38);
        pv = 0LL;
      }
      v48 = 0LL;
      v50 = 0LL;
      goto LABEL_58;
    }
    v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[179] + 40LL))(a1[179], v8 + 1);
    v6 = v29;
    v28 = 0LL;
    if ( v29 >= 0 )
    {
      v6 = 0;
      goto LABEL_52;
    }
    v31 = 1618LL;
    goto LABEL_49;
  }
  v6 = -2147024362;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x612,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_60:
  v40 = v58;
  v58 = 0LL;
  CoTaskMemFree(v40);
  return (unsigned int)v6;
}
