/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18042D73C
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180426070 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x180424654 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // r13
  int v5; // ebx
  _QWORD *v6; // r15
  __int64 v7; // r14
  _QWORD *v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rdi
  void *v11; // r8
  _QWORD *v12; // rcx
  __int64 v13; // rax
  PCWSTR StringRawBuffer; // rax
  void *v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rdi
  void *v22; // [rsp+28h] [rbp-89h] BYREF
  __int64 v23; // [rsp+30h] [rbp-81h] BYREF
  __int64 v24; // [rsp+38h] [rbp-79h] BYREF
  __int64 v25; // [rsp+40h] [rbp-71h] BYREF
  __int64 v26; // [rsp+48h] [rbp-69h]
  __int64 v27; // [rsp+50h] [rbp-61h]
  HSTRING string; // [rsp+58h] [rbp-59h] BYREF
  __int64 v29; // [rsp+60h] [rbp-51h] BYREF
  __int64 v30; // [rsp+68h] [rbp-49h]
  __int64 v31; // [rsp+70h] [rbp-41h]
  _QWORD *v32; // [rsp+78h] [rbp-39h] BYREF
  __int64 v33; // [rsp+80h] [rbp-31h]
  __int64 v34; // [rsp+88h] [rbp-29h]
  __int64 v35; // [rsp+90h] [rbp-21h]
  _QWORD *v36; // [rsp+98h] [rbp-19h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-11h]
  __int64 v38; // [rsp+A8h] [rbp-9h]
  __int64 v39; // [rsp+B0h] [rbp-1h]
  __int64 v40; // [rsp+B8h] [rbp+7h]
  unsigned int v44; // [rsp+130h] [rbp+7Fh]

  v40 = -2LL;
  v3 = 0;
  v4 = 0LL;
  v22 = 0LL;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * a3, &v22);
    if ( v5 < 0 )
    {
      v4 = v22;
    }
    else
    {
      v6 = 0LL;
      v32 = 0LL;
      v7 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v8 = 0LL;
      v36 = 0LL;
      v9 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v44 = 0;
      v4 = v22;
      do
      {
        if ( v3 >= a3 )
          break;
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, v3, &v23);
        if ( v5 >= 0 )
        {
          v24 = 0LL;
          v10 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v24);
          if ( v5 >= 0 )
          {
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            v5 = FlattenHSTRINGVectorIntoExtensionList(v24, &v25);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( v7 != v35
                || (v5 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                           (__int64)&v32,
                           v7 + 1,
                           v11),
                    v7 = v33,
                    v6 = v32,
                    v5 >= 0) )
              {
                v33 = ++v7;
                v12 = &v6[3 * v7 - 3];
                if ( v12 )
                {
                  v12[1] = v26;
                  v12[2] = v27;
                  v13 = v25;
                  v25 = 0LL;
                  v27 = 0LL;
                  v26 = 0LL;
                  *v12 = v13;
                }
              }
              if ( v5 >= 0 )
              {
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 48LL))(v23, &string);
                if ( v5 >= 0 )
                {
                  v29 = 0LL;
                  v30 = 0LL;
                  v31 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v29,
                         (__int64)StringRawBuffer,
                         0xFFFFFFFFFFFFFFFFuLL);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != v39
                      || (v5 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                                 (__int64)&v36,
                                 v9 + 1,
                                 v15),
                          v9 = v37,
                          v8 = v36,
                          v5 >= 0) )
                    {
                      v37 = ++v9;
                      v16 = &v8[3 * v9 - 3];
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
                    if ( v5 >= 0 )
                    {
                      v18 = 2LL * v44;
                      v4[v18] = v8[3 * v44];
                      v4[v18 + 1] = v6[3 * v44];
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
                }
                Windows::Internal::String::~String(&string);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v3 = v44;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v44 = ++v3;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[179] + 32LL))(a1[179], a3, v4);
      if ( v8 )
      {
        if ( v9 )
        {
          v19 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
            v19 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
        v36 = 0LL;
      }
      v37 = 0LL;
      v39 = 0LL;
      if ( v6 )
      {
        if ( v7 )
        {
          v20 = (__int64)v6;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
            v20 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        CoTaskMemFree(v6);
        v32 = 0LL;
      }
      v33 = 0LL;
      v35 = 0LL;
    }
  }
  else
  {
    v5 = -2147024362;
  }
  v22 = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
