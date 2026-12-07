/*
 * XREFs of GreSfmOpenTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EngAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmOpenTokenEvent(PHANDLE Handle)
{
  _ERESOURCE **v2; // rbx
  _ERESOURCE *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  _ERESOURCE *v8; // rcx
  NTSTATUS v9; // eax
  PVOID v10; // rsi
  unsigned __int32 v11; // ebx
  struct _GRETHREAD *v12; // rax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_ERESOURCE ***)(W32GetSessionState(Handle) + 88);
  v3 = *v2 + 5;
  EngAcquireSemaphoreShared((HSEMAPHORE)v3);
  GrepAcquireLockValidate<7>();
  if ( UserIsCurrentProcessDwm(v5, v4, v6) )
  {
    v8 = v2[543];
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(v8->SharedWaiters, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    v10 = Object;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v11 = ObOpenObjectByPointer(Object, 0x40u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, Handle);
      ObfDereferenceObject(v10);
    }
  }
  else
  {
    v11 = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v3, v7);
  v12 = GreGetCurrentThreadCrossSessionCheck();
  if ( v12 )
  {
    if ( (*((_BYTE *)v12 + 15))-- == 1 )
    {
      *(_QWORD *)v12 &= ~0x80uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v3);
  return v11;
}
