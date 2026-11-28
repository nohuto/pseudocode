/*
 * XREFs of FreeIDListArrayChild @ 0x180071B94
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007206C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     CloneIDListArray @ 0x180081FD8 (CloneIDListArray.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800EC380 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18014DAD4 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801C50E0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1801C549C (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x1801E13D0 (-OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802E2650 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x18030304C (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18030A8C0 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x180332000 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180433948 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeIDListArrayChild(LPVOID *a1, unsigned int a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    CoTaskMemFree(a1[i]);
  CoTaskMemFree(a1);
}
