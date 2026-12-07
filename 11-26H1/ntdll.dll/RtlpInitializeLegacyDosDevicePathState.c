/*
 * XREFs of RtlpInitializeLegacyDosDevicePathState
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     RtlpAreLegacyDosDeviceNamesEnabled
 * Callees:
 *     <none>
 */

void __fastcall RtlpInitializeLegacyDosDevicePathState(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      dword_1801C429C = 1;
    }
  }
  else
  {
    dword_1801C429C = 2;
  }
}
