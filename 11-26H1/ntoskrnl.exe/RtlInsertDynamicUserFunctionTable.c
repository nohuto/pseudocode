/*
 * XREFs of RtlInsertDynamicUserFunctionTable
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlInsertDynamicUserFunctionTable(__int64 a1)
{
  unsigned __int64 ULong64FromUser; // r15
  unsigned __int64 v3; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  unsigned __int64 v5; // r12
  volatile signed __int64 *p_SwapListEntry; // r14
  AutoBoost *v7; // rax
  AutoBoost *v8; // rbx
  unsigned int *Blink; // rbx
  unsigned int *v10; // rdi
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned int *v15; // rdi
  bool v16; // zf
  unsigned __int64 v18; // rcx
  char *Pool2; // rax
  _OWORD *v20; // rcx
  unsigned int i; // r9d
  __int64 v22; // r14
  unsigned int v23; // r12d
  _KPROCESS *Process; // [rsp+20h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+28h] [rbp-40h]
  unsigned int v27; // [rsp+78h] [rbp+10h]
  unsigned int *P; // [rsp+80h] [rbp+18h]

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  ULong64FromUser = RtlReadULong64FromUser(a1 + 48);
  v3 = RtlReadULong64FromUser(a1 + 40);
  v5 = v3;
  if ( v3 < ULong64FromUser || v3 - ULong64FromUser > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  --CurrentThread->SpecialApcDisable;
  p_SwapListEntry = (volatile signed __int64 *)&Process[3].SwapListEntry;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[3].SwapListEntry, 0LL, 0LL, v4);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Process[3].SwapListEntry, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&Process[3].SwapListEntry,
      v7,
      (struct _KTHREAD *)&Process[3].SwapListEntry);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v8 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  Blink = (unsigned int *)Process[3].ReadyListHead.Blink;
  v10 = Blink;
  if ( Blink )
  {
    v11 = *Blink;
    v12 = Blink[1];
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  if ( v11 + 1 <= v12 )
  {
LABEL_29:
    for ( i = 1; i < v11; ++i )
    {
      if ( ULong64FromUser < *(_QWORD *)&v10[6 * i + 6] )
      {
        break;
      }
    }
    if ( *(_QWORD *)&v10[6 * i] + (unsigned __int64)v10[6 * i + 2] > ULong64FromUser )
    {
      v14 = -1073741800;
    }
    else
    {
      v22 = 6LL * i;
      if ( i < v11 && *(_QWORD *)&v10[v22 + 6] < v5 )
      {
        v14 = -1073741800;
      }
      else
      {
        v23 = v5 - ULong64FromUser;
        v14 = 0;
        if ( i != v11 )
        {
          memmove(&v10[4 * i + 10 + 2 * i], &v10[v22 + 4], 24LL * (v11 - i));
        }
        *(_QWORD *)&v10[v22 + 4] = a1;
        *(_QWORD *)&v10[v22 + 6] = ULong64FromUser;
        v10[v22 + 8] = v23;
        v10[v22 + 9] = 0;
        *v10 = v11 + 1;
      }
      p_SwapListEntry = (volatile signed __int64 *)&Process[3].SwapListEntry;
    }
    goto LABEL_15;
  }
  v13 = v12 + 10;
  v27 = v13;
  if ( (unsigned int)v13 >= v12 )
  {
    v18 = 24 * v13 + 16;
    if ( v18 < 0xFFFFFFFF )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)v18, 'FDtR');
      v10 = (unsigned int *)Pool2;
      if ( !Pool2 )
      {
        v14 = -1073741670;
        v15 = 0LL;
        goto LABEL_16;
      }
      P = Blink;
      v20 = Pool2 + 16;
      if ( v11 )
      {
        memmove(v20, Blink + 4, 24LL * v11);
      }
      else
      {
        *v20 = 0LL;
        *((_QWORD *)Pool2 + 4) = 0LL;
        v11 = 1;
      }
      *v10 = v11;
      v10[1] = v27;
      *((_BYTE *)v10 + 12) = 0;
      Process[3].ReadyListHead.Blink = (struct _LIST_ENTRY *)v10;
      goto LABEL_29;
    }
  }
  v14 = -1073741675;
LABEL_15:
  v15 = P;
LABEL_16:
  if ( (_InterlockedExchangeAdd64(p_SwapListEntry, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(p_SwapListEntry);
  }
  KeAbPostRelease((ULONG_PTR)p_SwapListEntry);
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'FDtR');
  }
  return v14;
}
