/*
 * XREFs of MiEnumerateSystemImages
 * Callers:
 *     InitBootProcessor
 *     MiInitializeKernelCfg
 *     MiInitializeLoadedModuleList
 *     MiInitSystem
 *     MmEnumerateSystemImages
 *     MmEnumerateSystemImagesShared
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAcquireLoadLock
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

__int64 __fastcall MiEnumerateSystemImages(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  int Lock; // eax
  PVOID *v7; // rdi
  int v8; // r14d
  PVOID *i; // rdi

  v3 = 0;
  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] == KeGetCurrentThread() )
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      v3 = guard_dispatch_icall_no_overrides((__int64)i, a2);
      if ( v3 < 0 )
      {
        break;
      }
    }
  }
  else
  {
    Lock = MiAcquireLoadLock(0);
    v7 = (PVOID *)PsLoadedModuleList;
    v8 = Lock;
    while ( v7 != &PsLoadedModuleList )
    {
      if ( !v8 )
      {
        MiLockLoaderEntry((__int64)v7, a3);
      }
      v3 = guard_dispatch_icall_no_overrides((__int64)v7, a2);
      if ( !v8 )
      {
        MiUnlockLoaderEntry((__int64)v7, a3);
      }
      if ( v3 < 0 )
      {
        break;
      }
      v7 = (PVOID *)*v7;
    }
    MmReleaseLoadLockShared(0LL);
  }
  return (unsigned int)v3;
}
