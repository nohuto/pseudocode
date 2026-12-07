/*
 * XREFs of ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CRichPreviewBackgroundThreadData::_ResetProcessingEvent(HANDLE *this, const unsigned __int16 *a2)
{
  if ( ResetEvent(this[18]) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
