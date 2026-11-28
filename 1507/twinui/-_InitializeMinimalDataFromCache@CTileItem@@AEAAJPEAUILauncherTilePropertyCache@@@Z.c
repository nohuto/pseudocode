/*
 * XREFs of ?_InitializeMinimalDataFromCache@CTileItem@@AEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180333434
 * Callers:
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeMinimalDataCommon@CTileItem@@AEAAJXZ @ 0x180333318 (-_InitializeMinimalDataCommon@CTileItem@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItem::_InitializeMinimalDataFromCache(CTileItem *this, struct ILauncherTilePropertyCache *a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+28h] [rbp-30h]
  char v6; // [rsp+29h] [rbp-2Fh]
  char v7; // [rsp+2Ah] [rbp-2Eh]
  char v8; // [rsp+2Bh] [rbp-2Dh]
  int v9; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(struct ILauncherTilePropertyCache *, _QWORD, _DWORD *))(*(_QWORD *)a2 + 40LL))(
             a2,
             *((_QWORD *)this + 3),
             v4);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 354) = v6;
    *((_BYTE *)this + 355) = v7;
    *((_DWORD *)this + 27) = v4[0];
    *((_DWORD *)this + 26) = v4[1];
    *((_BYTE *)this + 357) = v8;
    *((_BYTE *)this + 356) = v5;
    *((_DWORD *)this + 33) = v9;
    return CTileItem::_InitializeMinimalDataCommon(this);
  }
  return result;
}
