/*
 * XREFs of PciFindBusByLocation @ 0x14000EB8C
 * Callers:
 *     PciPopulateAerErrorInfo @ 0x14000E66C (PciPopulateAerErrorInfo.c)
 *     PciOnPostPath @ 0x140025528 (PciOnPostPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindBusByLocation(__int16 a1, int a2, int a3, int a4, char a5)
{
  __int64 v5; // rbx
  __int64 *i; // r8
  __int64 j; // rdx
  __int64 v12; // rax
  int v13; // ecx

  v5 = 0LL;
  if ( !a5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  }
  for ( i = *(__int64 **)&PciSegmentList; i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment(j) )
      {
        v12 = *(_QWORD *)(j + 136);
        if ( v12 )
        {
          if ( (unsigned __int8)*(_DWORD *)(v12 + 324) == a2 )
          {
            v13 = *(_DWORD *)(*(_QWORD *)(j + 176) + 8LL);
            if ( (v13 & 0x1F) == a3 && (unsigned __int8)v13 >> 5 == a4 )
            {
              v5 = j;
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
LABEL_13:
  if ( !a5 )
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
