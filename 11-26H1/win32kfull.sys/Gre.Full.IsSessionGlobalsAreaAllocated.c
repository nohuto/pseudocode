/*
 * XREFs of ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 * Callers:
 *     DDCCICleanUpWrap
 *     UmfdNotifyCleanupLogonProcess
 * Callees:
 *     <none>
 */

bool __fastcall Gre::Full::IsSessionGlobalsAreaAllocated(Gre::Full *this)
{
  return *(_QWORD *)(W32GetSessionState(this) + 96) != 0LL;
}
