/*
 * XREFs of SepLocateTokenTrustLevel
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeAccessCheckWithHint
 *     SeAdjustAccessStateForAccessConstraints
 *     SepAccessCheckAndAuditAlarm
 *     SepAdjustAccessStateForConstraints
 *     SepCommonAccessCheckEx
 *     SeShouldCheckForAccessRightsFromParent
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

_DWORD *__fastcall SepLocateTokenTrustLevel(__int64 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  _DWORD *v4; // rcx
  __int64 v5; // r10

  v1 = *a1;
  v2 = a1[2];
  if ( !*a1 )
  {
    return *(_DWORD **)(v2 + 1104);
  }
  if ( *(_QWORD *)(v2 + 1104) && !RtlIsValidProcessTrustLabelSid(*(PSID *)(v2 + 1104)) )
  {
    return (_DWORD *)v5;
  }
  v4 = *(_DWORD **)(v1 + 1104);
  if ( !v4 )
  {
    return v4;
  }
  if ( RtlIsValidProcessTrustLabelSid(v4) )
  {
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 8) >= v4[2] && *(_DWORD *)(v5 + 12) >= v4[3] )
      {
        return v4;
      }
    }
    else if ( !v4[2] )
    {
      return v4;
    }
  }
  return (_DWORD *)v5;
}
