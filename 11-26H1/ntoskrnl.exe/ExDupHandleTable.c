/*
 * XREFs of ExDupHandleTable
 * Callers:
 *     ObInitProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpAllocateHandleTable
 *     ExpAllocateHandleTableEntrySlow
 *     ExpBlockOnLockedHandleEntry
 *     ExpFreeHandleTable
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExpSetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     ExUnlockHandleTableEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpIncrementHandleCountEx
 */

__int64 __fastcall ExDupHandleTable(ULONG_PTR a1, unsigned int *a2, unsigned int a3, _BYTE *a4, __int64 *a5)
{
  unsigned __int64 v5; // rax
  unsigned int v6; // r15d
  __int64 *v7; // rsi
  _BYTE *v8; // r12
  unsigned int v9; // r13d
  unsigned int *v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r10
  __int64 v13; // r11
  unsigned int v14; // edx
  unsigned int v15; // ecx
  char *v16; // rax
  __int64 v17; // rcx
  int v19; // r11d
  _QWORD *v20; // r14
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rbp
  unsigned int j; // esi
  _QWORD *v32; // rcx
  __int64 v33; // r12
  __int64 *v34; // r15
  __int64 v35; // rbp
  __int64 v36; // rcx
  AutoBoost *v37; // rax
  void *v38; // rdx
  AutoBoost *v39; // rbx
  _QWORD *v40; // r8
  __int64 v41; // r8
  __int64 HandleExtraInfo; // rax
  unsigned int *v43; // r11
  void *v44; // r13
  int v45; // r11d
  __int64 v46; // rcx
  unsigned int i; // edx
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rax
  __int64 v50; // rax
  _QWORD *v51; // rdx
  unsigned int v52; // r13d
  char *HandleTable; // rax
  signed __int32 v54[8]; // [rsp+0h] [rbp-C8h] BYREF
  int v55; // [rsp+40h] [rbp-88h]
  unsigned int v56; // [rsp+44h] [rbp-84h]
  int v57; // [rsp+48h] [rbp-80h] BYREF
  __int64 v58; // [rsp+50h] [rbp-78h]
  unsigned __int64 v59; // [rsp+58h] [rbp-70h]
  _QWORD *v60; // [rsp+60h] [rbp-68h]
  unsigned __int64 HandlePointer; // [rsp+68h] [rbp-60h]
  __int64 v62; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-50h]
  ULONG_PTR BugCheckParameter1; // [rsp+D0h] [rbp+8h]

  BugCheckParameter1 = a1;
  v5 = *a2;
  v6 = 0;
  v7 = a5;
  v8 = a4;
  v59 = v5;
  v9 = a3;
  v10 = a2;
  v11 = (unsigned int)v5;
  *a5 = 0LL;
  if ( a3 )
  {
    if ( (*a4 & 3) != 0 )
    {
      return 3221225485LL;
    }
    for ( i = 1; i < v9; ++i )
    {
      v48 = *(_QWORD *)&a4[8 * i];
      if ( (v48 & 3) != 0 || v48 <= *(_QWORD *)&a4[8 * i - 8] )
      {
        return 3221225485LL;
      }
    }
    v49 = *(_QWORD *)&a4[8 * v9 - 8];
    if ( v49 >= v11 )
    {
      return 3221225485LL;
    }
    v11 = v49 + 4;
  }
  else
  {
    if ( !(_DWORD)v5 )
    {
      goto LABEL_13;
    }
LABEL_3:
    v13 = ExpLookupHandleTableEntry(v10, v11 - 1024);
    v14 = 255;
    while ( (*(_DWORD *)(v13 + 16LL * v14) & 0x40000) == 0 )
    {
      v15 = v14 - 1;
      if ( (*(_DWORD *)(v13 + 16LL * (v14 - 1)) & 0x40000) != 0
        || (v15 = v14 - 2, (*(_DWORD *)(v13 + 16LL * (v14 - 2)) & 0x40000) != 0)
        || (v15 = v14 - 3, (*(_DWORD *)(v13 + 16LL * (v14 - 3)) & 0x40000) != 0)
        || (v15 = v14 - 4, (*(_DWORD *)(v13 + 16LL * (v14 - 4)) & 0x40000) != 0) )
      {
        v14 = v15;
LABEL_10:
        if ( !v14 )
        {
          v11 = v12;
          if ( v12 )
          {
            goto LABEL_3;
          }
        }
        break;
      }
      v14 -= 5;
      if ( !v14 )
      {
        goto LABEL_10;
      }
    }
  }
  a1 = BugCheckParameter1;
  v59 = v11;
LABEL_13:
  if ( !v11 )
  {
    HandleTable = ExCreateHandleTable(a1, 1);
    *a5 = (__int64)HandleTable;
    if ( HandleTable )
    {
      return 0LL;
    }
    return 3221225626LL;
  }
  v16 = ExpAllocateHandleTable(a1, 0);
  *a5 = (__int64)v16;
  if ( !v16 )
  {
    return 3221225626LL;
  }
  while ( 1 )
  {
    v17 = *a5;
    if ( *(unsigned int *)*a5 >= v11 )
    {
      break;
    }
    if ( !ExpAllocateHandleTableEntrySlow((unsigned int *)v17, 0LL) )
    {
      ExpFreeHandleTable((_QWORD *)*a5);
      *a5 = 0LL;
      return 3221225626LL;
    }
  }
  *(_BYTE *)(v17 + 44) |= 8u;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v19 = 0;
  v62 = *a5;
  v55 = 0;
  v20 = (_QWORD *)(v62 + 72);
  v56 = 0;
  v60 = v10 + 12;
  v21 = 0LL;
  do
  {
    v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
    v23 = (v21 & 0xFFFFFFFFFFFFFFFCuLL) >> 10;
    v24 = 4 * (v21 & 0x3FC);
    if ( (v21 & 0xFFFFFFFFFFFFFFFCuLL) < *v10 )
    {
      v25 = *((_QWORD *)v10 + 1);
      if ( (v25 & 3) == 1 )
      {
        v26 = *(_QWORD *)(v25 + 8 * v23 - 1);
      }
      else
      {
        if ( (v25 & 3) == 0 )
        {
          v27 = v25 + 4 * v22;
          goto LABEL_24;
        }
        v26 = *(_QWORD *)(*(_QWORD *)(v25 + 8 * (v22 >> 19) - 2) + 8 * (((v21 & 0xFFFFFFFFFFFFFFFCuLL) >> 10) & 0x1FF));
      }
      v27 = v24 + v26;
LABEL_24:
      v58 = v27;
      goto LABEL_25;
    }
    v58 = 0LL;
LABEL_25:
    if ( v22 >= *(unsigned int *)*v7 )
    {
      v30 = 0LL;
      goto LABEL_29;
    }
    v28 = *(_QWORD *)(*v7 + 8);
    if ( (v28 & 3) == 1 )
    {
      v29 = *(_QWORD *)(v28 + 8 * v23 - 1);
    }
    else
    {
      if ( (v28 & 3) == 0 )
      {
        v30 = v28 + 4 * v22;
        goto LABEL_29;
      }
      v23 = ((v21 & 0xFFFFFFFFFFFFFFFCuLL) >> 10) & 0x1FF;
      v29 = *(_QWORD *)(*(_QWORD *)(v28 + 8 * (v22 >> 19) - 2) + 8 * v23);
    }
    v30 = v24 + v29;
LABEL_29:
    for ( j = 1; j < 0x100; ++j )
    {
      if ( v19 < 0 )
      {
        memset_0((void *)(16LL * j + v30), 0, 4096 - 16LL * j);
        v19 = v55;
        break;
      }
      if ( v9 && *(_QWORD *)&v8[8 * v6] != v21 + 4 * j )
      {
        goto LABEL_34;
      }
      v33 = 16LL * j;
      v34 = (__int64 *)(v33 + v58);
      if ( (*(_DWORD *)(v33 + v58) & 0x40000) == 0 )
      {
LABEL_37:
        if ( v9 )
        {
          v19 = -1073741811;
        }
        v55 = v19;
        goto LABEL_34;
      }
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v34);
          v41 = *v34;
          if ( (*v34 & 1) != 0 )
          {
            break;
          }
          if ( !v41 )
          {
            v19 = v55;
            goto LABEL_37;
          }
          ExpBlockOnLockedHandleEntry((__int64)a2, v34, v41);
        }
      }
      while ( v41 != _InterlockedCompareExchange64(v34, v41 - 1, v41) );
      if ( (*(_DWORD *)v34 & 0x40000) == 0 )
      {
        ExUnlockHandleTableEntry((__int64)a2, v34);
        if ( v9 )
        {
          v55 = -1073741811;
LABEL_101:
          v9 = a3;
        }
LABEL_34:
        v32 = (_QWORD *)(16LL * j + v30);
        *v20 = v32;
        v20 = (_QWORD *)(v30 + ((16LL * j) | 8));
        *(_QWORD *)(v62 + 80) = v32;
        *v32 = 0LL;
        goto LABEL_35;
      }
      *(_OWORD *)(v33 + v30) = *(_OWORD *)v34;
      *(_QWORD *)(v33 + v30) &= 0xFFFFFFFFFFFE0001uLL;
      *(_QWORD *)(v33 + v30) |= 1uLL;
      if ( a2[1]
        && (HandleExtraInfo = ExpGetHandleExtraInfo(a2, v21 + 4 * j)) != 0
        && (*(_DWORD *)HandleExtraInfo || *(_DWORD *)(HandleExtraInfo + 4))
        && (v55 = ExpSetHandleExtraInfo(v43, v21 + 4 * j, (_QWORD *)HandleExtraInfo), v55 < 0) )
      {
        ExUnlockHandleTableEntry((__int64)a2, v34);
        v45 = v55;
      }
      else
      {
        v57 = 0;
        HandlePointer = ExGetHandlePointer(v34);
        v44 = (void *)(HandlePointer + 48);
        ObfReferenceObjectWithTag((PVOID)(HandlePointer + 48), 'nHbO');
        v57 = v34[1] & 0x1FFFFFF;
        _InterlockedIncrement64(v34);
        _InterlockedOr(v54, 0);
        if ( *v60 )
        {
          ExfUnblockPushLock((__int64)v60, 0LL);
        }
        v55 = ObpIncrementHandleCountEx(3u, (__int64)&v57, (_KPROCESS *)BugCheckParameter1, (__int64)v44, 0, 0, 0LL);
        v45 = v55;
        if ( v55 >= 0 )
        {
          if ( (xmmword_140FC1C10 & 0x40) != 0 )
          {
            EtwTraceDuplicateHandle(
              v21 + 4 * j,
              v21 + 4 * j,
              (__int64)v44,
              *(_DWORD *)(BugCheckParameter1 + 720),
              *(_DWORD *)(BugCheckParameter1 + 464),
              ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))]);
            v45 = v55;
          }
          v55 = v45;
          goto LABEL_72;
        }
        ObfDereferenceObject(v44);
        v45 = v55;
        if ( !a4 )
        {
          v45 = 263;
        }
        v55 = v45;
      }
      *(_OWORD *)(v33 + v30) = 0LL;
      if ( v45 < 0 )
      {
        goto LABEL_101;
      }
LABEL_72:
      if ( v45 == 263 )
      {
        v55 = 0;
        goto LABEL_101;
      }
      v9 = a3;
      v46 = *a5;
      ++*(_DWORD *)(*a5 + 88);
      if ( a3 && v56 < a3 - 1 )
      {
        ++v56;
      }
      if ( *(_QWORD *)(v46 + 96) )
      {
        ExpUpdateDebugInfo(v46, (__int64)KeGetCurrentThread(), v21 + 4 * j, 1);
      }
LABEL_35:
      v19 = v55;
      v6 = v56;
      v8 = a4;
    }
    v10 = a2;
    v21 += 1024LL;
    v7 = a5;
  }
  while ( v21 < v59 );
  v35 = (__int64)CurrentThread;
  v36 = *a5;
  *v20 = 0LL;
  if ( v19 < 0 )
  {
    *(_BYTE *)(v36 + 44) |= 4u;
    v52 = v55;
    *(_QWORD *)(v36 + 32) = v36 + 24;
    *(_QWORD *)(v36 + 24) = v36 + 24;
  }
  else
  {
    *(_DWORD *)(v36 + 92) = *(_DWORD *)(v36 + 88);
    v37 = (AutoBoost *)KeAbPreAcquire((__int64)&HandleTableListLock, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v23);
    v39 = v37;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&HandleTableListLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&HandleTableListLock, v37, (struct _KTHREAD *)&HandleTableListLock);
    }
    if ( v39 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v39, v38);
      }
      else
      {
        *((_BYTE *)v39 + 10) = 1;
      }
    }
    v40 = (_QWORD *)qword_140FD9000;
    if ( *(__int64 **)qword_140FD9000 != &HandleTableListHead )
    {
      __fastfail(3u);
    }
    v50 = *a5;
    v51 = (_QWORD *)(*a5 + 24);
    *v51 = &HandleTableListHead;
    *(_QWORD *)(v50 + 32) = v40;
    *v40 = v51;
    qword_140FD9000 = (__int64)v51;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HandleTableListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HandleTableListLock);
    }
    KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
    v52 = 0;
  }
  KiLeaveCriticalRegionUnsafe(v35);
  return v52;
}
