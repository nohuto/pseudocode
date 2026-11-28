/*
 * XREFs of PciKsrRecoveryPrepared @ 0x140037DD4
 * Callers:
 *     PciKsrCallback @ 0x1400861B0 (PciKsrCallback.c)
 * Callees:
 *     PciKsrRecoveryCallback @ 0x140037D88 (PciKsrRecoveryCallback.c)
 *     PciGetNextChildBus @ 0x14003C744 (PciGetNextChildBus.c)
 */

void PciKsrRecoveryPrepared()
{
  _QWORD *i; // rsi
  __int64 j; // rbx
  __int64 v2; // rdi
  __int64 NextChildBus; // rax
  __int64 k; // rbp

  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = *(_QWORD *)(j + 144) )
    {
      v2 = j;
      do
      {
        NextChildBus = *(_QWORD *)(v2 + 152);
        if ( !NextChildBus )
        {
          for ( k = *(_QWORD *)(v2 + 136); v2 != j; k = *(_QWORD *)(k + 136) )
          {
            PciKsrRecoveryCallback(v2);
            NextChildBus = PciGetNextChildBus(k, v2);
            if ( NextChildBus )
              break;
            v2 = k;
          }
        }
        v2 = NextChildBus;
      }
      while ( NextChildBus );
      PciKsrRecoveryCallback(j);
    }
  }
}
