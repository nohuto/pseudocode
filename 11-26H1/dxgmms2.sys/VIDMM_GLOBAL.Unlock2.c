/*
 * XREFs of ?Unlock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     VidMmUnlock
 * Callees:
 *     ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 *     McTemplateK0x_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::Unlock2(VIDMM_GLOBAL *this, volatile signed __int32 **a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (int)VIDMM_GLOBAL::UnlockInternal(this, a2, 1u) >= 0 && (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v3, &EventUnlock2, v4, a2);
  }
  return 0LL;
}
