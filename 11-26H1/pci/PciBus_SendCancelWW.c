/*
 * XREFs of PciBus_SendCancelWW @ 0x14001C3F0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_CancelWWPassive @ 0x14000B970 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x140019E00 (PciBus_SendWWPassive.c)
 */

void __fastcall PciBus_SendCancelWW(__int64 a1)
{
  __int64 i; // rbx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 144) )
  {
    if ( (*(_DWORD *)(i + 1112) & 0x4000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 1112), 0xFFFFFFFFFBFFFFFFuLL);
      PciBus_CancelWWPassive(i);
    }
    if ( (*(_DWORD *)(i + 1112) & 0x8000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 1112), 0xFFFFFFFFF7FFFFFFuLL);
      PciBus_SendWWPassive(i);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
}
