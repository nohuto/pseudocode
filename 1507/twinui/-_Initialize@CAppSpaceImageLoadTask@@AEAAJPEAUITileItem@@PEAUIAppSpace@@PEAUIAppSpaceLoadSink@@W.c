/*
 * XREFs of ?_Initialize@CAppSpaceImageLoadTask@@AEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1803370E8
 * Callers:
 *     ?s_CreateInstance@CAppSpaceImageLoadTask@@SAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_NPEAPEAUIRunnableTask@@@Z @ 0x1803376A4 (-s_CreateInstance@CAppSpaceImageLoadTask@@SAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CAppSpaceImageLoadTask::_Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax

  *(_BYTE *)(a1 + 136) = a6;
  *(_DWORD *)(a1 + 132) = a5;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 192LL))(a2);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 40,
          v10,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 200LL))(a2);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a1 + 88,
            v12,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 64,
              v13,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        v11 = CMarshaledInterface::Marshal(
                (__int64 *)(a1 + 120),
                (__int64)&GUID_d879551c_a2d1_f1ba_e36f_7033e994eca0,
                a4,
                1);
        if ( v11 >= 0 )
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 112), a3);
      }
    }
  }
  return (unsigned int)v11;
}
