/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ResultFromLastError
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
      {
        return 0;
      }
      else
      {
        return (unsigned int)ResultFromLastError();
      }
    }
    if ( a1 == 6 )
    {
      v5 = 32027;
    }
    goto LABEL_10;
  }
  return v4;
}
