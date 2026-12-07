/*
 * XREFs of SbGetProcessSwitchContext
 * Callers:
 *     SetManifestWinVer
 * Callees:
 *     RtlReadULongFromUser
 */

unsigned int *__fastcall SbGetProcessSwitchContext(unsigned int *a1)
{
  unsigned int *v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    ProbeForRead(a1, 0x11D8uLL, 4u);
    v1 = a1 + 504;
    if ( a1 == (unsigned int *)-2016LL )
    {
      return 0LL;
    }
    if ( !(MmIsUserAddress(a1 + 504) ? RtlReadULongFromUser(a1 + 516) : a1[516]) )
    {
      return 0LL;
    }
  }
  return v1;
}
