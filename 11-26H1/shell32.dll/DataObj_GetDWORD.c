/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DataObj_SaveToFile
 *     Def_ArePasteEffectsAvailable
 *     GetClipFormatFlags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return a3;
  }
  v6 = 0;
  v7 = (unsigned int *)GlobalLock(hMem.hBitmap);
  if ( v7 )
  {
    if ( GlobalSize(hMem.hBitmap) < 4 )
    {
      v5 = -2147418113;
    }
    else
    {
      v6 = *v7;
    }
    GlobalUnlock(hMem.hBitmap);
  }
  else
  {
    v5 = -2147418113;
  }
  ReleaseStgMedium(&hMem);
  if ( v5 < 0 )
  {
    return a3;
  }
  return v6;
}
