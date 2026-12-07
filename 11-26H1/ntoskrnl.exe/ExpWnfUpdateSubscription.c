/*
 * XREFs of ExpWnfUpdateSubscription
 * Callers:
 *     ExpWnfSubscribeNameInstance
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfUpdateSubscription(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _QWORD *a9)
{
  __int64 *i; // rbx
  unsigned __int64 *v13; // rbp
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // r14
  int v17; // r8d
  bool v18; // zf
  __int64 v19; // rdx
  __int64 **v20; // r8

  for ( i = *(__int64 **)(a2 + 88); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(a2 + 88) )
    {
      return 3221225524LL;
    }
    if ( i[3] == a1 )
    {
      break;
    }
  }
  v13 = (unsigned __int64 *)(a2 + 104);
  *a8 = 0;
  *a7 = 0;
  v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 104), 0LL);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v13, v14, (struct _KTHREAD *)v13);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v16, v15);
    }
    else
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  v17 = *((_DWORD *)i + 19) & 1;
  if ( (a5 & 1) != 0 )
  {
    if ( !v17 && _InterlockedIncrement((volatile signed __int32 *)(a1 + 160)) == 1 )
    {
      *a7 = 1;
    }
    goto LABEL_17;
  }
  if ( v17 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 160), 0xFFFFFFFF) == 1 )
  {
    *a7 = -1;
  }
  if ( *((_DWORD *)i + 24) == 2 )
  {
    if ( (i[13] & 1) == 0 )
    {
      goto LABEL_17;
    }
  }
  else if ( (*((_DWORD *)i + 25) & 1) == 0 )
  {
    goto LABEL_17;
  }
  *a8 = -1;
LABEL_17:
  *((_DWORD *)i + 25) &= a5;
  *((_DWORD *)i + 26) &= a5;
  v18 = *((_DWORD *)i + 24) == 0;
  i[7] = a3;
  i[8] = a4;
  *((_DWORD *)i + 19) = a5;
  if ( !v18 && !*((_DWORD *)i + 25) && !*((_DWORD *)i + 26) )
  {
    v19 = i[10];
    if ( *(__int64 **)(v19 + 8) != i + 10 || (v20 = (__int64 **)i[11], *v20 != i + 10) )
    {
      __fastfail(3u);
    }
    *v20 = (__int64 *)v19;
    *(_QWORD *)(v19 + 8) = v20;
    *((_DWORD *)i + 24) = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i - 2);
  *a6 = i - 3;
  if ( a9 )
  {
    *a9 = *(i - 1);
  }
  return 0LL;
}
