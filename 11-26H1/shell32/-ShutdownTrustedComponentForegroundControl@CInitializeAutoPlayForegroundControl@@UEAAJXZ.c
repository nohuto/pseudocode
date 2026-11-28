/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJXZ @ 0x1803543B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl(
        CInitializeAutoPlayForegroundControl *this)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
    (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl + 16LL))(g_pAutoPlayForegroundControl);
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  return 0LL;
}
