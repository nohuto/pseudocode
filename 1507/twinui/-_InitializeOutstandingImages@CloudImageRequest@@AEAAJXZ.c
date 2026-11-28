/*
 * XREFs of ?_InitializeOutstandingImages@CloudImageRequest@@AEAAJXZ @ 0x180337ED8
 * Callers:
 *     ?_Initialize@CloudImageRequest@@AEAAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180337E20 (-_Initialize@CloudImageRequest@@AEAAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CloudImageRequest::_InitializeOutstandingImages(CloudImageRequest *this)
{
  int v2; // ebx
  unsigned int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  int v16; // [rsp+88h] [rbp+48h] BYREF
  char v17; // [rsp+90h] [rbp+50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), &v15);
  if ( v2 >= 0 )
  {
    v3 = 0;
    do
    {
      if ( v3 >= v15 )
        break;
      v18 = 0LL;
      v4 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, v3, &v18);
      if ( v2 >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v5 = v18;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        v2 = (*(__int64 (__fastcall **)(__int64, int *, char *, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v16, &v17, &v12);
        if ( v2 >= 0 && !v16 )
        {
          v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v7 = v6;
          if ( v6 )
          {
            *v6 = 0LL;
            v6[1] = 0LL;
            v6[2] = 0LL;
          }
          else
          {
            v7 = 0LL;
          }
          if ( v7 )
          {
            *((_DWORD *)v7 + 6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
            v14 = 0LL;
            v13 = 0LL;
            v8 = v12;
            v12 = 0LL;
            if ( *v7 )
              CoTaskMemFree((LPVOID)*v7);
            *v7 = v8;
            v2 = 0;
            v7[2] = -1LL;
            v7[1] = -1LL;
            v9 = *((_QWORD *)this + 8);
            if ( v9 != *((_QWORD *)this + 10)
              || (v2 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (char *)this + 56,
                         v9 + 1),
                  v2 >= 0) )
            {
              v10 = (_QWORD *)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
              if ( v10 )
                *v10 = v7;
            }
            if ( v2 < 0 )
              CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'((CTileResizeHelper::TILE_RESIZE_INFO *)v7);
          }
          else
          {
            v2 = -2147024882;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  return (unsigned int)v2;
}
