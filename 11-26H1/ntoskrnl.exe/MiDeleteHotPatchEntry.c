/*
 * XREFs of MiDeleteHotPatchEntry
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiDeleteVadHotPatchState
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetProcessHotPatchContext
 *     RtlFreeAnsiString
 */

void __fastcall MiDeleteHotPatchEntry(char *P)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  void *v4; // rcx
  _QWORD *ProcessHotPatchContext; // rax
  unsigned __int64 *v6; // rsi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp
  _QWORD *v10; // rax
  PVOID *v11; // rcx
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  RtlFreeAnsiString((PUNICODE_STRING)(P + 40));
  v4 = (void *)*((_QWORD *)P + 3);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( *(_QWORD *)P )
  {
    ProcessHotPatchContext = MiGetProcessHotPatchContext(Process, 0);
    --CurrentThread->SpecialApcDisable;
    v6 = ProcessHotPatchContext + 2;
    v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(ProcessHotPatchContext + 2), 0LL);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v10 = *(_QWORD **)P;
    if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v11 = (PVOID *)*((_QWORD *)P + 1), *v11 != P) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v10[1] = v11;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  ExFreePoolWithTag(P, 0);
}
