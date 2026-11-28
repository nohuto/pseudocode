/*
 * XREFs of ?_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803338D8
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057C5A4 (-ShouldShowGoldBarOnTile@@YA_NPEBGAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z.c)
 */

__int64 __fastcall CTileItem::_ReadAllAppsViewTileProperties(CTileItem *this, const struct CPropertyStoreHelper *a2)
{
  int GenericTileProperties; // ebx
  __int64 v5; // r14
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  GenericTileProperties = CTileItem::_ReadGenericTileProperties(this, a2);
  if ( GenericTileProperties >= 0 )
  {
    if ( *(_QWORD *)a2 )
    {
      v5 = *((_QWORD *)this + 47);
      v9 = 0LL;
      v10 = 0;
      if ( v5 )
      {
        GenericTileProperties = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct CPropertyStoreHelper *, __int64 *))(*(_QWORD *)v5 + 48LL))(
                                  v5,
                                  *((_QWORD *)this + 3),
                                  a2,
                                  &v9);
        if ( GenericTileProperties >= 0 )
        {
          v7 = v10;
          *((_QWORD *)this + 48) = v9;
          *((_DWORD *)this + 98) = v7;
          if ( ShouldShowGoldBarOnTile(v6, (CTileItem *)((char *)this + 384)) )
            *((_DWORD *)this + 28) |= 0x40000u;
        }
      }
    }
  }
  return (unsigned int)GenericTileProperties;
}
