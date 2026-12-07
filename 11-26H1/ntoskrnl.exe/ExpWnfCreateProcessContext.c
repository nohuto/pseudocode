/*
 * XREFs of ExpWnfCreateProcessContext
 * Callers:
 *     ExpWnfResolveScopeInstance
 *     NtSetWnfProcessNotificationEvent
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteProcessContext
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall ExpWnfCreateProcessContext(__int64 a1, _QWORD *a2)
{
  PVOID Pool2; // rax
  signed __int64 v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  _QWORD *v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, ' fnW');
  v5 = (signed __int64)Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x88uLL);
    *(_DWORD *)v5 = 8915206;
    *(_QWORD *)(v5 + 72) = v5 + 64;
    *(_QWORD *)(v5 + 64) = v5 + 64;
    *(_QWORD *)(v5 + 96) = v5 + 88;
    *(_QWORD *)(v5 + 88) = v5 + 88;
    *(_QWORD *)(v5 + 120) = v5 + 112;
    *(_QWORD *)(v5 + 112) = v5 + 112;
    *(_QWORD *)(v5 + 128) = 0LL;
    *(_QWORD *)(v5 + 8) = a1;
    v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpWnfProcessesListLock, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfProcessesListLock, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWnfProcessesListLock, v6, (struct _KTHREAD *)&ExpWnfProcessesListLock);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v7);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v10 = off_140FD75F0;
    if ( *off_140FD75F0 != (_UNKNOWN *)&ExpWnfProcessesListHead )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v5 + 24) = off_140FD75F0;
    *(_QWORD *)(v5 + 16) = &ExpWnfProcessesListHead;
    v11 = 0;
    *v10 = v5 + 16;
    off_140FD75F0 = (_UNKNOWN **)(v5 + 16);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWnfProcessesListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfProcessesListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfProcessesListLock);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1512), v5, 0LL) )
    {
      ExpWnfDeleteProcessContext((char *)v5, 1);
    }
  }
  else
  {
    v11 = -1073741670;
  }
  v12 = *(_QWORD *)(a1 + 1512);
  result = 0LL;
  *a2 = v12;
  if ( !v12 )
  {
    return v11;
  }
  return result;
}
