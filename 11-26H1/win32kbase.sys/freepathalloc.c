/*
 * XREFs of ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 * Callers:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     GreDeleteFastMutex
 */

void __fastcall freepathalloc(char *Buffer)
{
  __int64 v2; // rdi
  _ERESOURCE *v3; // rbx
  __int64 v4; // r8
  struct _GRETHREAD *v5; // rax

  v2 = *(_QWORD *)(W32GetSessionState(Buffer) + 88);
  v3 = *(_ERESOURCE **)(v2 + 3912);
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<35>();
  if ( *(_DWORD *)(v2 + 3928) >= 4u )
  {
    GreDeleteFastMutex(Buffer);
    --*(_DWORD *)(v2 + 3932);
  }
  else
  {
    *(_QWORD *)Buffer = *(_QWORD *)(v2 + 3920);
    ++*(_DWORD *)(v2 + 3928);
    *(_QWORD *)(v2 + 3920) = Buffer;
  }
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PATHALLOC_FreeList", (__int64)v3, v4);
    v5 = GreGetCurrentThreadCrossSessionCheck();
    if ( v5 )
    {
      *(_QWORD *)v5 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v3);
  }
}
