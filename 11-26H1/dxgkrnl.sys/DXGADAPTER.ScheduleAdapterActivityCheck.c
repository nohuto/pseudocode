/*
 * XREFs of ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGADAPTER::ScheduleAdapterActivityCheck(DXGADAPTER *this)
{
  struct _KTHREAD *v1; // rdx
  __int64 v3; // r8
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  char v10; // [rsp+48h] [rbp-10h]

  v1 = (struct _KTHREAD *)*((_QWORD *)this + 476);
  v8 = (KSPIN_LOCK *)((char *)this + 3800);
  v10 = 0;
  if ( v1 != KeGetCurrentThread() )
  {
    KeAcquireInStackQueuedSpinLock(v8, &LockHandle);
    v8[1] = (KSPIN_LOCK)KeGetCurrentThread();
    v10 = 1;
  }
  *(_QWORD *)(*((_QWORD *)this + 462) + 392LL) = SharedUserData.TickCountQuad;
  *(_QWORD *)(*((_QWORD *)this + 462) + 392LL) += *((_QWORD *)this + 455);
  v3 = *((_QWORD *)this + 462);
  v4 = (_QWORD *)(v3 + 400);
  if ( !*(_QWORD *)(v3 + 400) )
  {
    v5 = (_QWORD *)((char *)this + 3784);
    v6 = *((_QWORD *)this + 473);
    if ( *(DXGADAPTER **)(v6 + 8) != (DXGADAPTER *)((char *)this + 3784) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    *(_QWORD *)(v3 + 408) = v5;
    *(_QWORD *)(v6 + 8) = v4;
    *v5 = v4;
  }
  if ( !*((_BYTE *)this + 3772) )
  {
    v7 = *((_QWORD *)this + 405);
    LOBYTE(v4) = 1;
    *((_BYTE *)this + 3772) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(v7 + 736) + 8LL) + 888LL))(
      *(_QWORD *)(v7 + 744),
      v4);
  }
  if ( v10 )
  {
    v10 = 0;
    v8[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
