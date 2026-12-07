/*
 * XREFs of ?FreeTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_TRANSPORT_BUFFER@@@Z
 * Callers:
 *     VidMmFreeTransportBuffer
 * Callees:
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::FreeTransportBuffer(VIDMM_GLOBAL *this, struct VIDMM_TRANSPORT_BUFFER *a2)
{
  return VIDMM_TRANSPORT_BUFFER::DestroyVidMmTransportBuffer(this, a2);
}
