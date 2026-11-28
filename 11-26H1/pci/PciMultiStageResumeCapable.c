/*
 * XREFs of PciMultiStageResumeCapable @ 0x14000EE30
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

char PciMultiStageResumeCapable()
{
  _QWORD *v0; // r8
  _QWORD *i; // rcx

  v0 = *(_QWORD **)&PciSegmentList;
LABEL_2:
  if ( !v0 )
    return 1;
  for ( i = (_QWORD *)v0[2]; ; i = (_QWORD *)PciNextBusInSegment(i) )
  {
    if ( !i )
    {
      v0 = (_QWORD *)*v0;
      goto LABEL_2;
    }
    if ( !i[22] && !*(_QWORD *)(*(_QWORD *)(i[21] + 32LL) + 80LL) )
      break;
  }
  return 0;
}
