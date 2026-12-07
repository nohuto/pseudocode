/*
 * XREFs of KeConfigureDynamicMemory
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireFastMutex
 *     HvlConfigureDynamicMemory
 *     KeReleaseGuardedMutex
 *     VslConfigureDynamicMemory
 */

__int64 __fastcall KeConfigureDynamicMemory(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  int v6; // edi

  if ( (a3 & 0xFFFFFFFD) == 0 && (ExAcquireFastMutex(&KiDynamicMemoryLock), a3 == 2) || ((a3 - 4) & 0xFFFFFFFB) == 0 )
  {
    v6 = VslConfigureDynamicMemory(a1, a2, a3);
    if ( v6 >= 0 )
    {
      v6 = HvlConfigureDynamicMemory(a1, a2, a3);
      if ( v6 < 0 )
      {
        if ( a3 == 2 )
        {
          VslConfigureDynamicMemory(a1, a2, 8u);
        }
        goto LABEL_13;
      }
      goto LABEL_12;
    }
LABEL_13:
    KeReleaseGuardedMutex(&KiDynamicMemoryLock);
    return (unsigned int)v6;
  }
  v6 = HvlConfigureDynamicMemory(a1, a2, a3);
  if ( v6 < 0 )
  {
    goto LABEL_13;
  }
  v6 = VslConfigureDynamicMemory(a1, a2, a3);
  if ( v6 < 0 )
  {
    if ( !a3 )
    {
      HvlConfigureDynamicMemory(a1, a2, 8);
    }
    goto LABEL_13;
  }
LABEL_12:
  if ( (a3 & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)v6;
}
