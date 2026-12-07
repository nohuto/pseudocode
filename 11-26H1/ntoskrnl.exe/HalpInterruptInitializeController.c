/*
 * XREFs of HalpInterruptInitializeController
 * Callers:
 *     HalpInitializeInterrupts
 *     HalpInterruptPowerChange
 *     HalpInterruptReinitialize
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptSelectController
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptInitializeLocalUnit
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptInitializeController(ULONG_PTR BugCheckParameter3)
{
  int v3; // ecx
  int v4; // r8d
  int v5; // ecx
  unsigned int v6; // ecx

  if ( (*(_DWORD *)(BugCheckParameter3 + 248) & 1) != 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(BugCheckParameter3 + 244);
  if ( (v3 & 1) == 0 )
  {
    goto LABEL_14;
  }
  if ( !HalpInterruptMaxClusterSize || (unsigned int)HalpInterruptMaxClusterSize > *(_DWORD *)(BugCheckParameter3 + 304) )
  {
    HalpInterruptMaxClusterSize = *(_DWORD *)(BugCheckParameter3 + 304);
  }
  if ( !(_DWORD)HalpInterruptMaxCluster || (unsigned int)HalpInterruptMaxCluster > *(_DWORD *)(BugCheckParameter3 + 308) )
  {
    LODWORD(HalpInterruptMaxCluster) = *(_DWORD *)(BugCheckParameter3 + 308);
  }
  if ( !HalpInterruptDirectedEoiModeDetermined )
  {
    goto LABEL_13;
  }
  if ( (v3 & 0x400) == 0 )
  {
    if ( !HalpInterruptDirectedEoiModeEnabled )
    {
      goto LABEL_13;
    }
LABEL_17:
    HalpInterruptSetProblemEx(
      BugCheckParameter3,
      25,
      -1073741811,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
      0x1E2u);
    v5 = *(_DWORD *)(BugCheckParameter3 + 248);
    goto LABEL_18;
  }
  if ( !HalpInterruptDirectedEoiModeEnabled )
  {
    goto LABEL_17;
  }
LABEL_13:
  v4 = HalpInterruptInitializeLocalUnit(BugCheckParameter3);
  if ( v4 >= 0 )
  {
LABEL_14:
    if ( HalpPrebootMode )
    {
      v5 = *(_DWORD *)(BugCheckParameter3 + 248);
      v4 = 0;
LABEL_23:
      v6 = v5 & 0xFFFFFFFC | 1;
      goto LABEL_19;
    }
    v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16));
    if ( v4 < 0 )
    {
      HalpInterruptSetProblemEx(
        BugCheckParameter3,
        5,
        v4,
        (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
        0x232u);
    }
  }
  v5 = *(_DWORD *)(BugCheckParameter3 + 248);
  if ( v4 >= 0 )
  {
    goto LABEL_23;
  }
LABEL_18:
  v6 = v5 & 0xFFFFFFFC | 2;
LABEL_19:
  *(_DWORD *)(BugCheckParameter3 + 248) = v6;
  return (unsigned int)v4;
}
