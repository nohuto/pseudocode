/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ResultFromLastError
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  __int64 v6; // rax
  int v7; // edi
  UINT v8; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0LL;
    if ( a1 < 12 )
    {
      v6 = (unsigned int)a1;
    }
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
      {
        return 0;
      }
      else
      {
        return ResultFromLastError();
      }
    }
    if ( v7 == 6 )
    {
      v8 = 32026;
    }
    goto LABEL_12;
  }
  return result;
}
