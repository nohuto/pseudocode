/*
 * XREFs of HalpLbrClearStack
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char HalpLbrClearStack()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v2; // r10
  unsigned int i; // r9d
  unsigned int v4; // ecx
  unsigned int v5; // rdx^4
  unsigned int v6; // eax
  unsigned __int64 v7; // r8
  int v8; // r10d
  unsigned int v9; // r9d

  if ( !HalpLbrStackSize || !HalpLbrAreOperationsAllowed )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  switch ( HalpLbrType )
  {
    case 1:
      v7 = __readmsr(0x1D9u);
      __writemsr(0x1D9u, v7 & 0xFFFFFFFFFFFFFFFEuLL);
      v8 = HalpLbrStackSize;
      __writemsr(0x1C9u, (unsigned int)(HalpLbrStackSize - 1));
      v9 = 0;
      if ( v8 )
      {
        do
        {
          __writemsr(v9 + 1664, 0LL);
          ++v9;
        }
        while ( v9 < HalpLbrStackSize );
      }
      v4 = 473;
      v5 = HIDWORD(v7);
      v6 = v7 | 1;
      goto LABEL_17;
    case 2:
      __writemsr(0x14CEu, 0LL);
      __writemsr(0x14CFu, (unsigned int)HalpLbrStackSize);
      __writemsr(0x14CEu, (unsigned int)HalpIntelLbrCtlFlags | 1LL);
      break;
    case 3:
      v2 = __readmsr(0xC000010F);
      __writemsr(0xC000010F, v2 & 0xFFFFFFFFFFFFFFBFuLL);
      for ( i = 0; i < HalpLbrStackSize; ++i )
      {
        __writemsr(2 * i - 1073675520, 0LL);
        __writemsr(2 * i - 1073675519, 0LL);
      }
      v4 = -1073741553;
      v5 = HIDWORD(v2);
      v6 = v2 | 0x40;
LABEL_17:
      __writemsr(v4, __PAIR64__(v5, v6));
      break;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1;
}
