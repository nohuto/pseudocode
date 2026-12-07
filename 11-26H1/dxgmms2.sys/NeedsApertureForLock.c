/*
 * XREFs of NeedsApertureForLock
 * Callers:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall NeedsApertureForLock(__int64 a1, _DWORD *a2)
{
  return (a2[6] & 0x1A000) == 0
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8LL * ((*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F))
                   + 574LL) & 0x40) != 0;
}
