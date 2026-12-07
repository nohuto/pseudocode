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
  __int64 v0; // r8
  unsigned int v1; // ebx
  __int64 v2; // rcx
  char result; // al

  HalpAcquireCmosSpinLock(0);
  v1 = 0;
  v2 = 0LL;
  __outbyte(0x70u, 0xAu);
  while ( 1 )
  {
    result = __inbyte(0x71u);
    if ( result >= 0 )
    {
      break;
    }
    if ( (_DWORD)v2 == 99 )
    {
      v1 = 0;
      HalpReleaseCmosSpinLock(v2, 113LL, v0);
      HalpAcquireCmosSpinLock(0);
    }
    else
    {
      ++v1;
    }
    v2 = v1;
    __outbyte(0x70u, 0xAu);
  }
  return result;
}
