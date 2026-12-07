/*
 * XREFs of MiDeleteEnclavePages
 * Callers:
 *     MiCreateHardwareEnclave
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteVad
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     MiDeleteEnclavePage
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiReturnEnclavePage
 *     MiReturnReservedEnclavePages
 *     MiTerminateHardwareEnclave
 *     PsDeleteVsmEnclave
 */

void __fastcall MiDeleteEnclavePages(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // r14
  ULONG_PTR v5; // rdi
  int v6; // eax
  void *v7; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rbp
  __int64 v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 *PteAddress; // rax
  unsigned __int64 v16; // rbx
  _QWORD *v18; // rdx

  v2 = *(_DWORD *)(a2 + 72);
  if ( (v2 & 1) != 0 )
  {
    v4 = a2 + 136;
    if ( *(_QWORD *)(a2 + 136) )
    {
      if ( (v2 & 8) == 0 )
      {
        MiTerminateHardwareEnclave(a1, a2);
      }
      v5 = *(_QWORD *)(a2 + 88);
      if ( (*(_QWORD *)v5 & 1) != 0 )
      {
        v6 = KeRemoveEnclavePage((__int64)(v5 << 25) >> 16);
        if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741795 )
        {
          KeBugCheckEx(0x1Au, 0x51601uLL, v5, v6, 0LL);
        }
        MiDeleteEnclavePage(v5, 0);
      }
      MiReleasePtes((__int64)&qword_140E369E8, v5, 1u);
      v7 = *(void **)(a2 + 96);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      MiReturnReservedEnclavePages(a2, -1LL);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E36978, 0LL);
      v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36978, 0LL);
      v12 = v9;
      if ( v11 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E36978, v9, (struct _KTHREAD *)&qword_140E36978);
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v12, v10);
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
      v13 = *(_QWORD *)v4;
      if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v14 = *(_QWORD **)(a2 + 144), *v14 != v4) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      *(_QWORD *)v4 = 0LL;
      if ( (__int64 *)qword_140E36968 == &qword_140E36968 )
      {
        KeRemoveEnclavePage(BugCheckParameter2);
        PteAddress = (unsigned __int64 *)MiGetPteAddress(BugCheckParameter2);
        BugCheckParameter2 = 0LL;
        v16 = *PteAddress;
        MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)PteAddress, 1u);
        MiReturnEnclavePage((v16 >> 12) & 0xFFFFFFFFFFLL);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36978, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36978);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E36978);
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  else
  {
    v18 = *(_QWORD **)(a2 + 80);
    if ( v18 )
    {
      PsDeleteVsmEnclave(a1, v18);
    }
  }
}
