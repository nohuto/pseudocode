/*
 * XREFs of ExpWnfResolveScopeInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtCreateWnfStateName
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfAllocateScopeMap
 *     ExpWnfCreateProcessContext
 *     ExpWnfFreeScopeInstance
 *     ExpWnfGetCurrentScopeInstance
 *     HalSystemVectorDispatchEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     RtlLengthSid
 */

__int64 __fastcall ExpWnfResolveScopeInstance(_EX_RUNDOWN_REF **a1, __int64 a2, __int64 a3, __int64 a4, __int64 *Buf1)
{
  __int64 v5; // r13
  _EJOB *v8; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  _QWORD *v11; // rbp
  char *v12; // rdx
  __int64 *v13; // rsi
  __int64 *Pool2; // r12
  BOOL v15; // r8d
  _EX_RUNDOWN_REF **v16; // rax
  _EX_RUNDOWN_REF *v17; // rbx
  _EX_RUNDOWN_REF *v18; // r15
  __int64 v19; // rax
  unsigned __int64 v20; // rtt
  int CurrentScopeInstance; // edi
  volatile signed __int64 *v22; // rbp
  PVOID v24; // rcx
  unsigned int v25; // edi
  __int64 v26; // rax
  unsigned __int64 *v27; // r14
  unsigned __int64 *v28; // rbp
  void *v29; // rdx
  AutoBoost *v30; // rbx
  unsigned __int64 *i; // rbx
  unsigned __int64 *v32; // rbp
  _EX_RUNDOWN_REF *v33; // rax
  struct _KLOCK_ENTRIES *v34; // r9
  AutoBoost *v35; // rax
  void *v36; // rdx
  AutoBoost *v37; // rbx
  BOOLEAN v38; // al
  unsigned __int64 *v39; // rsi
  BOOLEAN v40; // di
  __int64 *v41; // rax
  __int64 v42; // rbx
  unsigned __int64 v43; // rcx
  BOOLEAN v44; // al
  volatile signed __int64 *v45; // rsi
  BOOLEAN v46; // di
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-58h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-50h] BYREF
  PVOID P; // [rsp+40h] [rbp-48h] BYREF
  __int64 v50; // [rsp+48h] [rbp-40h] BYREF

  v5 = (int)a4;
  v50 = 0LL;
  P = 0LL;
  if ( KeGetCurrentThread()->PreviousMode && (unsigned int)(a4 - 4) > 1 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v8 = (_EJOB *)HalSystemVectorDispatchEntry(a1, a2, a3, a4);
    CurrentServerSiloGlobals = PsGetServerSiloGlobals(v8);
  }
  v11 = CurrentServerSiloGlobals;
  if ( !CurrentServerSiloGlobals[110] )
  {
    CurrentScopeInstance = ExpWnfAllocateScopeMap(&P);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v24 = P;
    if ( _InterlockedCompareExchange64(v11 + 110, (signed __int64)P, 0LL) )
    {
      ExFreePoolWithTag(v24, ' fnW');
    }
  }
  v12 = *(char **)(a2 + 1512);
  P = v12;
  if ( !v12 )
  {
    CurrentScopeInstance = ExpWnfCreateProcessContext(a2, &P);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v12 = (char *)P;
  }
  v13 = Buf1;
  Pool2 = 0LL;
  v15 = !Buf1 && !a3;
  LODWORD(BugCheckParameter2) = v15;
  switch ( (_DWORD)v5 )
  {
    case 0:
      v16 = (_EX_RUNDOWN_REF **)(v11[110] + 8LL);
      goto LABEL_11;
    case 4:
      v16 = (_EX_RUNDOWN_REF **)(v11[110] + 16LL);
LABEL_11:
      v17 = *v16;
      v18 = *v16;
      P = v16;
      LODWORD(BugCheckParameter2) = 1;
      break;
    case 5:
      v42 = v11[110];
      LODWORD(BugCheckParameter2) = 1;
      P = (PVOID)(v42 + 24);
      v17 = *(_EX_RUNDOWN_REF **)(v42 + 24);
      v18 = v17;
      break;
    default:
      v19 = (unsigned int)(v5 - 1) + 4LL;
      v17 = *(_EX_RUNDOWN_REF **)&v12[8 * v19];
      P = &v12[8 * v19];
      v18 = v17;
      if ( !v15 )
      {
        goto LABEL_33;
      }
      break;
  }
  if ( v17 )
  {
LABEL_17:
    _m_prefetchw(&v17[1]);
    v20 = v17[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v20 == _InterlockedCompareExchange64((volatile signed __int64 *)&v17[1], v20 + 2, v20)
      || ExfAcquireRundownProtection(v17 + 1) )
    {
LABEL_24:
      CurrentScopeInstance = 0;
      *a1 = v18;
    }
    else
    {
      CurrentScopeInstance = -1073741772;
    }
    goto LABEL_25;
  }
LABEL_33:
  if ( Buf1 )
  {
    if ( (_DWORD)v5 != 4 )
    {
      if ( (_DWORD)v5 == 3 )
      {
        v25 = 8;
        goto LABEL_36;
      }
      if ( (_DWORD)v5 )
      {
        if ( (_DWORD)v5 == 1 )
        {
          v25 = 4;
          goto LABEL_36;
        }
        if ( (_DWORD)v5 == 2 )
        {
          v25 = RtlLengthSid(Buf1);
          goto LABEL_36;
        }
      }
    }
    v25 = 0;
LABEL_36:
    LODWORD(NumberOfBytes) = 0;
    goto LABEL_37;
  }
  LODWORD(NumberOfBytes) = 8;
  CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(
                           (_KPROCESS *)a2,
                           a3,
                           v5,
                           &v50,
                           (unsigned int *)&NumberOfBytes,
                           &BugCheckParameter2);
  if ( CurrentScopeInstance == -1073741789 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' fnW');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(
                             (_KPROCESS *)a2,
                             a3,
                             v5,
                             Pool2,
                             (unsigned int *)&NumberOfBytes,
                             &BugCheckParameter2);
    v41 = Pool2;
  }
  else
  {
    v41 = &v50;
  }
  if ( CurrentScopeInstance < 0 )
  {
    goto LABEL_25;
  }
  v25 = NumberOfBytes;
  if ( (_DWORD)NumberOfBytes )
  {
    v13 = v41;
  }
  LODWORD(NumberOfBytes) = BugCheckParameter2;
  if ( (_DWORD)BugCheckParameter2 && v17 )
  {
    goto LABEL_17;
  }
LABEL_37:
  v26 = v11[110];
  v27 = (unsigned __int64 *)(v26 + 8 * (2 * v5 + v5 + 5));
  v28 = (unsigned __int64 *)(v26 + 8 * (v5 + 2 * v5 + 4));
  BugCheckParameter2 = (ULONG_PTR)v28;
  v30 = (AutoBoost *)KeAbPreAcquire((__int64)v28, 0LL, 0LL, v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v28, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v28, 0, v30, (struct _KLOCK_ENTRIES *)v28);
  }
  if ( v30 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v30, v29);
    }
    else
    {
      *((_BYTE *)v30 + 10) = 1;
    }
  }
  for ( i = (unsigned __int64 *)*v27; ; i = (unsigned __int64 *)*i )
  {
    if ( i == v27 )
    {
      goto LABEL_48;
    }
    if ( v25 == *((_DWORD *)i - 3) && !memcmp(v13, (const void *)*(i - 1), v25) )
    {
      break;
    }
  }
  if ( i == (unsigned __int64 *)32 )
  {
LABEL_48:
    v32 = (unsigned __int64 *)BugCheckParameter2;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v32);
    }
    KeAbPostRelease((ULONG_PTR)v32);
    v33 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, v25 + 80, ' fnW');
    v18 = v33;
    if ( !v33 )
    {
      CurrentScopeInstance = -1073741670;
      goto LABEL_25;
    }
    v33->Count = 5245186LL;
    v33[3].Count = 0LL;
    v33[4].Count = 0LL;
    v33[5].Count = 0LL;
    v33[6].Count = 0LL;
    v33[7].Count = 0LL;
    v33[8].Count = 0LL;
    v33[9].Count = 0LL;
    v33[1].Count = 0LL;
    LODWORD(v33[2].Count) = v5;
    HIDWORD(v33[2].Ptr) = v25;
    if ( v25 )
    {
      v33[3].Count = (unsigned __int64)&v33[10];
      memmove(&v33[10], v13, v25);
    }
    v18[6].Count = 0LL;
    v18[7].Count = 0LL;
    v35 = (AutoBoost *)KeAbPreAcquire((__int64)v32, 0LL, 0LL, v34);
    v37 = v35;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v32, v35, (struct _KTHREAD *)v32);
    }
    if ( v37 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v37, v36);
      }
      else
      {
        *((_BYTE *)v37 + 10) = 1;
      }
    }
    for ( i = (unsigned __int64 *)*v27; ; i = (unsigned __int64 *)*i )
    {
      if ( i == v27 )
      {
        goto LABEL_87;
      }
      if ( v25 == *((_DWORD *)i - 3) && !memcmp(v13, (const void *)*(i - 1), v25) )
      {
        break;
      }
    }
    if ( i == (unsigned __int64 *)32 )
    {
LABEL_87:
      ExAcquireRundownProtection_0(v18 + 1);
      v43 = *v27;
      if ( *(unsigned __int64 **)(*v27 + 8) != v27 )
      {
        __fastfail(3u);
      }
      v22 = (volatile signed __int64 *)BugCheckParameter2;
      v18[4].Count = v43;
      v18[5].Count = (unsigned __int64)v27;
      *(_QWORD *)(v43 + 8) = v18 + 4;
      *v27 = (unsigned __int64)&v18[4];
      if ( (_InterlockedExchangeAdd64(v22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v22);
      }
      KeAbPostRelease((ULONG_PTR)v22);
      if ( (_DWORD)NumberOfBytes )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)P, (signed __int64)v18, 0LL);
      }
      goto LABEL_24;
    }
    v44 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i - 3);
    v45 = (volatile signed __int64 *)BugCheckParameter2;
    v46 = v44;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v45);
    }
    KeAbPostRelease((ULONG_PTR)v45);
    ExpWnfFreeScopeInstance(v18, 0);
    if ( v46 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    v38 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i - 3);
    v39 = (unsigned __int64 *)BugCheckParameter2;
    v40 = v38;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v39);
    }
    KeAbPostRelease((ULONG_PTR)v39);
    if ( v40 )
    {
LABEL_66:
      v18 = (_EX_RUNDOWN_REF *)(i - 4);
      goto LABEL_24;
    }
  }
  CurrentScopeInstance = -1073741772;
LABEL_25:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, ' fnW');
  }
  return (unsigned int)CurrentScopeInstance;
}
