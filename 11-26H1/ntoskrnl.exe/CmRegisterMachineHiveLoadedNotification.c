/*
 * XREFs of CmRegisterMachineHiveLoadedNotification
 * Callers:
 *     CmFcManagerStartRuntimePhase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpFindMachineHiveByMountPoint
 *     CmpWorkItemQueueWork
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmRegisterMachineHiveLoadedNotification(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  char *Pool2; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  char *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  unsigned __int64 *v13; // rsi
  AutoBoost *v14; // rax
  void *v15; // rdx
  struct _KLOCK_ENTRIES *v16; // r9
  AutoBoost *v17; // rdi
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rdi
  wchar_t *v21; // rax
  wchar_t **v22; // rcx
  signed __int64 *v23; // rdi
  signed __int64 v24; // rax
  signed __int64 v25; // r8
  signed __int64 v26; // rtt
  signed __int64 *v27; // rdi
  signed __int64 v28; // rax
  signed __int64 v29; // r8
  signed __int64 v30; // rtt
  unsigned int v31; // [rsp+50h] [rbp+8h] BYREF

  v31 = 0;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  result = CmpFindMachineHiveByMountPoint(a3, &v31);
  if ( (int)result >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, '29MC');
    v10 = Pool2;
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 11) = a2;
      *((_QWORD *)Pool2 + 10) = a1;
      v11 = v31;
      *((_DWORD *)v10 + 26) = v31;
      *((_WORD *)v10 + 54) = 0;
      v10[110] = 0;
      *((_QWORD *)v10 + 12) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = CmpWorkItemWrapper;
      *((_QWORD *)v10 + 5) = v10 + 16;
      *((_QWORD *)v10 + 2) = 0LL;
      v12 = 23 * v11;
      *((_QWORD *)v10 + 8) = CmpMachineHiveLoadedWorkItem;
      v13 = (unsigned __int64 *)&CmpMachineHiveList[23 * v11 + 17];
      *((_DWORD *)v10 + 14) = 0;
      *((_QWORD *)v10 + 6) = 0LL;
      *((_DWORD *)v10 + 15) = 1;
      *((_QWORD *)v10 + 9) = v10;
      v14 = (AutoBoost *)KeAbPreAcquire((__int64)v13, 0LL, 0LL, v9);
      v17 = v14;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v13, v14, (struct _KTHREAD *)v13);
      }
      if ( v17 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v17, v15);
        }
        else
        {
          *((_BYTE *)v17 + 10) = 1;
        }
      }
      if ( HIDWORD(CmpMachineHiveList[v12 + 14]) == 1 )
      {
        CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(v10 + 16));
      }
      else
      {
        v18 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpMachineHiveList[v12 + 18], 0LL, 0LL, v16);
        v20 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpMachineHiveList[v12 + 18], 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)&CmpMachineHiveList[v12 + 18],
            v18,
            (struct _KTHREAD *)&CmpMachineHiveList[v12 + 18]);
        }
        if ( v20 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v20, v19);
          }
          else
          {
            *((_BYTE *)v20 + 10) = 1;
          }
        }
        v21 = CmpMachineHiveList[v12 + 20];
        v22 = &CmpMachineHiveList[v12 + 19];
        if ( *(wchar_t ***)v21 != v22 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v10 = v22;
        *((_QWORD *)v10 + 1) = v21;
        v23 = (signed __int64 *)&CmpMachineHiveList[v12 + 18];
        *(_QWORD *)v21 = v10;
        CmpMachineHiveList[v12 + 20] = (wchar_t *)v10;
        v10[109] = 1;
        _m_prefetchw(v23);
        v24 = *v23;
        v25 = *v23 - 16;
        if ( (unsigned __int64)*v23 >> 4 <= 1 )
        {
          v25 = 0LL;
        }
        if ( (v24 & 2) != 0 || (v26 = *v23, v26 != _InterlockedCompareExchange64(v23, v25, v24)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)&CmpMachineHiveList[v12 + 18]);
        }
        KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v12 + 18]);
      }
      v27 = (signed __int64 *)&CmpMachineHiveList[v12 + 17];
      _m_prefetchw(v27);
      v28 = *v27;
      v29 = *v27 - 16;
      if ( (unsigned __int64)*v27 >> 4 <= 1 )
      {
        v29 = 0LL;
      }
      if ( (v28 & 2) != 0 || (v30 = *v27, v30 != _InterlockedCompareExchange64(v27, v29, v28)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)&CmpMachineHiveList[v12 + 17]);
      }
      KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v12 + 17]);
      result = 0LL;
      *a4 = v10;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
