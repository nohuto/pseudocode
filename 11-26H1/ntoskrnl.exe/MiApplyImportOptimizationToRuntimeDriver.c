/*
 * XREFs of MiApplyImportOptimizationToRuntimeDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureSecureImageIat
 *     MiDoesControlAreaRequireRetpolineFixups
 *     MiIsImportOptimizationEnabled
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 */

__int64 __fastcall MiApplyImportOptimizationToRuntimeDriver(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r13
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // r12d
  unsigned __int64 v8; // rbp
  __int16 *p_SpecialApcDisable; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  bool v13; // zf
  _QWORD v15[2]; // [rsp+20h] [rbp-78h] BYREF
  int v16; // [rsp+30h] [rbp-68h]
  int v17; // [rsp+34h] [rbp-64h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 (__fastcall *v19)(); // [rsp+40h] [rbp-58h]

  CurrentThread = KeGetCurrentThread();
  if ( MiIsImportOptimizationEnabled()
    && MiDoesControlAreaRequireRetpolineFixups(a2)
    && *(_QWORD *)(*(_QWORD *)v6 + 32LL) == *(_QWORD *)(a1 + 48) )
  {
    v7 = 1;
    if ( (MiFlags & 0x20000) != 0 )
    {
      v8 = 0LL;
      p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
      --CurrentThread->SpecialApcDisable;
      v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&stru_140E2D510.MutantListHead, 0LL);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.MutantListHead, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&stru_140E2D510.MutantListHead,
          v10,
          (struct _KTHREAD *)&stru_140E2D510.MutantListHead);
      }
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
      MiAdjustSecureDriverStateForIatCapture(a1, 1);
      v5 = (unsigned int)MiCaptureSecureImageIat(*(void **)(a1 + 48));
      if ( v5 < 0 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      v8 = MiReservePtes((__int64)&qword_140E369E8, 1u);
      if ( !v8 )
      {
        return (unsigned int)-1073741670;
      }
      v5 = MiCaptureRetpolineImportInfo(a1, a2);
      if ( v5 < 0 )
      {
LABEL_26:
        MiReleasePtes((__int64)&qword_140E369E8, v8, 1u);
        return (unsigned int)v5;
      }
      v7 = 0;
      p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
    }
    v18 = 128LL;
    v19 = MiWalkImageApplyImportOptimizationToPage;
    v15[0] = a2;
    v16 = 3;
    v17 = -1;
    v15[1] = v8;
    MiWalkEntireImage((__int64)v15);
    if ( (MiFlags & 0x20000) == 0 )
    {
      MiUpdateImportRelocationsOnDriverPrivatePages(a1, a2, v8);
    }
    *(_DWORD *)(a1 + 104) |= 0x80u;
    v5 = 0;
    if ( !v7 )
    {
LABEL_25:
      if ( !v8 )
      {
        return (unsigned int)v5;
      }
      goto LABEL_26;
    }
LABEL_20:
    MiAdjustSecureDriverStateForIatCapture(a1, 0);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&stru_140E2D510.MutantListHead.Flink,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E2D510.MutantListHead);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140E2D510.MutantListHead);
    v13 = (*p_SpecialApcDisable)++ == -1;
    if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_25;
  }
  return 0;
}
