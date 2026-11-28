/*
 * XREFs of ?s_BadgeUINeeded@CBadgeElementWrapper@@SA_NPEAUITileRenderingData@@@Z @ 0x18035E380
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CBadgeElementWrapper::s_BadgeUINeeded(struct ITileRenderingData *a1)
{
  char v2; // di
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, &v4) >= 0 )
  {
    if ( v4 <= 1 )
    {
      return 0;
    }
    else if ( (*(int (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a1 + 136LL))(a1, &v5) >= 0 )
    {
      return v5 != 0;
    }
  }
  return v2;
}
