/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18022F6FC
 * Callers:
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18022F370 (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x18022FDE0 (-QueryContinueDrag@CDropSource@@UEAAJHK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802311FC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180231460 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180232180 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180232DD8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180233268 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802335D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, __int64 a2, int a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v4 = a3;
  return DataObj_SetBlob(a1, a2, &v4, 4LL);
}
