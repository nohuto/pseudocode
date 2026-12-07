/*
 * XREFs of PspPostFreezeOperationWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwTraceWin32kFreezeChangeNotifyStart
 *     EtwTraceWin32kFreezeChangeNotifyStop
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetProcessId
 *     PsGetSessionIdEx
 *     PspWin32kProcessFreezeNotify
 *     PsReferenceSiloContext
 */

void __fastcall PspPostFreezeOperationWorker(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // esi
  unsigned int v4; // r12d
  volatile signed __int64 *v5; // rdi
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 v10; // rbx
  struct _KLOCK_ENTRIES *v11; // r9
  struct _KTHREAD *v12; // rax
  AutoBoost *v13; // rax
  _QWORD **v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  struct _KPROCESS *v18; // r15
  unsigned int SessionId; // ebx
  char v20; // bl
  unsigned int v21; // eax
  __int64 v22; // r15
  struct _KTHREAD *v23; // rax
  unsigned int v24[4]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v25[128]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Object[128]; // [rsp+230h] [rbp+130h] BYREF

  memset_0(Object, 0, sizeof(Object));
  memset_0(v25, 0, sizeof(v25));
  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v4 = -1;
  v24[0] = 0;
  --CurrentThread->KernelApcDisable;
  v5 = a1 + 1;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 1), 0LL, 0LL, v6);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 1, v7, (struct _KTHREAD *)(a1 + 1));
  }
  if ( v9 )
  {
LABEL_11:
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v14 = (_QWORD **)(a1 + 2);
  while ( 1 )
  {
    v15 = *v14;
    if ( *v14 == v14 || v3 == 128 )
    {
      break;
    }
    v16 = *v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    v18 = (struct _KPROCESS *)(v15 - 258);
    *(_QWORD *)(v16 + 8) = v17;
    *(_OWORD *)v15 = 0LL;
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(a1 + 1);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 1));
    KeLeaveCriticalRegion();
    if ( !*(v15 - 175) )
    {
      goto LABEL_7;
    }
    SessionId = PsGetSessionIdEx((__int64)(v15 - 258));
    if ( !v3 )
    {
      goto LABEL_26;
    }
    if ( v4 != SessionId )
    {
      PspWin32kProcessFreezeNotify(v4, (__int64)Object, (__int64)v25, (__int16 *)v24);
      v3 = v24[0];
LABEL_26:
      v4 = SessionId;
    }
    PsReferenceSiloContext(v18);
    v10 = v3;
    Object[v3++] = v18;
    v25[v10] = (unsigned int)PsGetProcessId(v18);
    v24[0] = v3;
LABEL_7:
    ObfDereferenceObject(v18);
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
LABEL_8:
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 1), 0LL, 0LL, v11);
    v9 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a1 + 1, v13, (struct _KTHREAD *)(a1 + 1));
    }
    v14 = (_QWORD **)(a1 + 2);
    if ( v9 )
    {
      goto LABEL_11;
    }
  }
  if ( v3 )
  {
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(a1 + 1);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 1));
    KeLeaveCriticalRegion();
    if ( (unsigned int)dword_140E09000 > 5 && (qword_140E09010 & 4) != 0 && (qword_140E09018 & 4) == qword_140E09018 )
    {
      v20 = 1;
      EtwTraceWin32kFreezeChangeNotifyStart(v4, (unsigned __int16)v3);
    }
    else
    {
      v20 = 0;
    }
    v21 = Win32kProcessFreezeChangeNotify(v4, (__int64)Object, v3);
    if ( v20 )
    {
      EtwTraceWin32kFreezeChangeNotifyStop(v4, (__int64)v25, v3, v21);
    }
    v22 = 0LL;
    do
    {
      ObfDereferenceObject(Object[v22]);
      Object[v22] = 0LL;
      v25[v22] = 0;
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < v3 );
    v23 = KeGetCurrentThread();
    v3 = 0;
    v24[0] = 0;
    --v23->KernelApcDisable;
    goto LABEL_8;
  }
  *a1 &= ~1uLL;
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(a1 + 1);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 1));
  KeLeaveCriticalRegion();
}
