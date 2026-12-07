/*
 * XREFs of NtRIMSetTestModeStatus
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMSetTestModeStatus
 */

__int64 __fastcall NtRIMSetTestModeStatus(unsigned int a1)
{
  __int64 v2; // rdx

  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed() )
  {
    return RIMSetTestModeStatus(a1, v2);
  }
  else
  {
    return 3221225506LL;
  }
}
