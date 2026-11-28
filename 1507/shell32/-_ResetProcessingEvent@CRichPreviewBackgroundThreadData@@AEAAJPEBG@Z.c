/*
 * XREFs of ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180485F18
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804849DC (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485340 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z @ 0x1804854C4 (-_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z.c)
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180485560 (-_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804855BC (-_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804857BC (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180486018 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_ResetProcessingEvent(HANDLE *this, const unsigned __int16 *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ResetEvent(this[16]);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
