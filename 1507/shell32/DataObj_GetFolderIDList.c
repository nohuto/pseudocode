/*
 * XREFs of DataObj_GetFolderIDList @ 0x1804ED84C
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C1480 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18037CFB0 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x18037ECD8 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x18037F174 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DataObj_GetFolderIDList(__int64 a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  STGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v6.tymed = 0;
  *a2 = 0LL;
  v6.hBitmap = 0LL;
  v6.pUnkForRelease = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, (__int64)&v6, (__int64)&v7);
  if ( v3 >= 0 )
  {
    v3 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)(v7 + *(unsigned int *)(v7 + 4)), a2);
    ReleaseStgMediumHGLOBAL(v4, &v6);
  }
  return (unsigned int)v3;
}
