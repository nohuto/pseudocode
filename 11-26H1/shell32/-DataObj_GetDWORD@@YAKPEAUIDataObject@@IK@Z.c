/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18003AAC0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18008686C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800A456C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     GetClipFormatFlags @ 0x1800DDA70 (GetClipFormatFlags.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18014DAD4 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802E3624 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x180337D90 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B3F0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040D4E0 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428320 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     DataObj_SaveToFile @ 0x180484F1C (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180487340 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, __int16 a2, unsigned int a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int *v7; // rsi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+3Ah] [rbp-26h]
  __int16 v12; // [rsp+3Eh] [rbp-22h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+4Ch] [rbp-14h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  v10 = a2;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  v15 = -1;
  v14 = 1;
  v16 = 1LL;
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v10, &hMem);
  if ( v5 < 0 )
    return a3;
  v6 = 0;
  v7 = (unsigned int *)GlobalLock(hMem.hBitmap);
  if ( v7 )
  {
    if ( GlobalSize(hMem.hBitmap) < 4 )
      v5 = -2147418113;
    else
      v6 = *v7;
    GlobalUnlock(hMem.hBitmap);
  }
  else
  {
    v5 = -2147418113;
  }
  ReleaseStgMedium(&hMem);
  if ( v5 < 0 )
    return a3;
  return v6;
}
