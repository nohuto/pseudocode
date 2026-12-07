/*
 * XREFs of HalpBlkIdleLoop
 * Callers:
 *     HalpBlkProcessorStartup
 * Callees:
 *     HalpBlkIdleHalt
 *     HalpBlkIdleMonitorMWait
 *     HalpBlkIdlePortRead
 *     HalpBlkIdlePortReadHalt
 */

void __noreturn HalpBlkIdleLoop()
{
  _EXCEPTION_REGISTRATION_RECORD *i; // rdi
  __int64 v1; // rbx

  for ( i = KeGetPcr()->NtTib.ExceptionList; ; _InterlockedIncrement64((volatile signed __int64 *)&i[8].Handler + v1) )
  {
    v1 = ((unsigned __int64)i[141].Next >> 52) & 0xF;
    if ( (((unsigned __int64)i[141].Next >> 52) & 0xC) != 0 || !v1 )
    {
      break;
    }
    if ( v1 == 1 )
    {
      HalpBlkIdlePortReadHalt((unsigned __int16)i[141].Next);
    }
    if ( v1 == 2 )
    {
      HalpBlkIdlePortRead((unsigned __int16)i[141].Next);
    }
    else
    {
      HalpBlkIdleMonitorMWait(&i[160], 0, (unsigned int)i[141].Next);
    }
  }
  HalpBlkIdleHalt();
}
