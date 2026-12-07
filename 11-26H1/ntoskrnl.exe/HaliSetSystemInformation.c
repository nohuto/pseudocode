/*
 * XREFs of HaliSetSystemInformation
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     HalpChannelPowerRequest
 *     HalpCheckTestSigningEnabled
 *     HalpRegisterSecondaryIcInterface
 *     HalpTimerSetClockTimerMinimumInterval
 */

__int64 __fastcall HaliSetSystemInformation(int a1, unsigned int a2, int *a3)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ecx

  v5 = a1 - 11;
  if ( !v5 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    if ( a2 >= 0x58 )
    {
      return (unsigned int)HalpRegisterSecondaryIcInterface((__int64)a3);
    }
    return (unsigned int)-1073741820;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return (unsigned int)HalpChannelPowerRequest((__int64)a3, a2, 0LL);
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    if ( a2 == 4 )
    {
      v10 = 0;
      HalpResetParkDisposition = *a3 != 0;
      return v10;
    }
    return (unsigned int)-1073741820;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    if ( a2 == 4 )
    {
      v10 = 0;
      HalpHvciEnabled = *a3 != 0;
      return v10;
    }
    return (unsigned int)-1073741820;
  }
  if ( v9 == 5 )
  {
    if ( !HalpCheckTestSigningEnabled() )
    {
      return (unsigned int)-1073741790;
    }
    if ( a2 == 4 )
    {
      return (unsigned int)HalpTimerSetClockTimerMinimumInterval(*a3);
    }
    return (unsigned int)-1073741820;
  }
  return (unsigned int)-1073741496;
}
