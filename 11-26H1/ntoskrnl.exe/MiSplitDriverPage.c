/*
 * XREFs of MiSplitDriverPage
 * Callers:
 *     MiProbeLeafPteAccess
 * Callees:
 *     MiAcquireLoadLockShared
 *     MiGetBaseLoaderPortion
 *     MiLockLoaderEntry
 *     MiMakeDriverPagesPrivate
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

__int64 __fastcall MiSplitDriverPage(__int64 a1, unsigned __int64 *a2)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v5; // r8

  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != KeGetCurrentThread() )
  {
    BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
    if ( *(_QWORD *)(BaseLoaderPortion + 240) != v5 )
    {
      MiAcquireLoadLockShared();
    }
  }
  return (unsigned int)MiMakeDriverPagesPrivate(a1, a2, (unsigned __int64)a2, 0);
}
