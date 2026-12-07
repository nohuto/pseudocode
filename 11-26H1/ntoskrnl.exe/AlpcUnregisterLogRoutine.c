/*
 * XREFs of AlpcUnregisterLogRoutine
 * Callers:
 *     EtwpDisableKernelTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 AlpcUnregisterLogRoutine()
{
  unsigned int v0; // edi
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rbx
  __int64 (__fastcall **i)(); // rcx
  __int64 (__fastcall *v6)(); // rax
  __int64 (__fastcall ***v7)(); // rdx

  v0 = -1073741275;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpLogLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpLogLock, 0LL);
  v4 = v1;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpLogLock, v1, (struct _KTHREAD *)&AlpcpLogLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v2);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  for ( i = (__int64 (__fastcall **)())AlpcpLogCallbackListHead;
        i != (__int64 (__fastcall **)())&AlpcpLogCallbackListHead;
        i = (__int64 (__fastcall **)())*i )
  {
    v6 = *i;
    if ( i[2] == EtwpTraceALPC )
    {
      if ( *((__int64 (__fastcall ***)())v6 + 1) != i || (v7 = (__int64 (__fastcall ***)())i[1], *v7 != i) )
      {
        __fastfail(3u);
      }
      *v7 = (__int64 (__fastcall **)())v6;
      *((_QWORD *)v6 + 1) = v7;
      ExFreePoolWithTag(i, 0);
      v0 = 0;
      break;
    }
  }
  AlpcpLogEnabled = AlpcpLogCallbackListHead != &AlpcpLogCallbackListHead;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpLogLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpLogLock);
  return v0;
}
