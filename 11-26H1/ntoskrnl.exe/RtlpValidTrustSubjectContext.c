/*
 * XREFs of RtlpValidTrustSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpValidFilterAclSubjectContext
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

char __fastcall RtlpValidTrustSubjectContext(void *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  char v4; // r8
  void *v5; // r10
  __int64 v7; // r10
  __int64 v8; // r11

  v4 = 0;
  if ( !a1 || !RtlIsValidProcessTrustLabelSid(a1) )
  {
    goto LABEL_6;
  }
  if ( !v5 )
  {
    goto LABEL_4;
  }
  if ( !RtlIsValidProcessTrustLabelSid(v5) )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v8 + 8) >= *(_DWORD *)(v7 + 8) && *(_DWORD *)(v8 + 12) >= *(_DWORD *)(v7 + 12) )
  {
LABEL_4:
    v4 = 1;
  }
  *a4 = 0;
  if ( !v4 )
  {
LABEL_6:
    *a4 = -1073741790;
  }
  return v4;
}
