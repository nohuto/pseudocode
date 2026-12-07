/*
 * XREFs of AlpcRegisterLogRoutine
 * Callers:
 *     EtwpEnableKernelTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 AlpcRegisterLogRoutine()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rdi
  __int64 (__fastcall **i)(); // rax
  unsigned int v8; // ebx
  _QWORD *v9; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'cLlA');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = EtwpTraceALPC;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpLogLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpLogLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpLogLock, v3, (struct _KTHREAD *)&AlpcpLogLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  for ( i = (__int64 (__fastcall **)())AlpcpLogCallbackListHead;
        i != (__int64 (__fastcall **)())&AlpcpLogCallbackListHead;
        i = (__int64 (__fastcall **)())*i )
  {
    if ( i[2] == EtwpTraceALPC )
    {
      ExFreePoolWithTag(v1, 0);
      v8 = -1073740008;
      goto LABEL_17;
    }
  }
  v9 = off_140E07348;
  if ( *off_140E07348 != (_UNKNOWN *)&AlpcpLogCallbackListHead )
  {
    __fastfail(3u);
  }
  *v1 = &AlpcpLogCallbackListHead;
  v1[1] = v9;
  *v9 = v1;
  off_140E07348 = (_UNKNOWN **)v1;
  v8 = 0;
  AlpcpLogEnabled = 1;
LABEL_17:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpLogLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpLogLock);
  return v8;
}
