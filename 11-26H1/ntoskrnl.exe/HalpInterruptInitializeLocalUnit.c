/*
 * XREFs of HalpInterruptInitializeLocalUnit
 * Callers:
 *     HalpInterruptInitializeController
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptResetThisProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptMarkProcessorStarted
 *     HalpInterruptRestoreController
 *     HalpInterruptSetProblemEx
 *     KeAddProcessorAffinityEx
 */

__int64 __fastcall HalpInterruptInitializeLocalUnit(ULONG_PTR BugCheckParameter3)
{
  __int64 v1; // r15
  bool v3; // r12
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  char v12; // bl
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  ULONG_PTR v21; // r8
  int v22; // eax
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-48h]
  __int128 v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-18h]
  int v26; // [rsp+A0h] [rbp+38h] BYREF

  v26 = 0;
  LODWORD(v25) = 0;
  v24 = 0LL;
  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = HalpDisableInterrupts();
  v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), (unsigned int)v1, 223LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    BugCheckParameter4 = 628;
    v6 = 4;
LABEL_3:
    HalpInterruptSetProblemEx(
      BugCheckParameter3,
      v6,
      v4,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
      BugCheckParameter4);
    goto LABEL_4;
  }
  *(_DWORD *)(HalpInterruptLocalIds + 4 * v1) = v26;
  HalpInterruptMarkProcessorStarted(v26);
  v9 = 1LL;
  v10 = HalpInterruptTargets + 24 * v1;
  if ( !*(_DWORD *)v10 )
  {
    if ( !HalpInterruptPhysicalModeOnly )
    {
      if ( !HalpInterruptClusterModeForced
        && HalpInterruptClusterModeEnabled == HalpInterruptPhysicalModeOnly
        && (!HalpInterruptMaxClusterSize || (unsigned int)HalpInterruptProcessorCount <= HalpInterruptLogicalFlatLimit) )
      {
        LODWORD(v24) = 5;
        v11 = 1 << v1;
        goto LABEL_18;
      }
      if ( HalpInterruptNextCluster < (unsigned int)HalpInterruptMaxCluster
        && (*(_DWORD *)(BugCheckParameter3 + 244) & 8) != 0 )
      {
        DWORD2(v24) = HalpInterruptNextCluster;
        v12 = 1;
        HIDWORD(v24) = 1 << HalpInterruptNextClusterIndex;
        LODWORD(v24) = 6;
        goto LABEL_19;
      }
    }
    v11 = v26;
    LODWORD(v24) = 4;
LABEL_18:
    v12 = 0;
    DWORD2(v24) = v11;
    if ( HalpInterruptPhysicalModeOnly )
    {
      goto LABEL_36;
    }
LABEL_19:
    if ( *(_QWORD *)(BugCheckParameter3 + 80) )
    {
      v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), &v24, 1LL);
      v10 = (unsigned int)v24;
    }
    else
    {
      if ( !*(_QWORD *)(BugCheckParameter3 + 144) )
      {
        goto LABEL_36;
      }
      LOBYTE(v8) = 1;
      v12 = 0;
      v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), &v26, &v24, v8);
      v10 = (unsigned int)v24;
      if ( (_DWORD)v24 == 6 )
      {
        v14 = DWORD2(v24);
        if ( DWORD2(v24) >= (unsigned int)HalpInterruptMaxCluster )
        {
          DWORD2(v24) = v26;
          LODWORD(v24) = 4;
          goto LABEL_36;
        }
        goto LABEL_22;
      }
    }
    v14 = DWORD2(v24);
LABEL_22:
    if ( v13 >= 0 )
    {
      HalpInterruptLogicalMode = 1;
      if ( (_DWORD)v10 == 6 )
      {
        HalpInterruptClusterModeEnabled = 1;
        if ( v14 > HalpInterruptNextCluster )
        {
          HalpInterruptNextCluster = v14;
        }
      }
      if ( v12 )
      {
        if ( ++HalpInterruptNextClusterIndex >= (unsigned int)HalpInterruptMaxClusterSize )
        {
          ++HalpInterruptNextCluster;
          HalpInterruptNextClusterIndex = 0;
        }
      }
      v15 = HalpInterruptTargets;
      *(_OWORD *)(HalpInterruptTargets + 24 * v1) = v24;
      *(_QWORD *)(v15 + 24 * v1 + 16) = v25;
      if ( (_DWORD)v24 != 4 )
      {
        goto LABEL_30;
      }
LABEL_37:
      KeAddProcessorAffinityEx(&HalpInterruptPhysicalTargets.Count, v1);
      goto LABEL_30;
    }
LABEL_36:
    v19 = HalpInterruptTargets;
    *(_DWORD *)(HalpInterruptTargets + 24 * v1) = 4;
    *(_DWORD *)(v19 + 24 * v1 + 8) = v26;
    goto LABEL_37;
  }
  if ( !HalpInterruptPhysicalModeOnly )
  {
    if ( *(_QWORD *)(BugCheckParameter3 + 80) )
    {
      v20 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), v10, 1LL);
      v9 = v20;
      if ( v20 < 0 )
      {
        HalpInterruptSetProblemEx(
          BugCheckParameter3,
          6,
          v20,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
          0x344u);
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, BugCheckParameter3, v21);
      }
    }
  }
LABEL_30:
  v16 = HalpInitializeCmciVector(BugCheckParameter3, v10, v9);
  v5 = v16;
  if ( v16 >= 0 )
  {
    v4 = HalpInitializeDeferredErrorVector(BugCheckParameter3, v17, v18);
    v5 = v4;
    if ( v4 < 0 )
    {
      BugCheckParameter4 = 870;
      v6 = 38;
      goto LABEL_3;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 244) & 2) != 0 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), 0LL);
    }
    if ( (unsigned int)(*(_DWORD *)(BugCheckParameter3 + 240) - 3) <= 1
      && (*(_DWORD *)(BugCheckParameter3 + 248) & 1) != 0 )
    {
      v22 = HalpInterruptRestoreController(BugCheckParameter3, 1);
      v5 = v22;
      if ( v22 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 4uLL, v22);
      }
    }
  }
  else
  {
    HalpInterruptSetProblemEx(
      BugCheckParameter3,
      10,
      v16,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
      0x359u);
  }
LABEL_4:
  if ( v3 )
  {
    _enable();
  }
  return v5;
}
