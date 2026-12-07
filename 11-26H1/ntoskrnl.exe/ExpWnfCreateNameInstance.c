/*
 * XREFs of ExpWnfCreateNameInstance
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtCreateWnfStateName
 *     NtQueryWnfStateData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfFindStateName
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfPopulateStateData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObDereferenceSecurityDescriptor
 *     ObLogSecurityDescriptor
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall ExpWnfCreateNameInstance(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _EX_RUNDOWN_REF **a5)
{
  __int64 v6; // r14
  POOL_FLAGS v10; // rcx
  SIZE_T v11; // rdx
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v13; // rdi
  __int64 *v14; // r12
  unsigned int v15; // esi
  volatile signed __int64 *v16; // rsi
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbp
  _EX_RUNDOWN_REF *StateName; // rax
  _EX_RUNDOWN_REF *v21; // rbp
  _QWORD *v22; // rdx
  bool v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // r15
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // r14
  _QWORD *v29; // rdx
  void *Ptr; // rcx

  v6 = (a2 >> 4) & 3;
  if ( (_DWORD)v6 != 3 || (v10 = POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, PsInitialSystemProcess == (PEPROCESS)a4) )
  {
    v10 = POOL_FLAG_PAGED;
  }
  v11 = 184LL;
  if ( !*(_QWORD *)(a3 + 8) )
  {
    v11 = 168LL;
  }
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(v10, v11, ' fnW');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0xA8uLL);
  LODWORD(v13->Count) = 11012355;
  v13[6].Count = a1;
  v13[5].Count = a2;
  LODWORD(v13[7].Count) = *(_DWORD *)a3;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v13[8].Count = (unsigned __int64)&v13[21];
    *(_OWORD *)&v13[21].Count = *(_OWORD *)*(_QWORD *)(a3 + 8);
  }
  v14 = (__int64 *)&v13[9];
  if ( (int)ObLogSecurityDescriptor(*(void **)(a3 + 16), &v13[9].Count, 1u) < 0 )
  {
    ExFreePoolWithTag(v13, ' fnW');
    return 3221225626LL;
  }
  v13[16].Count = (unsigned __int64)&v13[15];
  v13[15].Count = (unsigned __int64)&v13[15];
  v13[14].Count = 0LL;
  v13[10].Count = 0LL;
  if ( (a2 & 0x400) != 0 && (int)ExpWnfGetPermanentDataStore(a1, v6, 1, &v13[13].Count) < 0 )
  {
    v15 = -1073741670;
    goto LABEL_46;
  }
  v15 = ExpWnfPopulateStateData((__int64)v13);
  if ( v15 )
  {
LABEL_46:
    ObDereferenceSecurityDescriptor(*v14, 1u);
    ExFreePoolWithTag(v13, ' fnW');
    return v15;
  }
  v16 = (volatile signed __int64 *)(a1 + 48);
  v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  v19 = v17;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 48), v17, (struct _KTHREAD *)(a1 + 48));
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
  StateName = (_EX_RUNDOWN_REF *)ExpWnfFindStateName(a1, a2);
  v21 = StateName;
  if ( StateName )
  {
    ExAcquireRundownProtection_0(StateName + 1);
    if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 48));
    }
    KeAbPostRelease(a1 + 48);
    ObDereferenceSecurityDescriptor(*v14, 1u);
    Ptr = v13[11].Ptr;
    if ( Ptr )
    {
      ExFreePoolWithTag(Ptr, ' fnW');
    }
    ExFreePoolWithTag(v13, ' fnW');
    *a5 = v21;
    return 0LL;
  }
  ExAcquireRundownProtection_0(v13 + 1);
  v22 = *(_QWORD **)(a1 + 56);
  v23 = 0;
  if ( !v22 )
  {
    goto LABEL_21;
  }
  while ( v13[5].Count < v22[3] )
  {
    v24 = (_QWORD *)*v22;
    if ( !*v22 )
    {
      goto LABEL_21;
    }
LABEL_34:
    v22 = v24;
  }
  v24 = (_QWORD *)v22[1];
  if ( v24 )
  {
    goto LABEL_34;
  }
  v23 = 1;
LABEL_21:
  RtlAvlInsertNodeEx((__int64 *)(a1 + 56), (unsigned __int64)v22, v23, &v13[2].Count);
  if ( (_DWORD)v6 == 3 )
  {
    v13[19].Count = a4;
    v25 = *(_QWORD *)(a4 + 1512);
    v26 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v25 + 56), 0LL);
    v28 = v26;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 56), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v25 + 56), v26, (struct _KTHREAD *)(v25 + 56));
    }
    if ( v28 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v28, v27);
      }
      else
      {
        *((_BYTE *)v28 + 10) = 1;
      }
    }
    v29 = *(_QWORD **)(v25 + 72);
    if ( *v29 != v25 + 64 )
    {
      __fastfail(3u);
    }
    v13[18].Count = (unsigned __int64)v29;
    v13[17].Count = v25 + 64;
    *v29 = v13 + 17;
    *(_QWORD *)(v25 + 72) = v13 + 17;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v25 + 56));
    }
    KeAbPostRelease(v25 + 56);
  }
  if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v16);
  }
  KeAbPostRelease((ULONG_PTR)v16);
  *a5 = v13;
  return 0LL;
}
