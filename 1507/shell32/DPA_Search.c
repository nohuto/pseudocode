/*
 * XREFs of DPA_Search @ 0x1800A83A0
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x180078280 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1C40 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180108A90 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802A7518 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802A8550 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     sub_1802D86E4 @ 0x1802D86E4 (sub_1802D86E4.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802DA9B8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1803811B0 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180384994 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18039DEC0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18039E7D0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18039E890 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18039EEE8 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18050693C (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F52C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z @ 0x1805A52CC (-GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z.c)
 * Callees:
 *     pfnCompare @ 0x1800A8A10 (pfnCompare.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18012B630 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v9; // r8
  int v11; // eax
  int v12; // r14d
  int v13; // esi
  __int64 v14; // rdi
  __int64 v16; // rdi
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  HDPA v22; // [rsp+70h] [rbp+8h]

  v22 = hdpa;
  v6 = -1;
  v7 = iStart;
  v9 = *(int *)hdpa;
  if ( (options & 1) == 0 )
  {
    v16 = v7;
    v17 = *(int *)hdpa;
    if ( v7 >= v9 )
      return v6;
    while ( 1 )
    {
      if ( pfnCompare == CTaskXmlFile::FindApplet )
        v18 = CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)hdpa + 1) + 8 * v16), -1, (LPCWCH)lParam, -1, 1) - 2;
      else
        v18 = pfnCompare == DPAPidlCompare
            ? DPAPidlCompare(pFind, *(void **)(*((_QWORD *)hdpa + 1) + 8 * v16), lParam)
            : ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                pFind,
                *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v16),
                lParam);
      if ( !v18 )
        break;
      hdpa = v22;
      LODWORD(v7) = v7 + 1;
      if ( ++v16 >= v17 )
        return v6;
    }
    return v7;
  }
  v11 = 0;
  v12 = v9 - 1;
  v13 = 0;
  LODWORD(v14) = 0;
  if ( (int)v9 - 1 < 0 )
  {
LABEL_8:
    if ( (options & 6) != 0 )
    {
      v6 = v14;
      if ( v11 > 0 )
        return v13;
    }
    return v6;
  }
  while ( 1 )
  {
    v14 = (v12 + v13) / 2;
    v11 = pfnCompare == ::pfnCompare
        ? CompareStringOrdinal((LPCWCH)pFind, -1, *(LPCWCH *)(*((_QWORD *)hdpa + 1) + 8 * v14), -1, 1) - 2
        : ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v14),
            lParam);
    if ( v11 >= 0 )
      break;
    v12 = v14 - 1;
LABEL_7:
    hdpa = v22;
    if ( v13 > v12 )
      goto LABEL_8;
  }
  if ( v11 > 0 )
  {
    v13 = v14 + 1;
    goto LABEL_7;
  }
  v19 = (v12 + v13) / 2;
  if ( (int)v14 > 0 )
  {
    do
    {
      v20 = *((_QWORD *)v22 + 1);
      if ( pfnCompare == ::pfnCompare )
        v21 = ::pfnCompare(pFind, *(void **)(v20 + 8 * v19 - 8), lParam);
      else
        v21 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                pFind,
                *(_QWORD *)(v20 + 8 * v19 - 8),
                lParam);
      if ( v21 )
        break;
      LODWORD(v14) = v14 - 1;
      --v19;
    }
    while ( v19 > 0 );
  }
  return v14;
}
