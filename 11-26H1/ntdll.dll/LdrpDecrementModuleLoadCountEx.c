/*
 * XREFs of LdrpDecrementModuleLoadCountEx
 * Callers:
 *     LdrpCorInitialize
 *     LdrpFastpthReloadedDll
 *     LdrpLoadDllInternal
 *     LdrUnloadDll
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpReleaseLoaderLock
 *     LdrpUnloadNode
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpDecrementModuleLoadCountEx(__int64 a1, int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v3 = (__int64 *)(a1 + 152);
  if ( a2 && *(_DWORD *)(*v3 + 24) == 1 )
  {
    return 3221226029LL;
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v4 = *v3;
  v5 = LdrpDecrementNodeLoadCountLockHeld(v4, a2, &v8);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( v8 )
  {
    LdrpAcquireLoaderLock();
    LdrpUnloadNode(v4);
    LdrpReleaseLoaderLock(v7, 8, 0);
  }
  return v5;
}
