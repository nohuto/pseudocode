/*
 * XREFs of DataObj_GetIDList @ 0x180089E20
 * Callers:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     SHGetItemFromDataObject @ 0x180089D60 (SHGetItemFromDataObject.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18024FA10 (-Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BA1DC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180308770 (-Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180423E28 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180424A0C (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180424BBC (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180461740 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804A3FC0 (-Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804A4DC4 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180535E50 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D2D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059ABB0 (-QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18059C534 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     sub_18008A048 @ 0x18008A048 (sub_18008A048.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     DataObj_GetDataOfType @ 0x1804ED7BC (DataObj_GetDataOfType.c)
 *     DataObj_GetPath @ 0x1804ED918 (DataObj_GetPath.c)
 */

__int64 __fastcall DataObj_GetIDList(__int64 a1, char a2, LPITEMIDLIST *a3)
{
  HRESULT Path; // esi
  __int64 v7; // rcx
  __int64 v8; // rax
  const CHAR *DataOfType; // rax
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  ITEMIDLIST *v12; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  Path = -2147024809;
  if ( !a1 )
    return (unsigned int)Path;
  sub_18008A048();
  Path = SHGetItemArrayFromDataObj(a1, v13, &v11);
  if ( Path >= 0 )
  {
    v7 = v11;
    if ( (a2 & 8) != 0 && *(_DWORD *)v11 != 1 )
    {
      Path = -2147467259;
    }
    else
    {
      v8 = IDA_ILClone(v11, 0LL);
      *a3 = (LPITEMIDLIST)v8;
      Path = v8 == 0 ? 0x8007000E : 0;
    }
    goto LABEL_6;
  }
  if ( (a2 & 2) == 0 )
  {
    Path = DataObj_GetPath(a1, pszName, 2084LL);
    if ( Path < 0 )
      goto LABEL_15;
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    a2 |= 4u;
  }
  if ( Path < 0 )
  {
LABEL_15:
    if ( (a2 & 4) != 0
      || (DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, (unsigned __int16)word_180717360, v13)) == 0LL )
    {
LABEL_7:
      if ( Path < 0 )
        return (unsigned int)Path;
      goto LABEL_8;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
LABEL_6:
    ReleaseStgMediumHGLOBAL(v7, v13);
    goto LABEL_7;
  }
LABEL_8:
  if ( (a2 & 1) != 0 && (int)SHGetUIObjectFromFullPIDL(*a3, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v11 + 32LL))(v11, &v12) >= 0 && v12 )
    {
      CoTaskMemFree(*a3);
      *a3 = v12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Path;
}
