/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x180371B20
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18017CC40 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18014D0C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x18020C8B4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 */

__int64 __fastcall CPL_LoadCategoryDescriptionFromIndex(int a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  UINT v5; // ebx

  v4 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v5 = dword_180669CB0[a1];
    if ( a1 == 1 )
    {
      if ( IsPersonalizationFeatureAvailable() )
      {
        v5 = 32019;
        goto LABEL_10;
      }
    }
    else if ( a1 == 2 && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      v5 = 32023;
LABEL_10:
      if ( LoadStringW(g_hinst, v5, a2, 260) )
        return 0;
      else
        return (unsigned int)ResultFromLastError();
    }
    if ( a1 == 6 )
      v5 = 32027;
    goto LABEL_10;
  }
  return v4;
}
