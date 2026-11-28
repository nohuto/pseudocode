/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x18017CFF8
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18017CC40 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18017CE10 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18014D0C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x18020C8B4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 */

__int64 __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  int v7; // edi
  UINT v8; // ebx

  result = 2147500037LL;
  if ( a1 >= 0 )
  {
    v6 = 0LL;
    if ( a1 < 12 )
      v6 = (unsigned int)a1;
    v7 = v6;
    v8 = dword_18064E780[v6];
    if ( (_DWORD)v6 == 1 )
    {
      if ( IsPersonalizationFeatureAvailable() )
      {
        v8 = 32018;
        goto LABEL_12;
      }
    }
    else if ( (_DWORD)v6 == 2 && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      v8 = 32022;
LABEL_12:
      if ( LoadStringW(g_hinst, v8, a2, a3) )
        return 0LL;
      else
        return ResultFromLastError();
    }
    if ( v7 == 6 )
      v8 = 32026;
    goto LABEL_12;
  }
  return result;
}
