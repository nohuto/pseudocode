/*
 * XREFs of CreateAppContainerToken @ 0x180006080
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x180006A04 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  int LowBox; // eax

  LowBox = BasepCreateLowBox(a1);
  if ( LowBox >= 0 )
    return 1LL;
  BaseSetLastNTError((unsigned int)LowBox);
  return 0LL;
}
