/*
 * XREFs of RemoveDescriptionFromDataObject @ 0x1804EDA68
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802746B4 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802A1290 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802B6140 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x18036CAE0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180423A10 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1804D3990 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18054E728 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall RemoveDescriptionFromDataObject(CIDLDataObj *a1, CLIPFORMAT a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v6[1060]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    v5 = -1;
    memset_0(v6, 0, 0x410uLL);
    return DataObj_SetBlob(a1, a2, &v5, 0x414u);
  }
  return result;
}
