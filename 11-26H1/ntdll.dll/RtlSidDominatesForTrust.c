/*
 * XREFs of RtlSidDominatesForTrust
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpValidFilterAclSubjectContext
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

NTSTATUS RtlSidDominatesForTrust(PSID Sid1, PSID Sid2, PBOOLEAN DominatesTrust)
{
  BOOLEAN v6; // al

  *DominatesTrust = 0;
  if ( Sid1 && !RtlIsValidProcessTrustLabelSid(Sid1) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Sid2 )
  {
    goto LABEL_3;
  }
  if ( RtlIsValidProcessTrustLabelSid(Sid2) )
  {
    if ( !Sid1 )
    {
      v6 = *((_DWORD *)Sid2 + 2) == 0;
      goto LABEL_4;
    }
    if ( *((_DWORD *)Sid1 + 2) < *((_DWORD *)Sid2 + 2) || *((_DWORD *)Sid1 + 3) < *((_DWORD *)Sid2 + 3) )
    {
      v6 = 0;
      goto LABEL_4;
    }
LABEL_3:
    v6 = 1;
LABEL_4:
    *DominatesTrust = v6;
    return 0;
  }
  return STATUS_INVALID_PARAMETER;
}
