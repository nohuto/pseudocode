/*
 * XREFs of CmpCallbackFillObjectContext
 * Callers:
 *     CmpCallCallBacksEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpGetCallbackObjectContext
 *     CmpLockContextListShared
 *     CmpUnlockContextList
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpCallbackFillObjectContext(int a1, __int64 *a2, _QWORD *a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 result; // rax
  _QWORD *v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r15
  void *v10; // rdx
  AutoBoost *v11; // rbp
  _QWORD *i; // rax
  signed __int64 v13; // rdx
  ULONG_PTR v14; // rtt
  _QWORD *v15; // r15
  struct _KTHREAD *v16; // rax
  __int64 v17; // rdi
  void *v18; // rdx
  AutoBoost *v19; // rbp
  _QWORD *j; // rax
  signed __int64 v21; // rdx
  ULONG_PTR v22; // rtt
  _QWORD *v23; // rdi
  struct _KTHREAD *v24; // rax
  __int64 v25; // r15
  void *v26; // rdx
  AutoBoost *v27; // rbp
  _QWORD *v28; // rax
  signed __int64 v29; // rdx
  ULONG_PTR v30; // rtt
  _QWORD *v31; // rdi
  __int64 v32; // rsi
  _QWORD *k; // rax

  if ( a1 == 30 )
  {
LABEL_2:
    result = *a2;
    if ( *a2 && *(_DWORD *)result == 1803104306 && (v7 = (_QWORD *)(result + 72), (_QWORD *)*v7 != v7) )
    {
      CurrentThread = KeGetCurrentThread();
      v9 = 0LL;
      --CurrentThread->KernelApcDisable;
      v11 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v3);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CmpContextListLock, 0, v11, (struct _KLOCK_ENTRIES *)&CmpContextListLock);
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
      {
        if ( i[4] == *a3 )
        {
          v9 = i[7];
          break;
        }
        if ( i[4] < *a3 )
        {
          break;
        }
      }
      _m_prefetchw(&CmpContextListLock);
      v13 = CmpContextListLock - 16;
      if ( CmpContextListLock >> 4 <= 1 )
      {
        v13 = 0LL;
      }
      if ( (CmpContextListLock & 2) != 0
        || (v14 = CmpContextListLock,
            v14 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&CmpContextListLock,
                     v13,
                     CmpContextListLock)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
      }
      KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
      result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v9 = 0LL;
    }
    a2[2] = v9;
  }
  else if ( a1 == 28 )
  {
LABEL_24:
    result = a2[1];
    if ( result && *(_DWORD *)result == 1803104306 && (v15 = (_QWORD *)(result + 72), (_QWORD *)*v15 != v15) )
    {
      v16 = KeGetCurrentThread();
      v17 = 0LL;
      --v16->KernelApcDisable;
      v19 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v3);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CmpContextListLock, 0, v19, (struct _KLOCK_ENTRIES *)&CmpContextListLock);
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v19, v18);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
      for ( j = (_QWORD *)*v15; j != v15; j = (_QWORD *)*j )
      {
        if ( j[4] == *a3 )
        {
          v17 = j[7];
          break;
        }
        if ( j[4] < *a3 )
        {
          break;
        }
      }
      _m_prefetchw(&CmpContextListLock);
      v21 = CmpContextListLock - 16;
      if ( CmpContextListLock >> 4 <= 1 )
      {
        v21 = 0LL;
      }
      if ( (CmpContextListLock & 2) != 0
        || (v22 = CmpContextListLock,
            v22 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&CmpContextListLock,
                     v21,
                     CmpContextListLock)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
      }
      KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
      result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v17 = 0LL;
    }
    a2[11] = v17;
  }
  else
  {
    result = a1;
    switch ( a1 )
    {
      case 0:
        goto LABEL_2;
      case 1:
      case 5:
      case 6:
      case 7:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[6] = result;
        return result;
      case 2:
      case 4:
      case 34:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[3] = result;
        return result;
      case 3:
        result = *a2;
        if ( !*a2 || *(_DWORD *)result != 1803104306 || (v23 = (_QWORD *)(result + 72), (_QWORD *)*v23 == v23) )
        {
          v25 = 0LL;
          goto LABEL_69;
        }
        v24 = KeGetCurrentThread();
        v25 = 0LL;
        --v24->KernelApcDisable;
        v27 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v3);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&CmpContextListLock, 0, v27, (struct _KLOCK_ENTRIES *)&CmpContextListLock);
        }
        if ( v27 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v27, v26);
          }
          else
          {
            *((_BYTE *)v27 + 10) = 1;
          }
        }
        v28 = (_QWORD *)*v23;
        while ( 2 )
        {
          if ( v28 != v23 )
          {
            if ( v28[4] == *a3 )
            {
              v25 = v28[7];
            }
            else if ( v28[4] >= *a3 )
            {
              v28 = (_QWORD *)*v28;
              continue;
            }
          }
          break;
        }
        _m_prefetchw(&CmpContextListLock);
        v29 = CmpContextListLock - 16;
        if ( CmpContextListLock >> 4 <= 1 )
        {
          v29 = 0LL;
        }
        if ( (CmpContextListLock & 2) != 0
          || (v30 = CmpContextListLock,
              v30 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&CmpContextListLock,
                       v29,
                       CmpContextListLock)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
        }
        KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
        result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_69:
        a2[5] = v25;
        return result;
      case 8:
      case 9:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[7] = result;
        return result;
      case 14:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[2] = result;
        return result;
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 31:
      case 33:
      case 35:
      case 36:
      case 37:
      case 39:
      case 42:
      case 44:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[5] = result;
        return result;
      case 25:
      case 27:
      case 29:
        a2[5] = 0LL;
        return result;
      case 26:
        goto LABEL_24;
      case 32:
        result = *a2;
        if ( *a2 )
        {
          if ( *(_DWORD *)result == 1803104306 )
          {
            v31 = (_QWORD *)(result + 72);
            if ( (_QWORD *)*v31 != v31 )
            {
              v32 = 0LL;
              CmpLockContextListShared();
              for ( k = (_QWORD *)*v31; ; k = (_QWORD *)*k )
              {
                if ( k == v31 )
                {
                  goto LABEL_82;
                }
                if ( k[4] == *a3 )
                {
                  break;
                }
                if ( k[4] < *a3 )
                {
                  goto LABEL_82;
                }
              }
              v32 = k[7];
LABEL_82:
              result = (__int64)CmpUnlockContextList();
              goto LABEL_83;
            }
          }
        }
        v32 = 0LL;
LABEL_83:
        a2[9] = v32;
        break;
      case 38:
      case 41:
      case 43:
      case 45:
        result = CmpGetCallbackObjectContext((_DWORD *)*a2, a3);
        a2[4] = result;
        return result;
      default:
        return result;
    }
  }
  return result;
}
