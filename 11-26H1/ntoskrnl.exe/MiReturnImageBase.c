/*
 * XREFs of MiReturnImageBase
 * Callers:
 *     MiCheckControlArea
 *     MiFreeRelocations
 *     MiRelocateImageAgain
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiReturnSystemImageAddress
 *     MiZeroCfgSystemWideBitmap
 *     RtlClearBitsEx
 */

void __fastcall MiReturnImageBase(__int64 a1)
{
  unsigned __int64 v1; // r14
  int v3; // eax
  struct _LIST_ENTRY **v4; // r12
  unsigned __int8 *p_Blink; // rdi
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rbp
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // r15

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == -1LL )
  {
    return;
  }
  if ( !*(_BYTE *)(a1 + 12) )
  {
    v3 = *(_DWORD *)(a1 + 16);
    v4 = 0LL;
    switch ( v3 )
    {
      case 1:
        p_Blink = (unsigned __int8 *)&stru_140E2D510.Timer.Header.WaitListHead.Blink;
        break;
      case 2:
        p_Blink = &stru_140E2D510.ApcStateFill[32];
        v4 = &stru_140E2D510.Timer.Header.WaitListHead.Blink;
        break;
      case 3:
        p_Blink = &stru_140E2D510.ApcStateFill[32];
        break;
      default:
        p_Blink = (unsigned __int8 *)&stru_140E2D510.SystemCallNumber;
        v6 = 0x7FFFFFFF0000LL;
LABEL_8:
        MiZeroCfgSystemWideBitmap(a1, v6 - ((v1 + *(unsigned int *)(a1 + 8)) << 16));
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4), 0LL);
        v10 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.116 + 1, 0LL);
        v11 = v8;
        if ( v10 )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)((char *)&stru_140E2D510.116 + 4),
            v8,
            (struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4));
        }
        if ( v11 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v11, v9);
          }
          else
          {
            *((_BYTE *)v11 + 10) = 1;
          }
        }
        if ( v4 )
        {
          RtlClearBitsEx((__int64)v4, v1, *(unsigned int *)(a1 + 8));
        }
        RtlClearBitsEx((__int64)p_Blink, v1, *(unsigned int *)(a1 + 8));
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4),
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4));
        }
        KeAbPostRelease((ULONG_PTR)&stru_140E2D510.116 + 4);
        if ( CurrentThread->SpecialApcDisable++ == -1
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return;
    }
    v6 = 2013265920LL;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a1 + 13) )
  {
    MiReturnSystemImageAddress((v1 - 0x80000000) << 16, (unsigned int)(*(_DWORD *)(a1 + 8) << 16));
  }
}
