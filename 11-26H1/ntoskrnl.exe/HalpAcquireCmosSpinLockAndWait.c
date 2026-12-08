/*
 * XREFs of HalpAcquireCmosSpinLockAndWait
 * Callers:
 *     HalpReadCmosTime
 *     HalpSetWakeAlarm
 *     HalpWriteCmosTime
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

char HalpAcquireCmosSpinLockAndWait()
{
  int v0; // ebx
  int v1; // ecx
  char result; // al

  HalpAcquireCmosSpinLock(0);
  v0 = 0;
  v1 = 0;
  __outbyte(0x70u, 0xAu);
  while ( 1 )
  {
    result = __inbyte(0x71u);
    if ( result >= 0 )
    {
      break;
    }
    if ( v1 == 99 )
    {
      v0 = 0;
      HalpReleaseCmosSpinLock();
      HalpAcquireCmosSpinLock(0);
    }
    else
    {
      ++v0;
    }
    v1 = v0;
    __outbyte(0x70u, 0xAu);
  }
  return result;
}
