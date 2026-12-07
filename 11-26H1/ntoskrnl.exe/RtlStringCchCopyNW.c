/*
 * XREFs of RtlStringCchCopyNW
 * Callers:
 *     AslPathSplit
 *     IopLogBlockedDriverEvent
 *     PiDevCfgParsePropertyKeyName
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyUserMode
 *     SdbpSafeAllocAndConcatW
 *     SdbQueryDataExTagID
 *     WmipBuildInstanceSet
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyNW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  size_t v4; // r10
  NTSTRSAFE_PWSTR v5; // r11
  NTSTATUS v6; // edx

  v4 = cchDest;
  v5 = pszDest;
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF || cchToCopy > 0x7FFFFFFE )
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    do
    {
      if ( !cchToCopy )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v5++ = *pszSrc++;
      --cchToCopy;
      --v4;
    }
    while ( v4 );
    pszDest = v5 - 1;
    if ( v4 )
    {
      pszDest = v5;
    }
    v6 = v4 == 0 ? 0x80000005 : 0;
  }
  *pszDest = 0;
  return v6;
}
