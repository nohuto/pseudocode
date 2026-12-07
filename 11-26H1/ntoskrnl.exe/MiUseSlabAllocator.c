/*
 * XREFs of MiUseSlabAllocator
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiGetHardFaultPages
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiResolveMappedFileFaultByCopying
 *     MiWalkEntireSubsection
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUseSlabAllocator(__int64 a1, _DWORD *a2, __int16 a3, unsigned int a4, int *a5)
{
  __int64 v5; // r11
  int v7; // r8d
  int v9; // edx

  v5 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 56LL) & 0x20) == 0 || (a3 & 0x400) == 0 )
  {
    return 0LL;
  }
  v7 = a2[8];
  if ( (*(_DWORD *)(v5 + 92) & 0xC0000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 8) == 0 || (a2[8] & 0x20000) != 0 && (v7 & 0xA) == 8 )
    {
      return 0LL;
    }
    v9 = 2;
    if ( (MiFlags & 0x400000000LL) != 0 )
    {
      if ( (v7 & 4) == 0 )
      {
        if ( (*(_DWORD *)(v5 + 92) & 0x20000) == 0 || a2 == (_DWORD *)(v5 + 128) || (v7 & 0x3E) != 2 )
        {
          return 0LL;
        }
        goto LABEL_13;
      }
    }
    else if ( (v7 & 4) == 0 )
    {
LABEL_13:
      if ( (v7 & 2) != 0 )
      {
        v9 = (MiFlags & 0x20000) != 0;
      }
      goto LABEL_15;
    }
    v9 = 0;
LABEL_15:
    *a5 = v9;
    return 1LL;
  }
  if ( !stru_140E2D510.SchedulerApcFill3[9]
    || !(*(_QWORD *)(56320LL * a4 + *(_QWORD *)(a1 + 16) + 16008)
       + *(_QWORD *)(*(_QWORD *)(56320LL * a4 + *(_QWORD *)(a1 + 16) + 15992) + 16LL)) )
  {
    return 0LL;
  }
  *a5 = 5;
  return 1LL;
}
