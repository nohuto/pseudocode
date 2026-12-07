/*
 * XREFs of ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z
 *     ?Unload@CPreviewHost@@UEAAJXZ
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 */

CRichPreviewThreadData *__fastcall SafeRelease<CRichPreviewThreadData>(CRichPreviewThreadData **a1)
{
  CRichPreviewThreadData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CRichPreviewThreadData *)CRichPreviewThreadData::Release(result);
  }
  return result;
}
