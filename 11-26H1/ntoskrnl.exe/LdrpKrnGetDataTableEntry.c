/*
 * XREFs of LdrpKrnGetDataTableEntry
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetImageSize
 *     LdrpResGetMappingSize
 * Callees:
 *     MiLockLoadedDataTableEntry
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

__int64 *__fastcall LdrpKrnGetDataTableEntry(unsigned __int64 a1)
{
  __int64 *v1; // rax
  __int64 *v2; // rbx
  struct _KTHREAD *CurrentThread; // rdi

  v1 = MiLockLoadedDataTableEntry(a1, 0);
  v2 = v1;
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != CurrentThread )
    {
      MiUnlockLoaderEntry((__int64)v1, 2);
    }
    MmReleaseLoadLockShared(CurrentThread);
  }
  return v2;
}
