/*
 * XREFs of FsRtlReleaseEofLock
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlReleaseHeaderMutex
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeReleaseGuardedMutex
 *     KeSetEventBoostPriorityEx
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsBoostThreadIo
 */

void __fastcall FsRtlReleaseEofLock(__int64 a1, volatile signed __int32 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rdi
  struct AutoBoost::_AB_THREAD_ENTRY *v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned __int8 CurrentIrql; // r14
  int v11; // r15d
  AutoBoost *v12; // rsi
  int i; // r12d
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  signed __int32 v16; // ett
  _QWORD *v18; // rdi
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  int v21; // eax
  _QWORD *v22; // rbx
  __int64 v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // r8
  _QWORD *v26; // r8
  int v27; // eax
  _QWORD *v28; // rcx
  _QWORD *v29; // r8
  _QWORD *v30; // r8
  _QWORD *v31; // [rsp+30h] [rbp-48h] BYREF
  _QWORD **v32; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v34; // [rsp+88h] [rbp+10h] BYREF

  v34 = a2;
  v32 = &v31;
  v31 = &v31;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v7 = KeAbPreAcquire(v5, 0LL, 0LL, a4);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v5, 0) )
  {
    v11 = 1;
    ++*(_DWORD *)(v5 + 16);
    v12 = (AutoBoost *)v7;
    for ( i = 4; ; i = 2 )
    {
      v14 = *(_DWORD *)v5;
      do
      {
        while ( (v14 & 1) != 0 )
        {
          v16 = v14;
          v14 = _InterlockedCompareExchange((volatile signed __int32 *)v5, v11 ^ v14, v14);
          if ( v16 == v14 )
          {
            goto LABEL_15;
          }
        }
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)v5, i + v14, v14);
      }
      while ( v15 != v14 );
      if ( v12 )
      {
        KeAbPreWait(v12, v6);
      }
      KeWaitForSingleObject((PVOID)(v5 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v5);
      v11 = 3;
      if ( v12 )
      {
        v12 = (AutoBoost *)KeAbPreAcquire(v5, (__int64)v12, 0LL, v9);
      }
    }
  }
LABEL_15:
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v7 + 10) = 1;
    }
  }
  *(_QWORD *)(v5 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v5 + 48) = CurrentIrql;
  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  if ( (*(_WORD *)(a1 + 38))-- == 1 )
  {
    v18 = 0LL;
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL);
    if ( *(_BYTE *)(a1 + 36) )
    {
      PsBoostThreadIo(*(LegacyAutoBoost **)a1, 1, v8, (struct _SINGLE_LIST_ENTRY *)v9);
      *(_BYTE *)(a1 + 36) = 0;
    }
    v20 = *(_QWORD **)(a1 + 8);
    if ( v20 != (_QWORD *)(a1 + 8) )
    {
      do
      {
        v23 = v20[5];
        v24 = (_QWORD *)*v20;
        if ( v23 < 0 || v23 > v19 )
        {
          if ( !v18 )
          {
            if ( (_QWORD *)v24[1] != v20 )
            {
              goto LABEL_37;
            }
            v25 = (_QWORD *)v20[1];
            if ( (_QWORD *)*v25 != v20 )
            {
              goto LABEL_37;
            }
            *v25 = v24;
            v24[1] = v25;
            v26 = v31;
            if ( (_QWORD **)v31[1] != &v31 )
            {
              goto LABEL_37;
            }
            *v20 = v31;
            v20[1] = &v31;
            v18 = v20;
            v26[1] = v20;
            v31 = v20;
          }
        }
        else
        {
          if ( (_QWORD *)v24[1] != v20
            || (v29 = (_QWORD *)v20[1], (_QWORD *)*v29 != v20)
            || (*v29 = v24, v24[1] = v29, v30 = v32, *v32 != &v31) )
          {
LABEL_37:
            __fastfail(3u);
          }
          v20[1] = v32;
          *v20 = &v31;
          *v30 = v20;
          v32 = (_QWORD **)v20;
        }
        v20 = v24;
      }
      while ( v24 != (_QWORD *)(a1 + 8) );
    }
    if ( v18 )
    {
      *(_QWORD *)a1 = v18[6];
      *(_WORD *)(a1 + 38) = 1;
      v21 = *((_DWORD *)v18 + 14);
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      v21 = 0;
      *(_WORD *)(a1 + 38) = 0;
    }
    *(_DWORD *)(a1 + 32) = v21;
    if ( v34 )
    {
      _InterlockedIncrement(v34);
    }
    KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(*(_QWORD *)(a1 + 24) + 48LL));
    v22 = v31;
    while ( v22 != &v31 )
    {
      v27 = *((_DWORD *)v22 + 14);
      v28 = v22;
      v22 = (_QWORD *)*v22;
      LODWORD(v34) = v27;
      KeSetEventBoostPriorityEx((__int64)(v28 + 2), 0LL, (int *)&v34, 0LL, 1, 0);
    }
  }
  else
  {
    FsRtlReleaseHeaderMutex(a1, v34);
  }
}
