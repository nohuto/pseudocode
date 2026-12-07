/*
 * XREFs of MiGetLeafPfnBuddy
 * Callers:
 *     MiAcquireCachedPageLocks
 *     MiCanStealKernelStack
 *     MiCheckProtoPtePageState
 *     MiDeleteSubsectionLargePages
 *     MiFreePhysicalPageChain
 *     MiGetPfnPidSafe
 *     MiIdentifyAwePage
 *     MiIdentifyResidentPage
 *     MiJumpStackTarget
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiPfnsWorthTrying
 *     MiRelockProtoPoolPage
 *     MiSwapStackPage
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLeafPfnBuddy(_QWORD *a1)
{
  if ( ((*a1 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
  {
    return 8 * (*a1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
  }
  else
  {
    return 0LL;
  }
}
