/*
 * XREFs of ?newpathalloc@@YAPEAVPATHALLOC@@XZ
 * Callers:
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 *     ?newpathrec@PATH_CORE@@QEAA_NPEAPEAUPATHRECORD@@PEAKK@Z
 *     pprFlattenRec
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     PALLOCMEM
 */

struct PATHALLOC *__fastcall newpathalloc(__int64 a1)
{
  __int64 v1; // rsi
  _ERESOURCE *v2; // rbx
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  struct _GRETHREAD *v6; // rax
  struct _GRETHREAD *v8; // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = *(_ERESOURCE **)(v1 + 3912);
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<35>();
  v4 = *(_QWORD *)(v1 + 3920);
  if ( v4 )
  {
    v5 = *(_QWORD *)v4;
    --*(_DWORD *)(v1 + 3928);
    *(_QWORD *)(v1 + 3920) = v5;
LABEL_3:
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 8) = v4 + 24;
    *(_DWORD *)(v4 + 16) = 4032;
    if ( v2 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"PATHALLOC_FreeList", (__int64)v2, v3);
      v6 = GreGetCurrentThreadCrossSessionCheck();
      if ( v6 )
      {
        *(_QWORD *)v6 &= ~0x800000000uLL;
      }
      GreReleaseSemaphoreSharedInternal(v2);
    }
    return (struct PATHALLOC *)v4;
  }
  v4 = PALLOCMEM(0xFC0uLL, 0x74617047u);
  if ( v4 )
  {
    ++*(_DWORD *)(v1 + 3932);
    goto LABEL_3;
  }
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PATHALLOC_FreeList", (__int64)v2, v3);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      *(_QWORD *)v8 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v2);
  }
  return 0LL;
}
