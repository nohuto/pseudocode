/*
 * XREFs of MiInitializePartialVad
 * Callers:
 *     MiAllocateSplitVads
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     MiAdvanceVadView
 *     MiChargeResident
 *     MiClearVadTrimBehind
 *     MiCopyVadContents
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiGetProcessPartition
 *     MiLocateLockedVadEvent
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiResidentPagesForSpan
 */

__int64 __fastcall MiInitializePartialVad(char *P, __int64 a2)
{
  __int64 v3; // r13
  int VadFlags; // ebx
  volatile signed __int32 *v6; // rsi
  int v7; // ebp
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR Process; // r15
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // r15
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r14
  __int64 result; // rax
  int PlaceholderStorage; // r14d
  ULONG_PTR *ProcessPartition; // rax
  unsigned __int64 v18; // r9
  int v19; // [rsp+60h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+10h]
  __int64 v21; // [rsp+70h] [rbp+18h]

  v3 = *(_QWORD *)(a2 + 8);
  v19 = *(_DWORD *)(a2 + 16);
  v20 = *(_QWORD *)(a2 + 24);
  v21 = *(_QWORD *)(a2 + 32);
  VadFlags = MiReadVadFlags(v3);
  MiCopyVadContents((__int64)P, (_DWORD *)v3);
  *((_DWORD *)P + 9) = 0;
  *((_QWORD *)P + 2) = -2LL;
  *((_QWORD *)P + 7) &= 0xFuLL;
  if ( (*(unsigned int *)(v3 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    *((_DWORD *)P + 13) = -3;
    P[34] = 7;
  }
  else
  {
    *((_DWORD *)P + 13) = 0;
    P[34] = 0;
  }
  v6 = (volatile signed __int32 *)(P + 40);
  *((_QWORD *)P + 5) = 0LL;
  v7 = VadFlags & 0x1C;
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( v7 != 16
    || (PlaceholderStorage = MiCreateRotateView((ULONG_PTR)CurrentThread->ApcState.Process, (__int64)P),
        PlaceholderStorage >= 0) )
  {
    if ( !MiLocateLockedVadEvent(v3, 0x80u)
      || (PlaceholderStorage = MiCreatePlaceholderStorage(Process, (__int64)P), PlaceholderStorage >= 0) )
    {
      if ( v19 == 1 || v19 == 3 && !*(_QWORD *)a2 )
      {
        v11 = ((unsigned __int64)(v21 + 1) >> 12)
            - (*((unsigned int *)P + 6) | ((unsigned __int64)(unsigned __int8)P[32] << 32));
      }
      else
      {
        *((_DWORD *)P + 7) = (unsigned __int64)(v20 - 1) >> 12;
        v11 = 0LL;
        P[33] = (unsigned __int64)(v20 - 1) >> 44;
      }
      v12 = (AutoBoost *)KeAbPreAcquire((__int64)(P + 40), 0LL, 0LL, v10);
      v14 = v12;
      if ( _interlockedbittestandset64(v6, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 5, v12, (struct _KTHREAD *)(P + 40));
      }
      if ( v14 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v14, v13);
        }
        else
        {
          *((_BYTE *)v14 + 10) = 1;
        }
      }
      MiAdvanceVadView((__int64)P, v11, 0);
      if ( (VadFlags & 0x80000) == 0 )
      {
        MiClearVadTrimBehind((__int64)P, 0);
        *((_QWORD *)P + 16) = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)P + 5);
      }
      KeAbPostRelease((ULONG_PTR)(P + 40));
      if ( (unsigned int)Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline()
        || v7 != 4 && v7 != 16 && (v7 != 12 || (VadFlags & 0x880000) != 0x880000)
        || !MiResidentPagesForSpan(
              (*((unsigned int *)P + 6) | ((unsigned __int64)(unsigned __int8)P[32] << 32)) << 12,
              ((*((unsigned int *)P + 7) | ((unsigned __int64)(unsigned __int8)P[33] << 32)) << 12) | 0xFFF,
              0)
        || (ProcessPartition = (ULONG_PTR *)MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process),
            (unsigned int)MiChargeResident(ProcessPartition, v18, 128LL)) )
      {
        *(_QWORD *)P = *(_QWORD *)a2;
        result = 0LL;
        *(_QWORD *)a2 = P;
        return result;
      }
      PlaceholderStorage = -1073741670;
    }
    MiReleaseVadEventBlocks((__int64)P);
  }
  ExFreePoolWithTag(P, 0);
  return (unsigned int)PlaceholderStorage;
}
