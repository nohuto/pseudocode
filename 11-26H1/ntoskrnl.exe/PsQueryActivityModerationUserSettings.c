/*
 * XREFs of PsQueryActivityModerationUserSettings
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall PsQueryActivityModerationUserSettings(_QWORD *a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
  {
    v2 = guard_dispatch_icall_no_overrides((__int64)&v4);
    if ( v2 >= 0 )
    {
      *a1 = v4;
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(PspBamExtensionHost + 88));
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v2;
}
