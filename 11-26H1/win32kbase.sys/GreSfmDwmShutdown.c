/*
 * XREFs of GreSfmDwmShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?DeInitialize@SfmTokenArray@@QEAAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall GreSfmDwmShutdown(__int64 a1)
{
  _ERESOURCE **v1; // rbx
  _ERESOURCE *v2; // rdi
  __int64 v3; // rcx
  int (*v4)(void); // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  void (*v7)(void); // rax
  struct _GRETHREAD *v8; // rax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v2 = *v1 + 5;
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<7>();
  SfmTokenArray::DeInitialize((SfmTokenArray *)&v1[543]->SystemResourcesList.Blink);
  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 24) + 2496LL);
  if ( v4 )
  {
    if ( v4() >= 0 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 24) + 2504LL);
      if ( v7 )
      {
        v7();
      }
    }
  }
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v2, v5);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      if ( (*((_BYTE *)v8 + 15))-- == 1 )
      {
        *(_QWORD *)v8 &= ~0x80uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v2);
  }
}
