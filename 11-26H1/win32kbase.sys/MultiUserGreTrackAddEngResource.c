/*
 * XREFs of MultiUserGreTrackAddEngResource
 * Callers:
 *     GreCreateSemaphoreInternal
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall MultiUserGreTrackAddEngResource(__int64 a1, int a2)
{
  _QWORD *v4; // rdi
  _ERESOURCE *v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  struct _GRETHREAD *v9; // rax

  v4 = *(_QWORD **)(W32GetSessionState() + 88);
  *(_DWORD *)(a1 + 16) = a2;
  v5 = (_ERESOURCE *)(*v4 + 1720LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<32>();
  v7 = v4 + 390;
  v8 = (_QWORD *)v7[1];
  if ( (_QWORD *)*v8 != v7 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v8;
  *v8 = a1;
  v7[1] = a1;
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"MultiUserEngAllocListLock", (__int64)v5, v6);
    v9 = GreGetCurrentThreadCrossSessionCheck();
    if ( v9 )
    {
      *(_QWORD *)v9 &= ~0x100000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
}
