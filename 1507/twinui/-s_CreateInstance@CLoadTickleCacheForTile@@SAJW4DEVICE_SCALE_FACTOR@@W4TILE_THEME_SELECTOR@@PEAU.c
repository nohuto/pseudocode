/*
 * XREFs of ?s_CreateInstance@CLoadTickleCacheForTile@@SAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileCachePreLoadSink@@PEBGPEAPEAUIRunnableTask@@@Z @ 0x1803394CC
 * Callers:
 *     ?ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileItem@@PEAUITileCachePreLoadSink@@@Z @ 0x180335320 (-ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@P.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLoadTickleCacheForTile@@QEAA@XZ @ 0x18033928C (--0CLoadTickleCacheForTile@@QEAA@XZ.c)
 */

__int64 __fastcall CLoadTickleCacheForTile::s_CreateInstance(int a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  CLoadTickleCacheForTile *v7; // rbx
  CLoadTickleCacheForTile *v10; // rax
  CLoadTickleCacheForTile *v11; // rax
  int v12; // esi

  v7 = 0LL;
  *a5 = 0LL;
  v10 = (CLoadTickleCacheForTile *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CLoadTickleCacheForTile::CLoadTickleCacheForTile(v10), (v7 = v11) != 0LL) )
  {
    *((_DWORD *)v11 + 10) = a1;
    *((_DWORD *)v11 + 11) = a2;
    CMarshaledInterface::Marshal((__int64 *)v11 + 6, (__int64)&GUID_169c1c92_89d9_4484_aff9_90ce38731dc8, a3, 1);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v7 + 56,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CLoadTickleCacheForTile *, GUID *, _QWORD *))v7)(
              v7,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a5);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(CLoadTickleCacheForTile *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v12;
}
