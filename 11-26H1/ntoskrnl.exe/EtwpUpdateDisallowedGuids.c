/*
 * XREFs of EtwpUpdateDisallowedGuids
 * Callers:
 *     EtwpUpdateDisallowList
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpNotifyDisallowedGuidChange
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memcmp
 *     memmove
 *     qsort
 */

__int64 __fastcall EtwpUpdateDisallowedGuids(
        __int64 a1,
        unsigned __int16 a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  size_t v7; // r12
  unsigned __int64 v10; // r14
  struct _KLOCK_ENTRIES *v11; // r9
  char *v12; // rbx
  char *v13; // r15
  unsigned __int64 v14; // rdx
  _OWORD *v15; // rdi
  int v16; // eax
  PVOID *v17; // rax
  PVOID *v18; // rcx
  PVOID Pool2; // rax
  unsigned int i; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rdi
  void *v27; // rsi
  PVOID *v28; // rax
  char *v29; // rdi
  PVOID *v30; // r14
  char *v31; // r15
  char *v32; // rdx
  PVOID *v33; // rax
  char *v34; // rbx
  PVOID *v35; // rax
  _DWORD **v36; // rbx
  _DWORD *v38; // rdi
  _DWORD *v39; // rdx
  PVOID *v40; // rax
  void *v41; // rcx
  PVOID *v42; // rax
  PVOID *v43; // rsi
  PVOID *v44; // rax
  PVOID **v45; // rcx
  PVOID *v46; // rbx
  PVOID *v47; // rax
  PVOID *v48; // rax
  PVOID *v49; // rcx
  PVOID *v50; // rax
  _QWORD *v51; // rax
  _QWORD *v52; // rdx
  void *v53; // rcx
  _QWORD *v54; // rbx
  PVOID *v55; // rax
  _QWORD *v56; // rsi
  _OWORD *v57; // rax
  void *v58; // rcx
  _QWORD *v59; // rbx
  _OWORD *v60; // rax
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+38h] [rbp-18h]
  PVOID v63; // [rsp+40h] [rbp-10h] BYREF
  PVOID *v64; // [rsp+48h] [rbp-8h]
  unsigned __int64 v65; // [rsp+A8h] [rbp+58h]

  v7 = a2;
  if ( a2 > 0x200u )
  {
    return 3221225485LL;
  }
  p_P = &P;
  P = &P;
  v64 = &v63;
  v63 = &v63;
  if ( a2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * a2, 'dwtE');
    v10 = (unsigned __int64)Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a3, 16LL * (unsigned int)v7);
      qsort((void *)v10, v7, 0x10uLL, EtwpCompareGuid);
      for ( i = 0; ; ++i )
      {
        if ( i >= (int)v7 - 1 )
        {
          goto LABEL_4;
        }
        v21 = 16LL * i;
        v22 = *(_QWORD *)(v21 + v10) - *(_QWORD *)(v21 + v10 + 16);
        if ( !v22 )
        {
          v22 = *(_QWORD *)(v21 + v10 + 8) - *(_QWORD *)(v21 + v10 + 24);
        }
        if ( !v22 )
        {
          break;
        }
      }
      ExFreePoolWithTag((PVOID)v10, 0);
      v23 = -1073741811;
    }
    else
    {
LABEL_24:
      v23 = -1073741670;
    }
    v42 = (PVOID *)P;
    v43 = (PVOID *)P;
    while ( v42 != &P )
    {
      v44 = (PVOID *)*v43;
      if ( *((PVOID **)*v43 + 1) != v43 )
      {
        goto LABEL_15;
      }
      v45 = (PVOID **)v43[1];
      if ( *v45 != v43 )
      {
        goto LABEL_15;
      }
      *v45 = v44;
      v46 = v43;
      v44[1] = v45;
      v43 = v44;
      ExFreePoolWithTag(v46[2], 0);
      ExFreePoolWithTag(v46, 0);
      v42 = (PVOID *)P;
    }
    v55 = (PVOID *)v63;
    v54 = v63;
    while ( v55 != &v63 )
    {
      v51 = (_QWORD *)*v54;
      if ( *(_QWORD **)(*v54 + 8LL) != v54 )
      {
        goto LABEL_15;
      }
      v52 = (_QWORD *)v54[1];
      if ( (_QWORD *)*v52 != v54 )
      {
        goto LABEL_15;
      }
      *v52 = v51;
      v53 = v54;
      v51[1] = v52;
      v54 = v51;
      ExFreePoolWithTag(v53, 0);
      v55 = (PVOID *)v63;
    }
    return v23;
  }
  v10 = 0LL;
LABEL_4:
  KeWaitForSingleObject((PVOID)(a1 + 632), Executive, 0, 0, 0LL);
  if ( *(_WORD *)(a1 + 1328) )
  {
    v12 = *(char **)(a1 + 1336);
    v13 = &v12[16 * *(unsigned __int16 *)(a1 + 1328)];
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  v14 = (16LL * (unsigned int)v7 + v10) & -(__int64)((_WORD)v7 != 0);
  v65 = v14;
  v15 = (_OWORD *)(v10 & -(__int64)((_WORD)v7 != 0));
  while ( 1 )
  {
    if ( v12 >= v13 )
    {
      goto LABEL_25;
    }
    if ( (unsigned __int64)v15 >= v14 )
    {
      break;
    }
    v16 = memcmp(v12, v15, 0x10uLL);
    if ( !v16 )
    {
      v12 += 16;
      ++v15;
      goto LABEL_11;
    }
    if ( v16 >= 0 )
    {
      v56 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'twtE');
      if ( !v56 )
      {
        goto LABEL_23;
      }
      v57 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'twtE');
      if ( !v57 )
      {
        v58 = v56;
LABEL_76:
        ExFreePoolWithTag(v58, 0);
LABEL_23:
        KeReleaseMutex((PRKMUTEX)(a1 + 632), 0);
        goto LABEL_24;
      }
      *v57 = *v15;
      v56[2] = v57;
      v47 = p_P;
      if ( *p_P != &P )
      {
        goto LABEL_15;
      }
      v14 = v65;
      *v56 = &P;
      ++v15;
      v56[1] = v47;
      *v47 = v56;
      p_P = (PVOID *)v56;
    }
    else
    {
      v17 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'twtE');
      if ( !v17 )
      {
        goto LABEL_23;
      }
      v17[2] = v12;
      v18 = v64;
      if ( *v64 != &v63 )
      {
LABEL_15:
        __fastfail(3u);
      }
      v17[1] = v64;
      *v17 = &v63;
      v12 += 16;
      *v18 = v17;
      v64 = v17;
LABEL_11:
      v14 = v65;
    }
  }
  while ( v12 < v13 )
  {
    v48 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'twtE');
    if ( !v48 )
    {
      goto LABEL_23;
    }
    v48[2] = v12;
    v49 = v64;
    if ( *v64 != &v63 )
    {
      goto LABEL_15;
    }
    v48[1] = v64;
    *v48 = &v63;
    v12 += 16;
    *v49 = v48;
    v64 = v48;
  }
  v14 = v65;
LABEL_25:
  while ( (unsigned __int64)v15 < v14 )
  {
    v59 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'twtE');
    if ( !v59 )
    {
      goto LABEL_23;
    }
    v60 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'twtE');
    if ( !v60 )
    {
      v58 = v59;
      goto LABEL_76;
    }
    *v60 = *v15;
    v59[2] = v60;
    v50 = p_P;
    if ( *p_P != &P )
    {
      goto LABEL_15;
    }
    v14 = v65;
    *v59 = &P;
    ++v15;
    v59[1] = v50;
    *v50 = v59;
    p_P = (PVOID *)v59;
  }
  v24 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, v11);
  v26 = v24;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v24, (struct _KTHREAD *)(a1 + 688));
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
  v27 = *(void **)(a1 + 1336);
  *(_QWORD *)(a1 + 1336) = v10;
  *(_WORD *)(a1 + 1328) = v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
  }
  KeAbPostRelease(a1 + 688);
  KeReleaseMutex((PRKMUTEX)(a1 + 632), 0);
  v28 = (PVOID *)P;
  v29 = (char *)P;
  while ( v28 != &P )
  {
    v30 = (PVOID *)(v29 + 16);
    v31 = *(char **)v29;
    EtwpNotifyDisallowedGuidChange(*((_DWORD **)v29 + 2), a7, 0);
    v32 = *(char **)v29;
    if ( *(char **)(*(_QWORD *)v29 + 8LL) != v29 )
    {
      goto LABEL_15;
    }
    v33 = (PVOID *)*((_QWORD *)v29 + 1);
    if ( *v33 != v29 )
    {
      goto LABEL_15;
    }
    *v33 = v32;
    v34 = v29;
    *((_QWORD *)v32 + 1) = v33;
    v29 = v31;
    ExFreePoolWithTag(*v30, 0);
    ExFreePoolWithTag(v34, 0);
    v28 = (PVOID *)P;
  }
  v35 = (PVOID *)v63;
  v36 = (_DWORD **)v63;
  while ( v35 != &v63 )
  {
    v38 = *v36;
    EtwpNotifyDisallowedGuidChange(v36[2], a7, 1);
    v39 = *v36;
    if ( *((_DWORD ***)*v36 + 1) != v36 )
    {
      goto LABEL_15;
    }
    v40 = (PVOID *)v36[1];
    if ( *v40 != v36 )
    {
      goto LABEL_15;
    }
    *v40 = v39;
    v41 = v36;
    *((_QWORD *)v39 + 1) = v40;
    v36 = (_DWORD **)v38;
    ExFreePoolWithTag(v41, 0);
    v35 = (PVOID *)v63;
  }
  v23 = 0;
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
  }
  return v23;
}
