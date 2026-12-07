/*
 * XREFs of HalpLbrConfigureProcessor
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

ULONG_PTR __fastcall HalpLbrConfigureProcessor(ULONG_PTR Argument)
{
  ULONG_PTR v1; // r11
  unsigned int v2; // edi
  unsigned __int8 CurrentIrql; // bl
  unsigned int i; // r9d
  unsigned int v5; // ecx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r10
  unsigned int j; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned int v13; // ecx

  v1 = Argument;
  v2 = HalpLbrStackSize - 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !v1 )
  {
    if ( HalpLbrType != 1 && HalpLbrType != 2 )
    {
      if ( HalpLbrType != 3 )
      {
        goto LABEL_30;
      }
      __writemsr(0xC000010F, __readmsr(0xC000010F) & 0xFFFFFFFFFFFFFFBFuLL);
      __writemsr(0x1D9u, __readmsr(0x1D9u) & 0xFFFFFFFFFFFFF7FEuLL);
      LODWORD(v6) = 0;
      v5 = -1073741554;
      LODWORD(v10) = 0;
      goto LABEL_29;
    }
    v11 = __readmsr(0x1D9u);
    v12 = v11;
    if ( HalpLbrType == 2 )
    {
      v13 = 5326;
    }
    else
    {
      v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      v13 = 456;
    }
    __writemsr(v13, 0LL);
    v5 = 473;
    v7 = v12 & 0xFFFFFFFFFFFFF7FFuLL;
    LODWORD(v6) = v12 & 0xFFFFF7FF;
LABEL_28:
    v10 = HIDWORD(v7);
LABEL_29:
    __writemsr(v5, __PAIR64__(v10, v6));
    goto LABEL_30;
  }
  if ( HalpLbrType != 1 && HalpLbrType != 2 )
  {
    if ( HalpLbrType != 3 )
    {
      goto LABEL_30;
    }
    for ( i = 0; i < HalpLbrStackSize; ++i )
    {
      __writemsr(2 * i - 1073675520, 0LL);
      __writemsr(2 * i - 1073675519, 0LL);
    }
    __writemsr(0xC000010E, (unsigned int)HalpLbrSelectFlags);
    __writemsr(0x1D9u, __readmsr(0x1D9u) | 0x801);
    v5 = -1073741553;
    v6 = __readmsr(0xC000010F) | 0x40;
    v7 = v6;
    goto LABEL_28;
  }
  v8 = __readmsr(0x1D9u);
  if ( HalpLbrType == 1 )
  {
    __writemsr(0x1C9u, v2);
    for ( j = 0; j < HalpLbrStackSize; ++j )
    {
      __writemsr(j + 1664, 0LL);
      __writemsr(j + 1728, 0LL);
      if ( HalpLbrInfoSupported )
      {
        __writemsr(j + 3520, 0LL);
      }
    }
    __writemsr(0x1C8u, (unsigned int)HalpLbrSelectFlags);
    v8 |= 1uLL;
  }
  __writemsr(0x1D9u, v8 | 0x800);
  if ( HalpLbrType == 2 )
  {
    __writemsr(0x14CFu, (unsigned int)HalpLbrStackSize);
    v5 = 5326;
    v7 = (unsigned int)HalpIntelLbrCtlFlags | 1LL;
    LODWORD(v6) = HalpIntelLbrCtlFlags | 1;
    goto LABEL_28;
  }
LABEL_30:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  _InterlockedDecrement(&HalpLbrSyncBarrier);
  return 0LL;
}
