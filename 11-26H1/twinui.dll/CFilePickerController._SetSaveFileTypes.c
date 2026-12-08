/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned __int64 v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v19; // r8
  _QWORD *v20; // rcx
  LPVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rsi
  __int64 v27; // [rsp+28h] [rbp-79h] BYREF
  __int64 v28; // [rsp+30h] [rbp-71h] BYREF
  __int64 v29; // [rsp+38h] [rbp-69h] BYREF
  __int64 v30; // [rsp+40h] [rbp-61h]
  __int64 v31; // [rsp+48h] [rbp-59h]
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v33; // [rsp+58h] [rbp-49h] BYREF
  __int64 v34; // [rsp+60h] [rbp-41h]
  __int64 v35; // [rsp+68h] [rbp-39h]
  LPVOID pv; // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v37; // [rsp+78h] [rbp-29h] BYREF
  __int64 v38; // [rsp+80h] [rbp-21h]
  __int64 v39; // [rsp+88h] [rbp-19h]
  __int64 v40; // [rsp+90h] [rbp-11h]
  _QWORD *v41; // [rsp+98h] [rbp-9h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-1h]
  __int64 v43; // [rsp+A8h] [rbp+7h]
  __int64 v44; // [rsp+B0h] [rbp+Fh]
  unsigned int v48; // [rsp+120h] [rbp+7Fh]

  v3 = a3;
  v4 = a2;
  v5 = 0LL;
  pv = 0LL;
  if ( is_mul_ok(v3, 0x10uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(a1, 1, 16 * v3, &pv);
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
    v37 = 0LL;
    v8 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v9 = 0LL;
    v41 = 0LL;
    v10 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v11 = 0;
    v48 = 0;
    while ( v11 < (unsigned int)v3 )
    {
      v27 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v6 = v12(a2, v11, &v27);
      if ( v6 >= 0 )
      {
        v28 = 0LL;
        v13 = v27;
        v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        v6 = v14(v13, &v28);
        if ( v6 >= 0 )
        {
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          v6 = FlattenHSTRINGVectorIntoExtensionList(v28, &v29);
          if ( v6 >= 0 )
          {
            v6 = 0;
            if ( v8 != v40
              || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                         &v37,
                         v8 + 1,
                         v15),
                  v8 = v38,
                  v7 = v37,
                  v6 >= 0) )
            {
              v38 = ++v8;
              v16 = &v7[3 * v8 - 3];
              if ( v16 )
              {
                v16[1] = v30;
                v16[2] = v31;
                v17 = v29;
                v29 = 0LL;
                v31 = 0LL;
                v30 = 0LL;
                *v16 = v17;
              }
            }
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, &string);
              if ( v6 >= 0 )
              {
                v33 = 0LL;
                v34 = 0LL;
                v35 = 0LL;
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &v33,
                       (__int64)StringRawBuffer,
                       (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
                if ( v6 >= 0 )
                {
                  v6 = 0;
                  if ( v10 != v44
                    || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                               &v41,
                               v10 + 1,
                               v19),
                        v10 = v42,
                        v9 = v41,
                        v6 >= 0) )
                  {
                    v42 = ++v10;
                    v20 = &v9[3 * v10 - 3];
                    if ( v20 )
                    {
                      v20[1] = v34;
                      v20[2] = v35;
                      v21 = v33;
                      v33 = 0LL;
                      v35 = 0LL;
                      v34 = 0LL;
                      *v20 = v21;
                    }
                  }
                  if ( v6 >= 0 )
                  {
                    v22 = 2LL * v48;
                    v5[v22] = v9[3 * v48];
                    v5[v22 + 1] = v7[3 * v48];
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
              }
              Windows::Internal::String::~String(&string);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        v11 = v48;
      }
      v23 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v48 = ++v11;
      LODWORD(v3) = a3;
      v4 = a2;
      if ( v6 < 0 )
      {
        goto LABEL_32;
      }
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[127] + 32LL))(a1[127], (unsigned int)v3, v5);
LABEL_32:
    if ( v9 )
    {
      if ( v10 )
      {
        v24 = (__int64)v9;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
          v24 += 24LL;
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
        v25 = (__int64)v7;
        do
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
          v25 += 24LL;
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
