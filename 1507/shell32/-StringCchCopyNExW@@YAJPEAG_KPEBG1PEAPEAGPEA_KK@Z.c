/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470
 * Callers:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800DAA50 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18010816C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180108508 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x18020BEF4 (GetShellItemsAsTextHGLOBAL.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18022DB40 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18028DA9C (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180375DD8 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_1801EE0A4 @ 0x1801EE0A4 (sub_1801EE0A4.c)
 */

__int64 __fastcall StringCchCopyNExW(
        char *a1,
        unsigned __int64 a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        unsigned int a7)
{
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int16 *v12; // rdi
  int v13; // esi
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  signed __int64 v16; // r10
  char *v17; // rdx
  __int16 v18; // cx
  __int64 result; // rax
  char *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0LL;
  if ( (a7 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = 2147942487LL;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v10 = 2147942487LL;
  }
  if ( (int)v10 >= 0 )
  {
    v11 = a2;
    v12 = (unsigned __int16 *)a1;
    v21 = a2;
    v20 = a1;
    if ( a4 >= 0x7FFFFFFF )
    {
      v13 = -2147024809;
      if ( a2 )
        *(_WORD *)a1 = 0;
    }
    else
    {
      if ( (a7 & 0x100) != 0 && !a3 )
      {
        a3 = (char *)&pvParam;
        a4 = 0LL;
      }
      v13 = 0;
      if ( (a7 & 0xFFFFE000) != 0 )
      {
        v13 = -2147024809;
        if ( a2 )
          *(_WORD *)a1 = 0;
        goto LABEL_36;
      }
      if ( !a2 )
      {
        if ( !a4 || !*(_WORD *)a3 )
          goto LABEL_20;
        v13 = -2147024774;
        if ( !a1 )
          v13 = -2147024809;
        goto LABEL_36;
      }
      v14 = a4 - a2;
      v15 = a2;
      v16 = a3 - a1;
      v17 = a1;
      v10 = 0LL;
      while ( v14 + v15 )
      {
        v18 = *(_WORD *)&v17[v16];
        if ( !v18 )
          break;
        *(_WORD *)v17 = v18;
        ++v10;
        v17 += 2;
        if ( !--v15 )
        {
          v17 -= 2;
          v13 = -2147024774;
          --v10;
          break;
        }
      }
      v11 = a2 - v10;
      *(_WORD *)v17 = 0;
      v21 = a2 - v10;
      v12 = (unsigned __int16 *)&a1[2 * v10];
      v20 = (char *)v12;
      if ( v13 < 0 )
        goto LABEL_36;
      if ( (a7 & 0x200) != 0 && v11 > 1 )
      {
        v10 = 2 * v11;
        if ( 2 * v11 > 2 )
          memset_0(v12 + 1, (unsigned __int8)a7, v10 - 2);
      }
    }
    if ( v13 >= 0 )
    {
LABEL_20:
      if ( a5 )
        *a5 = v12;
      result = (unsigned int)v13;
      if ( a6 )
        *a6 = v11;
      return result;
    }
LABEL_36:
    if ( (a7 & 0x1C00) != 0 && a2 )
    {
      sub_1801EE0A4(a1, 2 * a2, v10, &v20, &v21, a7);
      v12 = (unsigned __int16 *)v20;
      v11 = v21;
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
      return (unsigned int)v13;
    goto LABEL_20;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *(_WORD *)a1 = 0;
  return result;
}
