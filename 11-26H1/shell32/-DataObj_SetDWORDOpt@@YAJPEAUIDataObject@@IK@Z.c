/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18
 * Callers:
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x18003D0F0 (-QueryContinueDrag@CDropSource@@UEAAJHK@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180176184 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801A99C4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x1802F39A0 (wil--details--lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___--_lambda_call__lambda_38a6.c)
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x1802F3AD0 (-CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802F52CC (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 */

int __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, unsigned int a2, int a3)
{
  int v4; // [rsp+20h] [rbp-28h]
  _DWORD v5[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !a1 )
    return -2147024809;
  v5[0] = a3;
  return DataObj_SetBlobWithIndex(a1, a2, v5, 4u, v4);
}
