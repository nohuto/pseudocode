/*
 * XREFs of PopIsInputSuppressionEngaged
 * Callers:
 *     PopMonitorInvocation
 *     PopPowerAggregatorHandleActiveIntent
 * Callees:
 *     <none>
 */

char __fastcall PopIsInputSuppressionEngaged(int a1)
{
  char v1; // dl
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  char v8; // al

  v1 = 0;
  if ( a1 > 36 )
  {
    v5 = a1 - 37;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 15 )
          {
            return v1;
          }
        }
      }
    }
  }
  else if ( a1 != 36 )
  {
    v2 = a1 - 31;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( (unsigned int)(v4 - 1) >= 2 )
          {
            return v1;
          }
        }
      }
    }
  }
  if ( PopEnableInputSuppression )
  {
    if ( PopConsoleExternalDisplayConnected || (v8 = 0, PopUsb4DisplayPresent) )
    {
      v8 = 1;
    }
    if ( !PopErrataReportingIncorrectLidState
      && !PopLidOpened
      && (PopInputSuppressionIgnorePowerSource || dword_140F11E2C == 1)
      && !v8
      && !PopConsoleDisplayState )
    {
      return 1;
    }
  }
  return v1;
}
