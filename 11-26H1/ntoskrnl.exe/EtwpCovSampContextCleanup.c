/*
 * XREFs of EtwpCovSampContextCleanup
 * Callers:
 *     EtwpCoverageSamplerCleanup
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampContextRemoveAndFreeModule
 *     EtwpCovSampProcessCleanup
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCovSampContextCleanup(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  int v7; // r10d
  _QWORD **v8; // r8
  _QWORD **i; // r9
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  _QWORD **v12; // r8
  _QWORD **j; // r9
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *v17; // rdx
  void *v18; // rcx

  EtwpCovSampProcessCleanup(a1 + 1248, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire(a1 + 1176, 0LL, 0LL, v3);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1176), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1176), v4, (struct _KTHREAD *)(a1 + 1176));
  }
  v7 = 1;
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
  v8 = *(_QWORD ***)(a1 + 1200);
  i = v8;
  while ( i )
  {
    v10 = *i;
    if ( ((unsigned __int8)*i & (unsigned __int8)v7) != 0 )
    {
      break;
    }
LABEL_12:
    if ( !v10 )
    {
      goto LABEL_21;
    }
    for ( i = v8; ((unsigned __int8)*i & (unsigned __int8)v7) == 0; i = (_QWORD **)*i )
    {
      if ( *i == v10 )
      {
        *i = (_QWORD *)*v10;
        *(_DWORD *)(a1 + 1192) -= v7;
        v11 = v10;
        *v10 |= 0x8000000000000002uLL;
        goto LABEL_17;
      }
    }
    v11 = 0LL;
    i = (_QWORD **)v10;
LABEL_17:
    *v11 = 0LL;
  }
  for ( ++v8;
        (unsigned __int64)v8 < *(_QWORD *)(a1 + 1200) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 1196) >> 5);
        ++v8 )
  {
    v10 = *v8;
    if ( ((unsigned __int8)*v8 & (unsigned __int8)v7) == 0 )
    {
      goto LABEL_12;
    }
  }
LABEL_21:
  v12 = *(_QWORD ***)(a1 + 1216);
  j = v12;
  while ( j )
  {
    v14 = *j;
    if ( ((unsigned __int8)*j & (unsigned __int8)v7) != 0 )
    {
      break;
    }
LABEL_27:
    if ( !v14 )
    {
      goto LABEL_35;
    }
    for ( j = v12; ((unsigned __int8)*j & (unsigned __int8)v7) == 0; j = (_QWORD **)*j )
    {
      if ( *j == v14 )
      {
        *j = (_QWORD *)*v14;
        *(_DWORD *)(a1 + 1208) -= v7;
        v15 = v14;
        *v14 |= 0x8000000000000002uLL;
        goto LABEL_32;
      }
    }
    v15 = 0LL;
    j = (_QWORD **)v14;
LABEL_32:
    *v15 = 0LL;
  }
  for ( ++v12;
        (unsigned __int64)v12 < *(_QWORD *)(a1 + 1216) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 1212) >> 5);
        ++v12 )
  {
    v14 = *v12;
    if ( ((unsigned __int8)*v12 & (unsigned __int8)v7) == 0 )
    {
      goto LABEL_27;
    }
  }
LABEL_35:
  v16 = (_QWORD *)(a1 + 1224);
  while ( 1 )
  {
    v17 = (_QWORD *)*v16;
    if ( (_QWORD *)*v16 == v16 )
    {
      break;
    }
    *((_DWORD *)v17 + 15) = 0;
    EtwpCovSampContextRemoveAndFreeModule(a1, v17 - 9);
  }
  v18 = *(void **)(a1 + 1200);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'VwtE');
  }
  *(_QWORD *)(a1 + 1184) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
  }
  KeAbPostRelease(a1 + 1176);
  KeLeaveCriticalRegion();
}
