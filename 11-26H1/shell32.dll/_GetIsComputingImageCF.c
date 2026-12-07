/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___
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
