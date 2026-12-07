/*
 * XREFs of ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callers:
 *     ??1EPATHOBJGC@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ?vThreadCleanup@THREAD_GUARDED_EPATHOBJ@@CAXPEAVEPATHOBJ@@@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     HmgDecrementShareReferenceCount
 *     HmgRemoveObject
 */

void __fastcall EPATHOBJ::vUnlock(EPATHOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 88) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 96) = *((_DWORD *)this + 1);
      v3 = *((_QWORD *)this + 1);
      *(_DWORD *)(v3 + 92) = *(_DWORD *)this;
      v4 = **((_QWORD **)this + 1);
      v5 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v3) + 88);
      HmgDecrementShareReferenceCount((__int64)v5, *((int **)this + 1));
      if ( HmgRemoveObject(v5, v4, 0, 0, 1, 7, 0LL) )
      {
        PATH_CORE::vFreeBlocks((char **)(*((_QWORD *)this + 1) + 24LL));
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(*((void **)this + 1));
      }
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
