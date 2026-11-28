/*
 * XREFs of ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800B563C (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1800DD4A0 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180131740 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18019371C (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z @ 0x180228408 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x180370408 (-_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B3F0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x18040CC80 (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180414E70 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1804182A4 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428320 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180428420 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18042A720 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804DC65C (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180525380 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180552DEC (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805696B0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_SetBlobWithIndex(struct IDataObject *a1, __int16 a2, const void *a3, unsigned int a4)
{
  int v8; // edi
  HGLOBAL v9; // rax
  void *v10; // rbx
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  __int16 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+32h] [rbp-3Eh]
  __int16 v16; // [rsp+36h] [rbp-3Ah]
  __int64 v17; // [rsp+38h] [rbp-38h]
  int v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+44h] [rbp-2Ch]
  __int64 v20; // [rsp+48h] [rbp-28h]
  _QWORD v21[3]; // [rsp+50h] [rbp-20h] BYREF

  v8 = -2147024882;
  v9 = GlobalAlloc(0x40u, a4);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, a3, a4);
    v14 = a2;
    v15 = 0;
    v16 = 0;
    v17 = 0LL;
    v21[2] = 0LL;
    lpVtbl = a1->lpVtbl;
    v18 = 1;
    v19 = -1;
    v20 = 1LL;
    SetData = lpVtbl->SetData;
    v21[0] = 1LL;
    v21[1] = v10;
    v8 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))SetData)(a1, &v14, v21);
    if ( v8 < 0 )
      GlobalFree(v10);
  }
  return (unsigned int)v8;
}
