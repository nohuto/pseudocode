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

_DWORD *__fastcall SepLocateTokenTrustLevel(SECURITY_SUBJECT_CONTEXT *a1)
{
  _QWORD *ClientToken; // r9
  PACCESS_TOKEN PrimaryToken; // r8
  _DWORD *v4; // rcx
  _DWORD *v5; // r10

  ClientToken = a1->ClientToken;
  PrimaryToken = a1->PrimaryToken;
  if ( !a1->ClientToken )
  {
    return (_DWORD *)*((_QWORD *)PrimaryToken + 138);
  }
  if ( *((_QWORD *)PrimaryToken + 138) && !RtlIsValidProcessTrustLabelSid(*((PSID *)PrimaryToken + 138)) )
  {
    return v5;
  }
  v4 = (_DWORD *)ClientToken[138];
  if ( !v4 )
  {
    return v4;
  }
  if ( RtlIsValidProcessTrustLabelSid(v4) )
  {
    if ( v5 )
    {
      if ( v5[2] >= v4[2] && v5[3] >= v4[3] )
      {
        return v4;
      }
    }
    else if ( !v4[2] )
    {
      return v4;
    }
  }
  return v5;
}
