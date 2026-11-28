/*
 * XREFs of PciGetSegmentForRootBus @ 0x14006D510
 * Callers:
 *     PciGetRootBusNumbersFromBootConfig @ 0x1400A166C (PciGetRootBusNumbersFromBootConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetSegmentForRootBus(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 *v3; // r15
  __int64 v4; // rsi
  int v5; // r14d
  __int64 v6; // rdi
  __int64 Pool2; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = *(_QWORD *)&PciSegmentList;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 324LL) >> 8;
  while ( v4 )
  {
    if ( *(_WORD *)(v4 + 8) == (_WORD)v5 )
    {
      v6 = v4;
      goto LABEL_12;
    }
    if ( *(_WORD *)(v4 + 8) > (unsigned __int16)v5 )
      break;
    v3 = (__int64 *)v4;
    v4 = *(_QWORD *)v4;
  }
  Pool2 = ExAllocatePool2(64LL, 88LL, 1114202960LL);
  v6 = Pool2;
  if ( !Pool2 )
  {
    v2 = -1073741670;
    goto LABEL_13;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)(Pool2 + 56), 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v6 + 40));
  *(_WORD *)(v6 + 8) = v5;
  *(_QWORD *)v6 = v4;
  if ( v3 )
    *v3 = v6;
  else
    *(_QWORD *)&PciSegmentList = v6;
LABEL_12:
  *(_QWORD *)(a1 + 8) = v6;
LABEL_13:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
