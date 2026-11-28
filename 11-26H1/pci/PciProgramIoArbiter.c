/*
 * XREFs of PciProgramIoArbiter @ 0x140094300
 * Callers:
 *     PciIoArbiter_ReinitializeArbiter @ 0x140071100 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     PciExcludeRangesFromWindow @ 0x14006E2D8 (PciExcludeRangesFromWindow.c)
 *     PciRangeListFromResourceList @ 0x140094C98 (PciRangeListFromResourceList.c)
 */

__int64 __fastcall PciProgramIoArbiter(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned int a4,
        PRTL_RANGE_LIST RangeList)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // rsi
  NTSTATUS Range; // ebx
  __int64 v9; // rax
  int v10; // ecx
  struct _RTL_RANGE_LIST *v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a3;
  v7 = a4;
  Start[0] = 0LL;
  Range = PciRangeListFromResourceList(a1, a2, a3, a4, RangeList);
  if ( Range >= 0 )
  {
    if ( (_DWORD)v7 )
    {
      v9 = *(_QWORD *)(a1 + 176);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 916);
        v11 = 0LL;
        if ( (v10 & 2) != 0 )
        {
          v11 = &PciVgaAndIsaBitExclusionList;
          if ( (v10 & 1) == 0 )
            v11 = &PciIsaBitExclusionList;
        }
        v12 = v5 + 20 * v7;
        while ( v5 < v12 )
        {
          if ( *(_BYTE *)v5 == 1 && *(char *)(v5 + 2) < 0 )
          {
            if ( !v11
              || (Range = PciExcludeRangesFromWindow(
                            *(_QWORD *)(v5 + 4),
                            *(_QWORD *)(v5 + 4) + *(unsigned int *)(v5 + 12) - 1LL,
                            RangeList,
                            v11),
                  Range >= 0) )
            {
              v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 16LL) + 1072LL);
              if ( v13 )
              {
                KeEnterCriticalRegion();
                KeWaitForSingleObject(*(PVOID *)(v13 + 8), Executive, 0, 0, 0LL);
                Range = PciExcludeRangesFromWindow(
                          *(_QWORD *)(v5 + 4),
                          *(_QWORD *)(v5 + 4) + *(unsigned int *)(v5 + 12) - 1LL,
                          RangeList,
                          *(struct _RTL_RANGE_LIST **)(v13 + 40));
                KeSetEvent(*(PRKEVENT *)(v13 + 8), 0, 0);
                KeLeaveCriticalRegion();
                if ( Range >= 0 )
                {
                  Range = RtlFindRange(RangeList, 0LL, 0xFFFFFFFFFFFFFFFFuLL, 4u, 4u, 0, 0, 0LL, 0LL, Start);
                  if ( Range < 0 )
                    return (unsigned int)-1073741670;
                }
              }
              else
              {
                return (unsigned int)-1073741811;
              }
            }
            return (unsigned int)Range;
          }
          v5 += 20LL;
        }
      }
    }
    return 0;
  }
  return (unsigned int)Range;
}
