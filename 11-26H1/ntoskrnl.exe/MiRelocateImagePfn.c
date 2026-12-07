/*
 * XREFs of MiRelocateImagePfn
 * Callers:
 *     MiPrivateFixup
 *     MiValidateInPageEntries
 *     MiWalkImageApplyRelocationToPage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     HalSystemVectorDispatchEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiFlushSingleTbEntry
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPerformFixups
 *     MiReleasePtes
 *     MiReservePtes
 *     RtlDoesRequireFunctionOverrideFixups
 */

__int64 __fastcall MiRelocateImagePfn(
        __int64 *a1,
        ULONG_PTR a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6,
        char a7)
{
  unsigned int v8; // r8d
  __int64 *v12; // r14
  __int64 v13; // rsi
  unsigned int i; // ebx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  int ProtectionPfnCompatible; // eax
  struct _KTHREAD *CurrentThread; // rdi
  volatile signed __int64 *v21; // rsi
  unsigned __int64 v22; // r9
  void *v23; // rdx
  AutoBoost *v24; // r15
  bool v25; // zf
  ULONG_PTR v26; // [rsp+30h] [rbp-58h]

  v8 = 1;
  if ( (a7 & 1) != 0 )
  {
    v12 = *(__int64 **)((a1[12] & 0xFFFFFFFFFFFFFFF8uLL) + 32);
    if ( a3 < *((_DWORD *)v12 + 14) )
    {
      v13 = *v12;
      for ( i = 0; i < v8; i += v8 )
      {
        v15 = i + a3;
        if ( *(_QWORD *)(v13 + 8 * v15) )
        {
          goto LABEL_12;
        }
        v16 = v12[11];
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 8 * v15 + 64) )
          {
            goto LABEL_12;
          }
        }
        v17 = v12[12];
        if ( v17 )
        {
          if ( RtlDoesRequireFunctionOverrideFixups(v17, v15) )
          {
            goto LABEL_12;
          }
          v8 = 1;
        }
        if ( (a7 & 2) != 0 && (unsigned int)HalSystemVectorDispatchEntry() )
        {
LABEL_12:
          if ( a2 && (a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL) )
          {
            v18 = 0LL;
            v26 = 0LL;
          }
          else
          {
            v18 = MiReservePtes(&qword_140E369E8, 1LL);
            if ( !v18 )
            {
              if ( !a2 )
              {
                return 3221225626LL;
              }
              v18 = a2;
            }
            v26 = a2;
            a2 = (__int64)(v18 << 25) >> 16;
            ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * a4 - 0x220000000000LL);
            *(_QWORD *)v18 = MiMakeValidPte(v18, a4, ProtectionPfnCompatible | 0xA0000000);
          }
          CurrentThread = KeGetCurrentThread();
          v21 = v12 + 3;
          if ( (struct _KTHREAD *)v12[1] == CurrentThread )
          {
            CurrentThread = 0LL;
          }
          else
          {
            --CurrentThread->SpecialApcDisable;
            v24 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 3), 0LL);
            if ( _InterlockedCompareExchange64(v21, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v12 + 3, 0LL, v24, v12 + 3);
            }
            if ( v24 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v24, v23);
              }
              else
              {
                *((_BYTE *)v24 + 10) = 1;
              }
            }
          }
          v22 = v12[5];
          if ( (a7 & 4) != 0 )
          {
            v22 = a5;
          }
          MiPerformFixups(a2, a1, a3, v22, v12[5] & -(__int64)((a7 & 4) != 0), a7);
          if ( CurrentThread )
          {
            if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v12 + 3);
            }
            KeAbPostRelease((ULONG_PTR)(v12 + 3));
            v25 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v25
              && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
          }
          if ( v18 )
          {
            if ( v18 == v26 )
            {
              *(_QWORD *)v18 = 0LL;
              MiFlushSingleTbEntry(a2, 2, 1);
            }
            else
            {
              MiReleasePtes((__int64)&qword_140E369E8, v18, 1u);
            }
          }
          return 0LL;
        }
      }
    }
  }
  return v8;
}
