/*
 * XREFs of IPSecFindSchedulerEntry @ 0x14019FEF4
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1401A0184 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1401A032C (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IPSecFindSchedulerEntry(__int64 a1, unsigned int *a2)
{
  unsigned int i; // r8d
  _QWORD *result; // rax

  for ( i = 0; ; ++i )
  {
    if ( i >= 0x32 )
      return 0LL;
    result = &gIPsecCpuScheduler[32 * i];
    if ( *result == a1 )
      break;
  }
  if ( a2 )
    *a2 = i;
  return result;
}
