/*
 * XREFs of bDeletePalette
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     GrepThreadCallout
 * Callees:
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall bDeletePalette(__int64 a1)
{
  unsigned int v1; // ebx
  _ERESOURCE *v2; // rdi
  __int64 v3; // rcx
  __int64 SessionState; // rax
  int *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  struct _GRETHREAD *v10; // rax
  int *v13; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v14[3]; // [rsp+28h] [rbp-30h] BYREF

  v1 = a1;
  v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 312LL);
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<13>();
  v13 = 0LL;
  memset(v14, 0, 32);
  PushThreadGuardedObject(
    v14,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic);
  SessionState = W32GetSessionState(v3);
  v5 = (int *)HmgShareLock(*(_QWORD *)(SessionState + 88), v1, 8, 0);
  v6 = 0;
  v13 = v5;
  if ( v5 )
  {
    v6 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v13, 0);
    if ( v13 )
    {
      v8 = W32GetSessionState(v7);
      HmgDecrementShareReferenceCount(*(_QWORD *)(v8 + 88), v13);
      v13 = 0LL;
    }
  }
  PopThreadGuardedObject(v14);
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v2, v9);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      if ( (*((_BYTE *)v10 + 21))-- == 1 )
      {
        *(_QWORD *)v10 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v2);
  }
  return v6;
}
