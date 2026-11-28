/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x180094158
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1802BE238 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800BA9F4 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B2F34 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // r8
  _QWORD *v5; // rdi
  int v6; // ebx
  _QWORD *v7; // r12
  __int64 v8; // r14
  _QWORD *v9; // r13
  __int64 v10; // r15
  unsigned int v11; // esi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rsi
  _QWORD *v15; // rcx
  __int64 v16; // rax
  PCWSTR StringRawBuffer; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v25; // [rsp+28h] [rbp-79h] BYREF
  __int64 v26; // [rsp+30h] [rbp-71h] BYREF
  __int64 v27; // [rsp+38h] [rbp-69h] BYREF
  __int64 v28; // [rsp+40h] [rbp-61h]
  __int64 v29; // [rsp+48h] [rbp-59h]
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int64 v31; // [rsp+58h] [rbp-49h] BYREF
  __int64 v32; // [rsp+60h] [rbp-41h]
  __int64 v33; // [rsp+68h] [rbp-39h]
  LPVOID pv; // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v35; // [rsp+78h] [rbp-29h] BYREF
  __int64 v36; // [rsp+80h] [rbp-21h]
  __int64 v37; // [rsp+88h] [rbp-19h]
  __int64 v38; // [rsp+90h] [rbp-11h]
  _QWORD *v39; // [rsp+98h] [rbp-9h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-1h]
  __int64 v41; // [rsp+A8h] [rbp+7h]
  __int64 v42; // [rsp+B0h] [rbp+Fh]
  unsigned int v46; // [rsp+120h] [rbp+7Fh]

  v3 = a3;
  v4 = a2;
  v5 = 0LL;
  pv = 0LL;
  if ( is_mul_ok(v3, 0x10uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(a1, 1u, 16 * v3, &pv);
    v5 = pv;
    LODWORD(v3) = a3;
    v4 = a2;
  }
  else
  {
    v6 = -2147024362;
  }
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    v35 = 0LL;
    v8 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v9 = 0LL;
    v39 = 0LL;
    v10 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v11 = 0;
    v46 = 0;
    while ( v11 < (unsigned int)v3 )
    {
      v25 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v6 = v12(a2, v11, &v25);
      if ( v6 >= 0 )
      {
        v26 = 0LL;
        v13 = v25;
        v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v6 = v14(v13, &v26);
        if ( v6 >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          v28 = -1LL;
          v29 = -1LL;
          v6 = FlattenHSTRINGVectorIntoExtensionList(v26, &v27);
          if ( v6 >= 0 )
          {
            v6 = 0;
            if ( v8 != v38
              || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                         &v35,
                         v8 + 1),
                  v8 = v36,
                  v7 = v35,
                  v6 >= 0) )
            {
              v36 = ++v8;
              v15 = &v7[3 * v8 - 3];
              if ( v15 )
              {
                v15[1] = v28;
                v15[2] = v29;
                v16 = v27;
                v27 = 0LL;
                v29 = 0LL;
                v28 = 0LL;
                *v15 = v16;
              }
            }
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 48LL))(v25, &string);
              if ( v6 >= 0 )
              {
                v31 = 0LL;
                v32 = 0LL;
                v33 = 0LL;
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v31,
                       (__int64)StringRawBuffer,
                       0xFFFFFFFFFFFFFFFFuLL);
                if ( v6 >= 0 )
                {
                  v6 = 0;
                  if ( v10 != v42
                    || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                               &v39,
                               v10 + 1),
                        v10 = v40,
                        v9 = v39,
                        v6 >= 0) )
                  {
                    v40 = ++v10;
                    v18 = &v9[3 * v10 - 3];
                    if ( v18 )
                    {
                      v18[1] = v32;
                      v18[2] = v33;
                      v19 = v31;
                      v31 = 0LL;
                      v33 = 0LL;
                      v32 = 0LL;
                      *v18 = v19;
                    }
                  }
                  if ( v6 >= 0 )
                  {
                    v20 = 2LL * v46;
                    v5[v20] = v9[3 * v46];
                    v5[v20 + 1] = v7[3 * v46];
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
              }
              Windows::Internal::String::~String((Windows::Internal::String *)&string);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v11 = v46;
      }
      v21 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v46 = ++v11;
      LODWORD(v3) = a3;
      v4 = a2;
      if ( v6 < 0 )
        goto LABEL_32;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[127] + 32LL))(a1[127], (unsigned int)v3, v5);
LABEL_32:
    if ( v9 )
    {
      if ( v10 )
      {
        v22 = (__int64)v9;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
          v22 += 24LL;
          --v10;
        }
        while ( v10 );
      }
      CoTaskMemFree(v9);
    }
    if ( v7 )
    {
      if ( v8 )
      {
        v23 = (__int64)v7;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v23);
          v23 += 24LL;
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(v7);
    }
  }
  CoTaskMemFree(v5);
  return (unsigned int)v6;
}
