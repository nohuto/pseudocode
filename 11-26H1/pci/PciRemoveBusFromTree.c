/*
 * XREFs of PciRemoveBusFromTree @ 0x1400A9CE8
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciRemoveBusFromTree(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  v2 = a1[17];
  if ( v2 )
  {
    v3 = (_QWORD *)(v2 + 152);
    v4 = (_QWORD *)(v2 + 160);
  }
  else
  {
    v5 = *(_QWORD *)(a1[21] + 8LL);
    v3 = (_QWORD *)(v5 + 16);
    v4 = (_QWORD *)(v5 + 24);
  }
  v6 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 == a1 )
  {
    *v3 = a1[18];
    if ( (_QWORD *)*v4 == a1 )
      *v4 = 0LL;
  }
  else
  {
    v7 = 0LL;
    while ( v6 )
    {
      if ( v6 == a1 )
      {
        v7[18] = a1[18];
        if ( (_QWORD *)*v4 == a1 )
          *v4 = v7;
        break;
      }
      v7 = v6;
      v6 = (_QWORD *)v6[18];
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
}
