/*
 * XREFs of ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4 (--1TILE_RENDERING_DATA@@QEAA@XZ.c)
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 *     ?_IsEqualTo_Ordinals@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x180333588 (-_IsEqualTo_Ordinals@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z.c)
 *     ?_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x1803336D4 (-_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z.c)
 *     ?_IsEqualTo_Strings@CTileItem@@AEBA_NPEAUITileItem@@AEBUTILE_RENDERING_DATA@@@Z @ 0x18033382C (-_IsEqualTo_Strings@CTileItem@@AEBA_NPEAUITileItem@@AEBUTILE_RENDERING_DATA@@@Z.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

__int64 __fastcall CTileItem::DetermineTileSimilarity(CTileItem *a1, struct ITileItem *a2)
{
  unsigned int v4; // edi
  int v5; // r8d
  bool IsEqualTo_Strings; // al
  bool v8; // [rsp+30h] [rbp-D0h] BYREF
  bool v9; // [rsp+31h] [rbp-CFh] BYREF
  bool v10; // [rsp+32h] [rbp-CEh] BYREF
  bool v11; // [rsp+33h] [rbp-CDh] BYREF
  _BYTE v12[208]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 2;
  if ( !*((_BYTE *)a1 + 353) )
    CTileItem::_Initialize(a1);
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((TILE_RENDERING_DATA *)v12);
  if ( v5 >= 0 && (*(int (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)a2 + 184LL))(a2, v12) >= 0 )
  {
    CTileItem::_IsEqualTo_Ordinals(a1, a2, (const struct TILE_RENDERING_DATA *)v12, &v9, &v8);
    CTileItem::_IsEqualTo_PropertyStoreValues(a1, a2, (const struct TILE_RENDERING_DATA *)v12, &v11, &v10);
    IsEqualTo_Strings = CTileItem::_IsEqualTo_Strings(a1, a2, (const struct TILE_RENDERING_DATA *)v12);
    if ( v9 && IsEqualTo_Strings && v11 )
    {
      v4 = 0;
    }
    else if ( v9 != v8 && v8 && IsEqualTo_Strings && v10 )
    {
      v4 = 1;
    }
  }
  TILE_RENDERING_DATA::~TILE_RENDERING_DATA((TILE_RENDERING_DATA *)v12);
  return v4;
}
