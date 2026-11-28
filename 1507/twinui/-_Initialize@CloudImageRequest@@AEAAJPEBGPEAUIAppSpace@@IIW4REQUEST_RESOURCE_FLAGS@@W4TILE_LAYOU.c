/*
 * XREFs of ?_Initialize@CloudImageRequest@@AEAAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180337E20
 * Callers:
 *     ?CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@PEAPEAV1@@Z @ 0x18033799C (-CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYO.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_InitializeOutstandingImages@CloudImageRequest@@AEAAJXZ @ 0x180337ED8 (-_InitializeOutstandingImages@CloudImageRequest@@AEAAJXZ.c)
 */

__int64 __fastcall CloudImageRequest::_Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7)
{
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 result; // rax
  char v16; // [rsp+48h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 24), a3);
  v10 = a5;
  v11 = 3;
  *(_DWORD *)(a1 + 32) = a4;
  v12 = v10 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      v11 = 2;
  }
  else
  {
    v11 = 1;
  }
  v13 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 36) = a6;
  v14 = a7;
  *(_DWORD *)(a1 + 40) = v11;
  *(_DWORD *)(a1 + 52) = v14;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 112LL))(v13, &v16) >= 0 )
    *(_DWORD *)(a1 + 36) |= 2u;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return CloudImageRequest::_InitializeOutstandingImages((CloudImageRequest *)a1);
  return result;
}
