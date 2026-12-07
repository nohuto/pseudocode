/*
 * XREFs of EmpProviderRegister
 * Callers:
 *     EmInitSystem
 *     EmProviderRegister
 *     HalRegisterErrataCallbacks
 *     PoInitSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpQueueRuleUpdateState
 *     EmpSearchCallbackDatabase
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsReferenceSiloContext
 */

__int64 __fastcall EmpProviderRegister(
        PVOID SiloContext,
        __int64 a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int a5,
        _QWORD *a6)
{
  PVOID v8; // r14
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  _QWORD *Pool2; // rax
  struct _KLOCK_ENTRIES ***v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  void *v16; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // r13d
  _QWORD *v19; // rax
  PVOID v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  PVOID v23; // rax
  __int64 i; // r10
  __int64 v25; // r14
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r10
  _QWORD *v29; // r11
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct _KLOCK_ENTRIES **v33; // rax
  PVOID v34; // rax
  __int64 v35; // r11
  __int64 v36; // rbx
  __int64 v37; // r14
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // r11
  _QWORD *v41; // r10
  __int64 v42; // rax
  void *v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // r8
  _QWORD *v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 j; // rbp
  __int64 v54; // rdx
  _QWORD *k; // rsi
  __int64 m; // rbp
  __int64 v57; // rdx
  _QWORD *n; // rsi

  v8 = SiloContext;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, a4);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v10, (struct _KTHREAD *)&EmpDatabaseLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( !a6 || a3 && !a2 || a5 && !a4 )
  {
    v17 = -1073741811;
    goto LABEL_78;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'rpME');
  v16 = Pool2;
  if ( !Pool2 )
  {
    v17 = -1073741670;
    goto LABEL_78;
  }
  v18 = 0;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  Pool2[5] = 0LL;
  *((_DWORD *)Pool2 + 12) = 0;
  Pool2[1] = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  v19 = Pool2 + 7;
  *((_QWORD *)v16 + 8) = v19;
  *v19 = v19;
  if ( !a3 )
  {
    goto LABEL_32;
  }
  v20 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * a3, 'rpME');
  *((_QWORD *)v16 + 1) = v20;
  if ( !v20 )
  {
    goto LABEL_16;
  }
  *((_DWORD *)v16 + 4) = a3;
  v21 = 0LL;
  do
  {
    if ( *(_QWORD *)(a2 + 24 * v21 + 8) )
    {
      ++*((_DWORD *)v16 + 8);
    }
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < a3 );
  v22 = *((_DWORD *)v16 + 8);
  if ( v22 )
  {
    v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * v22), 'rpME');
    *((_QWORD *)v16 + 3) = v23;
    if ( !v23 )
    {
      goto LABEL_16;
    }
  }
  for ( i = 0LL; ; i = (unsigned int)(v28 + 1) )
  {
    if ( (unsigned int)i >= a3 )
    {
      v8 = SiloContext;
LABEL_32:
      if ( !a5 )
      {
LABEL_64:
        v17 = 0;
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)v16 + 4); j = (unsigned int)(j + 1) )
        {
          v54 = *(_QWORD *)(*((_QWORD *)v16 + 1) + 8 * j);
          _InterlockedIncrement((volatile signed __int32 *)(v54 + 16));
          for ( k = *(_QWORD **)(v54 + 72); k; k = (_QWORD *)*k )
          {
            EmpQueueRuleUpdateState(*(k - 1), 0LL, (__int64)v14, v15);
          }
        }
        for ( m = 0LL; (unsigned int)m < *((_DWORD *)v16 + 12); m = (unsigned int)(m + 1) )
        {
          v57 = *(_QWORD *)(*((_QWORD *)v16 + 5) + 8 * m);
          _InterlockedIncrement((volatile signed __int32 *)(v57 + 24));
          for ( n = *(_QWORD **)(v57 + 48); n; n = (_QWORD *)*n )
          {
            EmpQueueRuleUpdateState(*(n - 1), 0LL, (__int64)v14, v15);
          }
        }
        if ( v8 )
        {
          PsReferenceSiloContext(v8);
        }
        *(_QWORD *)v16 = v8;
        *a6 = v16;
        goto LABEL_78;
      }
      v34 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * a5, 'rpME');
      *((_QWORD *)v16 + 5) = v34;
      if ( v34 )
      {
        *((_DWORD *)v16 + 12) = a5;
        v35 = 0LL;
        while ( (unsigned int)v35 < a5 )
        {
          v36 = 3 * v35;
          v37 = *((_QWORD *)&a4->AvailableEntryBitmap + 3 * v35);
          if ( !v37 )
          {
            goto LABEL_44;
          }
          v38 = (_QWORD *)*((_QWORD *)&a4->Thread + 3 * v35);
          if ( !v38 )
          {
            goto LABEL_44;
          }
          v39 = EmpSearchCallbackDatabase(v38);
          v41 = v39;
          if ( !v39 )
          {
            goto LABEL_43;
          }
          v42 = v39[2];
          if ( v42 && v42 != v37 )
          {
            v17 = -1073741771;
            goto LABEL_45;
          }
          *(_QWORD *)(*((_QWORD *)v16 + 5) + 8 * v40) = v41;
          v35 = (unsigned int)(v40 + 1);
          v41[2] = *((_QWORD *)&a4->AvailableEntryBitmap + v36);
          v41[4] = *((_QWORD *)&a4->Entries[0].LockState.0 + v36);
        }
        v8 = SiloContext;
        goto LABEL_64;
      }
LABEL_16:
      v17 = -1073741670;
      goto LABEL_45;
    }
    v25 = 3 * i;
    v26 = *(_QWORD **)(a2 + 24 * i);
    if ( !v26 )
    {
      break;
    }
    v27 = EmpSearchEntryDatabase(v26);
    v29 = v27;
    if ( !v27 )
    {
LABEL_43:
      v17 = -1073741275;
      goto LABEL_45;
    }
    *(_QWORD *)(*((_QWORD *)v16 + 1) + 8 * v28) = v27;
    v30 = *(_QWORD *)(a2 + 8 * v25 + 8);
    if ( v30 )
    {
      v31 = *((_QWORD *)v16 + 3);
      v15 = (struct _KLOCK_ENTRIES *)(v29 + 7);
      v32 = 32LL * v18;
      *(_QWORD *)(v32 + v31) = v30;
      *(_QWORD *)(v32 + v31 + 8) = *(_QWORD *)(a2 + 8 * v25 + 16);
      v14 = (struct _KLOCK_ENTRIES ***)v29[8];
      if ( *v14 != v29 + 7 )
      {
        goto LABEL_62;
      }
      *(_QWORD *)(v32 + v31 + 24) = v14;
      v33 = (struct _KLOCK_ENTRIES **)(v32 + v31 + 16);
      ++v18;
      *v33 = v15;
      *v14 = v33;
      v29[8] = v33;
    }
  }
LABEL_44:
  v17 = -1073741811;
LABEL_45:
  v43 = (void *)*((_QWORD *)v16 + 1);
  if ( v43 )
  {
    ExFreePoolWithTag(v43, 'rpME');
  }
  if ( *((_QWORD *)v16 + 3) )
  {
    v44 = 0;
    if ( v18 )
    {
      while ( 1 )
      {
        v45 = *((_QWORD *)v16 + 3);
        v46 = 32LL * v44;
        v47 = v46 + v45 + 16;
        v48 = *(_QWORD *)v47;
        if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47 )
        {
          break;
        }
        v49 = *(_QWORD **)(v46 + v45 + 24);
        if ( *v49 != v47 )
        {
          break;
        }
        ++v44;
        *v49 = v48;
        *(_QWORD *)(v48 + 8) = v49;
        if ( v44 >= v18 )
        {
          goto LABEL_52;
        }
      }
LABEL_62:
      __fastfail(3u);
    }
LABEL_52:
    ExFreePoolWithTag(*((PVOID *)v16 + 3), 'rpME');
  }
  v50 = (_QWORD *)*((_QWORD *)v16 + 5);
  if ( v50 )
  {
    if ( a5 )
    {
      v51 = 0LL;
      do
      {
        v52 = v50[v51];
        if ( v52 && !*(_DWORD *)(v52 + 24) )
        {
          *(_QWORD *)(v52 + 16) = 0LL;
          v50 = (_QWORD *)*((_QWORD *)v16 + 5);
        }
        v51 = (unsigned int)(v51 + 1);
      }
      while ( (unsigned int)v51 < a5 );
    }
    ExFreePoolWithTag(v50, 'rpME');
  }
  ExFreePoolWithTag(v16, 'rpME');
LABEL_78:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  return v17;
}
