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
  __int64 v8; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v10; // rbp
  char *v11; // rdx
  __int64 *v12; // rsi
  __int64 *Pool2; // r12
  BOOL v14; // r8d
  _EX_RUNDOWN_REF **v15; // rax
  _EX_RUNDOWN_REF *v16; // rbx
  _EX_RUNDOWN_REF *v17; // r15
  __int64 v18; // rax
  unsigned __int64 v19; // rtt
  int CurrentScopeInstance; // edi
  volatile signed __int64 *v21; // rbp
  PVOID v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // rax
  unsigned __int64 *v26; // r14
  struct _KTHREAD *v27; // rbp
  void *v28; // rdx
  AutoBoost *v29; // rbx
  unsigned __int64 *i; // rbx
  struct _KTHREAD *v31; // rbp
  _EX_RUNDOWN_REF *v32; // rax
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // rbx
  BOOLEAN v36; // al
  ULONG_PTR v37; // rsi
  BOOLEAN v38; // di
  __int64 *v39; // rax
  __int64 v40; // rbx
  unsigned __int64 v41; // rcx
  BOOLEAN v42; // al
  volatile signed __int64 *v43; // rsi
  BOOLEAN v44; // di
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-58h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-50h] BYREF
  PVOID P; // [rsp+40h] [rbp-48h] BYREF
  __int64 v48; // [rsp+48h] [rbp-40h] BYREF

  v5 = (int)a4;
  v48 = 0LL;
  P = 0LL;
  if ( KeGetCurrentThread()->PreviousMode && (unsigned int)(a4 - 4) > 1 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v8 = HalSystemVectorDispatchEntry(a1, a2, a3, a4);
    CurrentServerSiloGlobals = PsGetServerSiloGlobals(v8);
  }
  v10 = CurrentServerSiloGlobals;
  if ( !CurrentServerSiloGlobals[110] )
  {
    CurrentScopeInstance = ExpWnfAllocateScopeMap(&P);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v23 = P;
    if ( _InterlockedCompareExchange64(v10 + 110, (signed __int64)P, 0LL) )
    {
      ExFreePoolWithTag(v23, ' fnW');
    }
  }
  v11 = *(char **)(a2 + 1512);
  P = v11;
  if ( !v11 )
  {
    CurrentScopeInstance = ExpWnfCreateProcessContext(a2, &P);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v11 = (char *)P;
  }
  v12 = Buf1;
  Pool2 = 0LL;
  v14 = !Buf1 && !a3;
  LODWORD(BugCheckParameter2) = v14;
  switch ( (_DWORD)v5 )
  {
    case 0:
      v15 = (_EX_RUNDOWN_REF **)(v10[110] + 8LL);
      goto LABEL_11;
    case 4:
      v15 = (_EX_RUNDOWN_REF **)(v10[110] + 16LL);
LABEL_11:
      v16 = *v15;
      v17 = *v15;
      P = v15;
      LODWORD(BugCheckParameter2) = 1;
      break;
    case 5:
      v40 = v10[110];
      LODWORD(BugCheckParameter2) = 1;
      P = (PVOID)(v40 + 24);
      v16 = *(_EX_RUNDOWN_REF **)(v40 + 24);
      v17 = v16;
      break;
    default:
      v18 = (unsigned int)(v5 - 1) + 4LL;
      v16 = *(_EX_RUNDOWN_REF **)&v11[8 * v18];
      P = &v11[8 * v18];
      v17 = v16;
      if ( !v14 )
      {
        goto LABEL_33;
      }
      break;
  }
  if ( v16 )
  {
LABEL_17:
    _m_prefetchw(&v16[1]);
    v19 = v16[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v19 == _InterlockedCompareExchange64((volatile signed __int64 *)&v16[1], v19 + 2, v19)
      || ExfAcquireRundownProtection(v16 + 1) )
    {
LABEL_24:
      CurrentScopeInstance = 0;
      *a1 = v17;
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
        v24 = 8;
        goto LABEL_36;
      }
      if ( (_DWORD)v5 )
      {
        if ( (_DWORD)v5 == 1 )
        {
          v24 = 4;
          goto LABEL_36;
        }
        if ( (_DWORD)v5 == 2 )
        {
          v24 = RtlLengthSid(Buf1);
          goto LABEL_36;
        }
      }
    }
    v24 = 0;
LABEL_36:
    LODWORD(NumberOfBytes) = 0;
    goto LABEL_37;
  }
  LODWORD(NumberOfBytes) = 8;
  CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(
                           (_KPROCESS *)a2,
                           a3,
                           v5,
                           &v48,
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
    v39 = Pool2;
  }
  else
  {
    v39 = &v48;
  }
  if ( CurrentScopeInstance < 0 )
  {
    goto LABEL_25;
  }
  v24 = NumberOfBytes;
  if ( (_DWORD)NumberOfBytes )
  {
    v12 = v39;
  }
  LODWORD(NumberOfBytes) = BugCheckParameter2;
  if ( (_DWORD)BugCheckParameter2 && v16 )
  {
    goto LABEL_17;
  }
LABEL_37:
  v25 = v10[110];
  v26 = (unsigned __int64 *)(v25 + 8 * (2 * v5 + v5 + 5));
  v27 = (struct _KTHREAD *)(v25 + 8 * (v5 + 2 * v5 + 4));
  BugCheckParameter2 = (ULONG_PTR)v27;
  v29 = (AutoBoost *)KeAbPreAcquire(v27, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v27->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v27, 0LL, v29, v27);
  }
  if ( v29 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v29, v28);
    }
    else
    {
      *((_BYTE *)v29 + 10) = 1;
    }
  }
  for ( i = (unsigned __int64 *)*v26; ; i = (unsigned __int64 *)*i )
  {
    if ( i == v26 )
    {
      goto LABEL_48;
    }
    if ( v24 == *((_DWORD *)i - 3) && !memcmp(v12, (const void *)*(i - 1), v24) )
    {
      break;
    }
  }
  if ( i == (unsigned __int64 *)32 )
  {
LABEL_48:
    v31 = (struct _KTHREAD *)BugCheckParameter2;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v31);
    }
    KeAbPostRelease((ULONG_PTR)v31);
    v32 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, v24 + 80, ' fnW');
    v17 = v32;
    if ( !v32 )
    {
      CurrentScopeInstance = -1073741670;
      goto LABEL_25;
    }
    v32->Count = 5245186LL;
    v32[3].Count = 0LL;
    v32[4].Count = 0LL;
    v32[5].Count = 0LL;
    v32[6].Count = 0LL;
    v32[7].Count = 0LL;
    v32[8].Count = 0LL;
    v32[9].Count = 0LL;
    v32[1].Count = 0LL;
    LODWORD(v32[2].Count) = v5;
    HIDWORD(v32[2].Ptr) = v24;
    if ( v24 )
    {
      v32[3].Count = (unsigned __int64)&v32[10];
      memmove(&v32[10], v12, v24);
    }
    v17[6].Count = 0LL;
    v17[7].Count = 0LL;
    v33 = (AutoBoost *)KeAbPreAcquire(v31, 0LL);
    v35 = v33;
    if ( _interlockedbittestandset64(&v31->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v31, v33, v31);
    }
    if ( v35 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v35, v34);
      }
      else
      {
        *((_BYTE *)v35 + 10) = 1;
      }
    }
    for ( i = (unsigned __int64 *)*v26; ; i = (unsigned __int64 *)*i )
    {
      if ( i == v26 )
      {
        goto LABEL_87;
      }
      if ( v24 == *((_DWORD *)i - 3) && !memcmp(v12, (const void *)*(i - 1), v24) )
      {
        break;
      }
    }
    if ( i == (unsigned __int64 *)32 )
    {
LABEL_87:
      ExAcquireRundownProtection_0(v17 + 1);
      v41 = *v26;
      if ( *(unsigned __int64 **)(*v26 + 8) != v26 )
      {
        __fastfail(3u);
      }
      v21 = (volatile signed __int64 *)BugCheckParameter2;
      v17[4].Count = v41;
      v17[5].Count = (unsigned __int64)v26;
      *(_QWORD *)(v41 + 8) = v17 + 4;
      *v26 = (unsigned __int64)&v17[4];
      if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v21);
      }
      KeAbPostRelease((ULONG_PTR)v21);
      if ( (_DWORD)NumberOfBytes )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)P, (signed __int64)v17, 0LL);
      }
      goto LABEL_24;
    }
    v42 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i - 3);
    v43 = (volatile signed __int64 *)BugCheckParameter2;
    v44 = v42;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v43);
    }
    KeAbPostRelease((ULONG_PTR)v43);
    ExpWnfFreeScopeInstance(v17, 0);
    if ( v44 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    v36 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i - 3);
    v37 = BugCheckParameter2;
    v38 = v36;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v37);
    }
    KeAbPostRelease(v37);
    if ( v38 )
    {
LABEL_66:
      v17 = (_EX_RUNDOWN_REF *)(i - 4);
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
