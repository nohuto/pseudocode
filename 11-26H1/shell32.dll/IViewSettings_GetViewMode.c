/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 * Callers:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v9 = 1;
  v3 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v9);
    v3 = v9;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        goto LABEL_9;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        return 3;
      }
      if ( v8 == 1 )
      {
        return 8;
      }
      else
      {
LABEL_9:
        if ( (IViewSettings_GetFolderFlags(a1) & 0x20020) == 0
          && (unsigned int)IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
        {
          return 2;
        }
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    return 4;
  }
  return v2;
}
