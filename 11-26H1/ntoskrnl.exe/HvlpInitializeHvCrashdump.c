/*
 * XREFs of HvlpInitializeHvCrashdump
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     ExAllocatePool2
 *     Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeRegisterBugCheckReasonCallback
 *     KeReleaseSpinLock
 *     memset_0
 *     MmAllocateIndependentPages
 *     MmAllocateMappingAddress
 *     MmFreeIndependentPages
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpInitializeHvCrashdump(PHYSICAL_ADDRESS *a1)
{
  int HighPart; // edx
  PHYSICAL_ADDRESS v2; // r9
  void *IndependentPages; // rax
  _DWORD *v4; // rax
  PVOID Pool2; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  KIRQL v8; // al
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  KIRQL v11; // al
  unsigned int v12; // ebx

  HighPart = a1->HighPart;
  v2 = a1[2];
  dword_140F87FB0 = a1->LowPart;
  PhysicalAddress = a1[1];
  dword_140F87F98 = HighPart;
  qword_140F87F90 = v2.QuadPart;
  if ( !HighPart || (Address = MmMapIoSpaceEx(v2, (unsigned int)(HighPart << 12), 2u)) != 0LL )
  {
    IndependentPages = (void *)MmAllocateIndependentPages(0x1000uLL, -1);
    HvlpFallbackScratchPage = IndependentPages;
    if ( IndependentPages )
    {
      memset_0(IndependentPages, 0, 0x1000uLL);
    }
    if ( (unsigned int)Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline() )
    {
      HvlpOfflineDumpFeatureEnabled = 1;
      if ( dword_140F87FB0 )
      {
        v4 = MmMapIoSpaceEx(PhysicalAddress, (unsigned int)(dword_140F87FB0 << 12), 2u);
        qword_140F87FA0 = v4;
        if ( !v4 )
        {
          goto LABEL_26;
        }
        LODWORD(HvlpCrashDumpAreaSize) = v4[203];
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)HvlpCrashDumpAreaSize, ' LVH');
        *(_QWORD *)&HvlpLocalCrashdumpArea = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_26;
        }
        memset_0(Pool2, 0, (unsigned int)HvlpCrashDumpAreaSize);
      }
    }
    else
    {
      HvlpOfflineDumpFeatureEnabled = 0;
    }
    if ( !VslVsmEnabled )
    {
      CallbackRecord.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &CallbackRecord,
              HvlBugCheckCallbackRoutine,
              KbCallbackSecondaryDumpData,
              (PUCHAR)"HypervisorCrashdumpArea") )
      {
        goto LABEL_26;
      }
      stru_140F87EF8.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &stru_140F87EF8,
              HvlAddPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2") )
      {
        goto LABEL_26;
      }
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
      v7 = v6;
      if ( v6 )
      {
        v6[2] = 0LL;
        v6[1] = HvlCrashdumpCallbackRoutine;
        v6[3] = v6;
        v8 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
        *v7 = KiNmiCallbackListHead;
        KiNmiCallbackListHead = v7;
        KeReleaseSpinLock(&KiNmiCallbackListLock, v8);
        v6 = (_QWORD *)v7[3];
      }
      *(_QWORD *)&HvlpCrashdumpData = v6;
      qword_140F87FB8 = MmAllocateMappingAddress(0x1000uLL, ' LVH');
      if ( !qword_140F87FB8 )
      {
        goto LABEL_26;
      }
      if ( !VslVsmEnabled )
      {
        return 0;
      }
    }
    stru_140F87F28.State = 0;
    if ( KeRegisterBugCheckReasonCallback(
           &stru_140F87F28,
           HvlSkBugCheckCallbackRoutine,
           KbCallbackSecondaryDumpData,
           (PUCHAR)"SecureKernelCrashdumpArea") )
    {
      if ( (HvlpFlags & 2) == 0
        || (stru_140F87EF8.State = 0,
            KeRegisterBugCheckReasonCallback(
              &stru_140F87EF8,
              HvlAddSecureHvPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2")) )
      {
        stru_140F87F58.State = 0;
        if ( KeRegisterBugCheckReasonCallback(
               &stru_140F87F58,
               HvlAddSecureSkPagesCallbackRoutine,
               KbCallbackAddPages,
               (PUCHAR)"SecureKernelCrashdumpArea2") )
        {
          v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
          v10 = v9;
          if ( v9 )
          {
            v9[2] = 0LL;
            v9[1] = HvlSkCrashdumpCallbackRoutine;
            v9[3] = v9;
            v11 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
            *v10 = KiNmiCallbackListHead;
            KiNmiCallbackListHead = v10;
            KeReleaseSpinLock(&KiNmiCallbackListLock, v11);
            v9 = (_QWORD *)v10[3];
          }
          *(_QWORD *)&HvlpCrashdumpData = v9;
          return 0;
        }
      }
    }
  }
LABEL_26:
  v12 = -1073741823;
  if ( HvlpFallbackScratchPage )
  {
    MmFreeIndependentPages((__int64)HvlpFallbackScratchPage, 0x1000uLL);
    HvlpFallbackScratchPage = 0LL;
  }
  return v12;
}
