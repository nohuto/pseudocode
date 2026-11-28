/*
 * XREFs of PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1400814E4
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1400A6BF4 (PciBridgeRevalidateSpreadResources.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbFindLongestConsecutiveMemoryRangeAvailable(
        __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int64 End; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 result; // rax
  PRTL_RANGE Range; // [rsp+30h] [rbp-50h] BYREF
  struct _RTL_RANGE_LIST RangeList; // [rsp+38h] [rbp-48h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+58h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  memset(&RangeList, 0, sizeof(RangeList));
  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v4 + 168), Executive, 0, 0, 0LL);
  v7 = 0LL;
  v8 = a1;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)v8 + 1064LL);
    if ( v10 )
    {
      RtlInitializeRangeList(&RangeList);
      if ( RtlInvertRangeList(&RangeList, *(PRTL_RANGE_LIST *)(v10 + 40)) >= 0 )
      {
        RtlGetFirstRange(&RangeList, &Iterator, &Range);
        while ( Range )
        {
          if ( a3 )
          {
            if ( Range->End > 0xFFFFFFFF )
              goto LABEL_13;
          }
          else if ( Range->Start < 0xFFFFFFFF )
          {
            goto LABEL_13;
          }
          v11 = ~(a2 - 1) & (a2 + Range->Start - 1);
          End = Range->End;
          if ( End >= v11 )
          {
            v13 = End - v11 + 1;
            if ( v13 >= a2 && v13 > v7 )
            {
              v7 = v13;
              v9 = ~(a2 - 1) & (a2 + Range->Start - 1);
            }
          }
LABEL_13:
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
      }
      RtlFreeRangeList(&RangeList);
    }
    if ( (*(_DWORD *)(v8 + 192) & 2) != 0 )
      break;
    v8 = *(_QWORD *)(v8 + 16);
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  result = v7;
  *a4 = v9;
  return result;
}
