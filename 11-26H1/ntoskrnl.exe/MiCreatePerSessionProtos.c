/*
 * XREFs of MiCreatePerSessionProtos
 * Callers:
 *     MiCloneImageVad
 *     MiFinishCreateSection
 *     MiInitializeImageVad
 *     MiInsertInSystemSpace
 *     MiValidateSectionMap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 *     MiFreeSubsectionProtos
 *     MiLocateSessionProtosInSubsection
 *     MiUpdatePerSessionProto
 */

__int64 __fastcall MiCreatePerSessionProtos(__int64 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rbx
  struct _KTHREAD *v6; // rbx
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 v10; // r14
  __int64 i; // rsi
  bool v12; // zf
  unsigned int *SessionProtosInSubsection; // rax
  __int64 v15; // rcx
  int v16; // r12d
  unsigned int *v17; // r8
  unsigned int *v18; // [rsp+70h] [rbp+18h] BYREF

  if ( a2 - 0x7FFFF <= 0xFFF7FFFF )
  {
    return 3221225678LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = *a1;
  --CurrentThread->SpecialApcDisable;
  v6 = (struct _KTHREAD *)(v5 + 40);
  v7 = (AutoBoost *)KeAbPreAcquire(v6, 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64(&v6->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6, v7, v6);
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
  v10 = (__int64)(a1 + 16);
  for ( i = (__int64)(a1 + 16); i; i = *(_QWORD *)(i + 16) )
  {
    if ( (*(_DWORD *)(i + 32) & 0x20000) != 0 )
    {
      SessionProtosInSubsection = (unsigned int *)MiLocateSessionProtosInSubsection(i, a2);
      v18 = SessionProtosInSubsection;
      if ( SessionProtosInSubsection )
      {
        ++SessionProtosInSubsection[20];
      }
      else
      {
        v16 = MiAllocatePerSessionProtos(v15, &v18);
        if ( v16 < 0 )
        {
          v18 = 0LL;
          while ( v10 != i )
          {
            MiDereferenceSubsectionProtos(v10, a2, (__int64 *)&v18);
            v10 = *(_QWORD *)(v10 + 16);
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v6->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&v6->Header.Lock);
          }
          KeAbPostRelease((ULONG_PTR)v6);
          v12 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v12
            && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          MiFreeSubsectionProtos(&v18);
          return (unsigned int)v16;
        }
        v17 = v18;
        v18[16] = a2;
        MiUpdatePerSessionProto((__int64)a1, i, (__int64)v17, 1);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v6->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&v6->Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
