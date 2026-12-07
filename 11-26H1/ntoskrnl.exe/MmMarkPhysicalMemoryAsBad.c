/*
 * XREFs of MmMarkPhysicalMemoryAsBad
 * Callers:
 *     MiScrubLargePage
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     MiFindContiguousPagesEx
 *     MiGetBadPageResources
 *     MiIsPageInHugePfn
 *     MiMarkHugePfnBad
 *     MiQuarantineBadPage
 *     MiReleaseNonPagedResources
 *     PsDereferencePartition
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall MmMarkPhysicalMemoryAsBad(int *a1, _DWORD *a2)
{
  int v2; // r8d
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned int BadPageResources; // eax
  bool v18; // zf
  int ContiguousPages; // eax
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  int ExplicitScope; // [rsp+20h] [rbp-69h]
  __int128 v23; // [rsp+70h] [rbp-19h] BYREF
  __int128 v24; // [rsp+80h] [rbp-9h]
  __int128 v25; // [rsp+90h] [rbp+7h]
  PVOID P; // [rsp+A0h] [rbp+17h]
  __int64 v27; // [rsp+F0h] [rbp+67h] BYREF
  unsigned __int64 v28; // [rsp+100h] [rbp+77h]

  v2 = *a1;
  P = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (v2 & 0xFFFu) > 1 )
  {
    return 3221225711LL;
  }
  if ( (*a2 & 0xFFF) != 0 )
  {
    return 3221225712LL;
  }
  if ( (MiFlags & 0x40000000) == 0 )
  {
    return 3221225474LL;
  }
  v5 = *(_QWORD *)a1 >> 12;
  v6 = *(_QWORD *)a2 >> 12;
  v7 = v5 + v6;
  v28 = v5 + v6;
  if ( v5 >= v5 + v6 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v10 = 0;
  v11 = 739246080;
  if ( (v2 & 1) == 0 )
  {
    v11 = 1007681536;
  }
  --CurrentThread->SpecialApcDisable;
  LODWORD(v25) = v11;
  while ( v5 < v7 )
  {
    *(_QWORD *)&v23 = v5;
    if ( (unsigned int)MiIsPageInHugePfn(v5) )
    {
      if ( BYTE12(v23) )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E38188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E38188);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E38188);
        BYTE12(v23) = 0;
      }
      v15 = MiMarkHugePfnBad(v5, v25, v13, v14);
      v16 = v5 - 1;
      v9 = v15;
      if ( v15 != -1073740748 )
      {
        v16 = v5;
      }
      v5 = v16;
    }
    else
    {
      BadPageResources = MiGetBadPageResources((__int64)&v23, v12, v13, v14);
      if ( DWORD2(v23) == 2 )
      {
        if ( *((_QWORD *)&v25 + 1) )
        {
          MiReleaseNonPagedResources(v24, *((unsigned __int64 *)&v25 + 1));
          *((_QWORD *)&v25 + 1) = 0LL;
        }
        PsDereferencePartition(*((__int64 *)&v24 + 1));
        v24 = 0uLL;
LABEL_23:
        --v5;
        goto LABEL_46;
      }
      v9 = BadPageResources;
      if ( DWORD2(v23) == 1 )
      {
        if ( BYTE14(v23) )
        {
          goto LABEL_26;
        }
      }
      else
      {
        ContiguousPages = MiFindContiguousPagesEx(
                            v24,
                            v5,
                            v5,
                            0LL,
                            ExplicitScope,
                            1uLL,
                            1,
                            0x80000000,
                            255,
                            (unsigned int)v25 | 0x10000000,
                            0,
                            0LL,
                            0LL,
                            &v27);
        BadPageResources = MiQuarantineBadPage((__int64)&v23, ContiguousPages, v20, v21);
        if ( DWORD2(v23) == 2 )
        {
          goto LABEL_23;
        }
        v9 = BadPageResources;
        if ( BadPageResources == -1073741523 || BadPageResources == -1073741670 )
        {
LABEL_26:
          v10 = BadPageResources;
          break;
        }
      }
    }
LABEL_46:
    v7 = v28;
    ++v5;
  }
  if ( BYTE12(v23) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E38188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E38188);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E38188);
  }
  v18 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( BYTE13(v23) && stru_140E2EEA8.Header.SignalState && (MiFlags & 0x20) != 0 )
  {
    ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_PENDING_REMOVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  *(_QWORD *)a2 = (v6 + v5 - v28) << 12;
  if ( v6 == 1 )
  {
    return v9;
  }
  return v10;
}
