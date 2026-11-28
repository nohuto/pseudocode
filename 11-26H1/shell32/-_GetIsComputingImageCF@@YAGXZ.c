/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x180130D24
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x1802F39A0 (wil--details--lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___--_lambda_call__lambda_38a6.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802F52CC (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_180728494;
  if ( !dword_180728494 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_180728494 = result;
  }
  return result;
}
