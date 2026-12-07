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
  __int64 result; // rax
  _QWORD *v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v8; // r15
  void *v9; // rdx
  AutoBoost *v10; // rbp
  _QWORD *i; // rax
  signed __int64 v12; // rdx
  ULONG_PTR v13; // rtt
  _QWORD *v14; // r15
  struct _KTHREAD *v15; // rax
  _DWORD *v16; // rdi
  void *v17; // rdx
  AutoBoost *v18; // rbp
  _QWORD *j; // rax
  signed __int64 v20; // rdx
  ULONG_PTR v21; // rtt
  _QWORD *v22; // rdi
  struct _KTHREAD *v23; // rax
  _DWORD *v24; // r15
  void *v25; // rdx
  AutoBoost *v26; // rbp
  _QWORD *v27; // rax
  signed __int64 v28; // rdx
  ULONG_PTR v29; // rtt
  _QWORD *v30; // rdi
  _DWORD *v31; // rsi
  _QWORD *k; // rax

  if ( a1 == 30 )
  {
LABEL_2:
    result = *a2;
    if ( *a2 && *(_DWORD *)result == 1803104306 && (v6 = (_QWORD *)(result + 72), (_QWORD *)*v6 != v6) )
    {
      CurrentThread = KeGetCurrentThread();
      v8 = 0LL;
      --CurrentThread->KernelApcDisable;
      v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpContextListLock, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v10, &CmpContextListLock);
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
      {
        if ( i[4] == *a3 )
        {
          v8 = (_DWORD *)i[7];
          break;
        }
        if ( i[4] < *a3 )
        {
          break;
        }
      }
      _m_prefetchw(&CmpContextListLock);
      v12 = CmpContextListLock - 16;
      if ( CmpContextListLock >> 4 <= 1 )
      {
        v12 = 0LL;
      }
      if ( (CmpContextListLock & 2) != 0
        || (v13 = CmpContextListLock,
            v13 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&CmpContextListLock,
                     v12,
                     CmpContextListLock)) )
      {
        ExfReleasePushLock(&CmpContextListLock);
      }
      KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
      result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v8 = 0LL;
    }
    a2[2] = (__int64)v8;
  }
  else if ( a1 == 28 )
  {
LABEL_24:
    result = a2[1];
    if ( result && *(_DWORD *)result == 1803104306 && (v14 = (_QWORD *)(result + 72), (_QWORD *)*v14 != v14) )
    {
      v15 = KeGetCurrentThread();
      v16 = 0LL;
      --v15->KernelApcDisable;
      v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpContextListLock, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v18, &CmpContextListLock);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      for ( j = (_QWORD *)*v14; j != v14; j = (_QWORD *)*j )
      {
        if ( j[4] == *a3 )
        {
          v16 = (_DWORD *)j[7];
          break;
        }
        if ( j[4] < *a3 )
        {
          break;
        }
      }
      _m_prefetchw(&CmpContextListLock);
      v20 = CmpContextListLock - 16;
      if ( CmpContextListLock >> 4 <= 1 )
      {
        v20 = 0LL;
      }
      if ( (CmpContextListLock & 2) != 0
        || (v21 = CmpContextListLock,
            v21 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&CmpContextListLock,
                     v20,
                     CmpContextListLock)) )
      {
        ExfReleasePushLock(&CmpContextListLock);
      }
      KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
      result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v16 = 0LL;
    }
    a2[11] = (__int64)v16;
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
        if ( !*a2 || *(_DWORD *)result != 1803104306 || (v22 = (_QWORD *)(result + 72), (_QWORD *)*v22 == v22) )
        {
          v24 = 0LL;
          goto LABEL_69;
        }
        v23 = KeGetCurrentThread();
        v24 = 0LL;
        --v23->KernelApcDisable;
        v26 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpContextListLock, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v26, &CmpContextListLock);
        }
        if ( v26 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v26, v25);
          }
          else
          {
            *((_BYTE *)v26 + 10) = 1;
          }
        }
        v27 = (_QWORD *)*v22;
        while ( 2 )
        {
          if ( v27 != v22 )
          {
            if ( v27[4] == *a3 )
            {
              v24 = (_DWORD *)v27[7];
            }
            else if ( v27[4] >= *a3 )
            {
              v27 = (_QWORD *)*v27;
              continue;
            }
          }
          break;
        }
        _m_prefetchw(&CmpContextListLock);
        v28 = CmpContextListLock - 16;
        if ( CmpContextListLock >> 4 <= 1 )
        {
          v28 = 0LL;
        }
        if ( (CmpContextListLock & 2) != 0
          || (v29 = CmpContextListLock,
              v29 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&CmpContextListLock,
                       v28,
                       CmpContextListLock)) )
        {
          ExfReleasePushLock(&CmpContextListLock);
        }
        KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
        result = (__int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_69:
        a2[5] = (__int64)v24;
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
            v30 = (_QWORD *)(result + 72);
            if ( (_QWORD *)*v30 != v30 )
            {
              v31 = 0LL;
              CmpLockContextListShared();
              for ( k = (_QWORD *)*v30; ; k = (_QWORD *)*k )
              {
                if ( k == v30 )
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
              v31 = (_DWORD *)k[7];
LABEL_82:
              result = (__int64)CmpUnlockContextList();
              goto LABEL_83;
            }
          }
        }
        v31 = 0LL;
LABEL_83:
        a2[9] = (__int64)v31;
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
