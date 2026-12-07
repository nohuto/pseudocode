/*
 * XREFs of MiUpdateExistingPageFile
 * Callers:
 *     MiGetPagingFileHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiAttemptChangePagingFileMaximum
 *     MiCheckAndUpdatePagingFileMinimum
 *     MiIncreaseCommitLimits
 *     MiIssuePageExtendRequest
 *     MiQueuePageFileExtension
 *     MiReduceCommitLimits
 */

__int64 __fastcall MiUpdateExistingPageFile(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  LARGE_INTEGER v4; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // r15
  int v13; // r11d
  __int64 v14; // r13
  unsigned int v15; // edx
  __int16 v16; // r8
  bool v17; // zf
  ULONG v19; // ecx
  ULONG v20; // edx
  unsigned int v21; // r15d
  unsigned int v22; // r12d
  unsigned __int64 v23; // r12
  _BYTE v24[24]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h]
  __int64 v26; // [rsp+50h] [rbp-19h]
  ULONG LowPart; // [rsp+58h] [rbp-11h]
  unsigned int v28; // [rsp+5Ch] [rbp-Dh]
  int v29; // [rsp+60h] [rbp-9h]
  _KEVENT Event; // [rsp+68h] [rbp-1h] BYREF
  char v31; // [rsp+84h] [rbp+1Bh]
  char v32; // [rsp+87h] [rbp+1Eh]
  LARGE_INTEGER Timeout; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+E0h] [rbp+77h]

  v4 = *(LARGE_INTEGER *)(a1 + 48);
  v6 = *(_QWORD *)a1;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Timeout = v4;
  v35 = v6;
  --CurrentThread->SpecialApcDisable;
  v9 = (unsigned __int64 *)(v6 + 1200);
  v10 = (AutoBoost *)KeAbPreAcquire(v6 + 1200, 0LL, 0LL, a4);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
  }
  v13 = 1;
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
  v14 = 0LL;
  v15 = *(_DWORD *)(v35 + 22296);
  while ( 1 )
  {
    if ( (unsigned int)v14 >= v15 )
    {
      if ( (_DWORD)v14 != v15 )
      {
        goto LABEL_26;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221226021LL;
    }
    v7 = *(_QWORD *)(v35 + 8 * v14 + 22304);
    v16 = *(_WORD *)(v7 + 172);
    if ( (v16 & 0x840) == 0 && *(_QWORD *)(*(_QWORD *)(v7 + 24) + 40LL) == *(_QWORD *)(Timeout.QuadPart + 40) )
    {
      break;
    }
    v14 = (unsigned int)(v13 + v14);
  }
  if ( ((v16 & 0x10) == 0) != (*(_BYTE *)(a1 + 40) == 0) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225485LL;
  }
LABEL_26:
  v19 = *(_DWORD *)(a1 + 12);
  v20 = *(_DWORD *)(v7 + 4);
  v21 = *(_DWORD *)(a1 + 8);
  Timeout.LowPart = v19;
  if ( v19 < v20 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x400000) == 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221225713LL;
    }
    if ( v21 > *(_DWORD *)(v7 + 8) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17 )
      {
        goto LABEL_62;
      }
      return 3221225659LL;
    }
    memset_0(v24, 0, 0x60uLL);
    v31 = *(_BYTE *)(v7 + 172) & 0xF;
    v25 = v35;
    LowPart = Timeout.LowPart;
    v26 = -1LL;
    v32 = 0x80;
    v28 = v21;
    v29 = -1;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    MiQueuePageFileExtension((__int64)v24, 0x11u);
    Timeout.QuadPart = -3000000000LL;
    while ( KeWaitForSingleObject(&Event, WrKernel, 0, 0, &Timeout) )
    {
      ;
    }
    v22 = v29;
    goto LABEL_42;
  }
  if ( v21 >= *(_DWORD *)(v7 + 8) )
  {
    if ( v19 <= v20
      || ((*(_BYTE *)(v7 + 172) & 0x10) != 0
        ? (v23 = 0LL)
        : (v23 = v19 - v20, MiIncreaseCommitLimits(v35, 0LL, v23, 0LL, 0, 0LL), v19 = Timeout.LowPart),
          Timeout.LowPart = MiAttemptChangePagingFileMaximum(v7, v19),
          (Timeout.LowPart & 0x80000000) == 0) )
    {
      v22 = 0;
      if ( v21 > *(_DWORD *)(v7 + 8) )
      {
        while ( v21 <= *(_DWORD *)v7 )
        {
          if ( MiCheckAndUpdatePagingFileMinimum((unsigned int *)v7, v21) )
          {
            goto LABEL_42;
          }
        }
        MiIssuePageExtendRequest(v35, v21 - *(_DWORD *)v7, 1, v14);
        if ( *(_DWORD *)(v7 + 8) < v21 )
        {
          v22 = -1073741670;
        }
      }
LABEL_42:
      if ( *(_BYTE *)(a1 + 41) )
      {
        *(_WORD *)(v7 + 172) |= 0x80u;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return v22;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v23 )
    {
      MiReduceCommitLimits(v35, 0LL, v23);
    }
    return Timeout.LowPart;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x400000) != 0 )
    {
      if ( v19 != v20 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v9);
        }
        KeAbPostRelease((ULONG_PTR)v9);
        v17 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v17 )
        {
LABEL_62:
          if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
        }
        return 3221225659LL;
      }
      MiCheckAndUpdatePagingFileMinimum((unsigned int *)v7, v21);
      v22 = 0;
      goto LABEL_42;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225712LL;
  }
}
