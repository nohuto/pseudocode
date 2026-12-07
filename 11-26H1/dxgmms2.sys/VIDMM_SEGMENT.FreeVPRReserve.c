/*
 * XREFs of ?FreeVPRReserve@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 */

void __fastcall VIDMM_SEGMENT::FreeVPRReserve(VIDMM_LINEAR_POOL **this)
{
  VIDMM_LINEAR_POOL::Free(this[32], this[59]);
  this[54] = this[55];
  this[59] = 0LL;
  this[56] = 0LL;
}
