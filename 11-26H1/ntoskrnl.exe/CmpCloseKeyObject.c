/*
 * XREFs of CmpCloseKeyObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmUnlockHive
 *     EtwGetKernelTraceTimestamp
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDelete
 */

_KAFFINITY_EX *__fastcall CmpCloseKeyObject(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r14
  char v5; // bl
  __int64 v8; // rcx
  struct _KTHREAD *CurrentThread; // rax
  bool IsKeyDeletedForKeyBody; // al
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  PVOID *v16; // rdi
  __int64 v17; // rax
  PVOID P[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v19; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h]
  _OWORD v22[2]; // [rsp+78h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v21 = 0LL;
  v5 = 0;
  v20 = 0LL;
  v19 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(v22, 0, sizeof(v22));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v22, 0x20000u);
    v5 = 1;
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  if ( CmpTraceRoutine && a2 )
  {
    v4 = *(_QWORD *)(a2 + 8);
  }
  if ( a4 <= 1 && *(_DWORD *)a2 == 1803104306 && *(_QWORD *)(a2 + 16) )
  {
    *((_QWORD *)&v19 + 1) = &v19;
    *(_QWORD *)&v19 = &v19;
    P[1] = P;
    P[0] = P;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    CmpLockRegistry();
    CmpLockKcbShared(*(_QWORD *)(a2 + 8));
    IsKeyDeletedForKeyBody = CmpIsKeyDeletedForKeyBody(a2, 0LL);
    v12 = *(_QWORD *)(a2 + 8);
    if ( IsKeyDeletedForKeyBody )
    {
      CmpUnlockKcb((char *)v12);
      CmpUnlockRegistry();
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      CmLockHive(*(_QWORD *)(v12 + 32));
      v15 = *(_QWORD *)(a2 + 16);
      if ( v15 && *(_QWORD *)(v15 + 16) != v15 + 16 )
      {
        CmpPostNotify(v15, v13, v14, 0x10Bu, 0, (__int128 *)P, &v19);
      }
      CmUnlockHive(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL));
      CmpUnlockKcb(*(char **)(a2 + 8));
      CmpUnlockRegistry();
      while ( 1 )
      {
        v16 = (PVOID *)P[0];
        if ( P[0] == P )
        {
          break;
        }
        if ( *((PVOID **)P[0] + 1) != P || (v17 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
        {
          __fastfail(3u);
        }
        P[0] = *(PVOID *)P[0];
        *(_QWORD *)(v17 + 8) = P;
        ObDereferenceObjectDeferDelete(v16[2]);
        ExFreePoolWithTag(v16, 0);
      }
      CmpSignalDeferredPosts(&v19);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
  }
  if ( v5 && CmpTraceRoutine )
  {
    LOBYTE(v8) = 27;
    guard_dispatch_icall_no_overrides(v8, v22, 0LL, 0LL, v4, 0LL);
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
}
