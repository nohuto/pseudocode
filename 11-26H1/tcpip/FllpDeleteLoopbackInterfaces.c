/*
 * XREFs of FllpDeleteLoopbackInterfaces @ 0x140158054
 * Callers:
 *     FllDetachClient @ 0x140157FE0 (FllDetachClient.c)
 *     FlCompartmentChangeNotificationHandler @ 0x1401C4BA0 (FlCompartmentChangeNotificationHandler.c)
 *     FllAddInterfaceComplete @ 0x1401C4CD0 (FllAddInterfaceComplete.c)
 *     FllAddSubInterfaceComplete @ 0x1401C4DB0 (FllAddSubInterfaceComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     FllDereferenceInterface @ 0x1401C506C (FllDereferenceInterface.c)
 */

void __fastcall FllpDeleteLoopbackInterfaces(__int64 a1, _QWORD *a2, char a3)
{
  __int64 **v3; // rsi
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 **v9; // rax
  __int64 v10; // rax
  __int128 *v11; // rbx
  __int128 *v12; // rsi
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  struct _EX_RUNDOWN_REF RunRef; // [rsp+70h] [rbp+20h] BYREF

  v3 = (__int64 **)(a1 + 464);
  RunRef.Count = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  if ( a3 )
    ExInitializeRundownProtection(&RunRef);
  *((_QWORD *)&v13 + 1) = &v13;
  *(_QWORD *)&v13 = &v13;
  RtlAcquireWriteLock(a1 + 440, &LockHandle);
  v7 = *v3;
  if ( *v3 != (__int64 *)v3 )
  {
    do
    {
      v8 = *v7;
      if ( !a2 || v7[134] == *a2 )
      {
        if ( *(__int64 **)(v8 + 8) != v7
          || (v9 = (__int64 **)v7[1], *v9 != v7)
          || (*v9 = (__int64 *)v8,
              *(_QWORD *)(v8 + 8) = v9,
              v10 = v13,
              --*(_DWORD *)(a1 + 456),
              *(__int128 **)(v10 + 8) != &v13) )
        {
          __fastfail(3u);
        }
        *v7 = v10;
        v7[1] = (__int64)&v13;
        *(_QWORD *)(v10 + 8) = v7;
        *(_QWORD *)&v13 = v7;
        if ( a2 )
          break;
      }
      v7 = (__int64 *)v8;
    }
    while ( (__int64 **)v8 != v3 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = (__int128 *)v13;
  if ( (__int128 *)v13 != &v13 )
  {
    do
    {
      v12 = *(__int128 **)v11;
      if ( a3 )
      {
        ExAcquireRundownProtection(&RunRef);
        *((_QWORD *)v11 + 133) = &RunRef;
      }
      FllDereferenceInterface(v11 - 1);
      v11 = v12;
    }
    while ( v12 != &v13 );
  }
  if ( a3 )
    ExWaitForRundownProtectionRelease(&RunRef);
}
