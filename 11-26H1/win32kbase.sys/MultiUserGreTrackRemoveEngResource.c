/*
 * XREFs of MultiUserGreTrackRemoveEngResource
 * Callers:
 *     GreDeleteSemaphore
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall MultiUserGreTrackRemoveEngResource(_QWORD *a1)
{
  _ERESOURCE *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct _GRETHREAD *v6; // rax

  v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState() + 88) + 1720LL);
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<32>();
  v4 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"MultiUserEngAllocListLock", (__int64)v2, v3);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      *(_QWORD *)v6 &= ~0x100000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v2);
  }
}
