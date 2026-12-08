/*
 * XREFs of CmpNotifyMachineHiveLoaded
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     CmpWorkItemQueueWork
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmpNotifyMachineHiveLoaded(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rsi
  AutoBoost *v5; // rax
  AutoBoost *v6; // rbx
  wchar_t **v7; // rbx
  wchar_t *v8; // rcx
  __int64 v9; // rax
  signed __int64 *v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // r8
  signed __int64 v13; // rtt

  v4 = 23LL * a1;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpMachineHiveList[v4 + 18], 0LL, 0LL, a4);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpMachineHiveList[v4 + 18], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&CmpMachineHiveList[v4 + 18],
      v5,
      (struct _KTHREAD *)&CmpMachineHiveList[v4 + 18]);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = &CmpMachineHiveList[v4 + 19];
  while ( 1 )
  {
    v8 = CmpMachineHiveList[v4 + 19];
    if ( v8 == (wchar_t *)v7 )
    {
      break;
    }
    if ( *((wchar_t ***)v8 + 1) != v7 || (v9 = *(_QWORD *)v8, *(wchar_t **)(*(_QWORD *)v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    CmpMachineHiveList[v4 + 19] = (wchar_t *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    *((_BYTE *)v8 + 109) = 0;
    CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(v8 + 8));
  }
  v10 = (signed __int64 *)&CmpMachineHiveList[v4 + 18];
  _m_prefetchw(v10);
  v11 = *v10;
  v12 = *v10 - 16;
  if ( (unsigned __int64)*v10 >> 4 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (v11 & 2) != 0 || (v13 = *v10, v13 != _InterlockedCompareExchange64(v10, v12, v11)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpMachineHiveList[v4 + 18]);
  }
  KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v4 + 18]);
}
