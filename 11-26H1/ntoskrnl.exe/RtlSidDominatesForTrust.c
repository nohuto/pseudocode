/*
 * XREFs of RtlSidDominatesForTrust
 * Callers:
 *     SeAdjustAccessStateForAccessConstraints
 *     SeCreateClientSecurityFromSubjectContext
 *     SeCreateClientSecurityFromSubjectContextEx
 *     SeIsTokenAssignableToProcess
 *     SepAdjustAccessStateForConstraints
 *     SeShouldCheckForAccessRightsFromParent
 *     SeTokenCanImpersonate
 * Callees:
 *     <none>
 */

NTSTATUS RtlSidDominatesForTrust(PSID Sid1, PSID Sid2, PBOOLEAN DominatesTrust)
{
  int v4; // r9d
  unsigned int v5; // r9d
  int v6; // r9d

  *DominatesTrust = 0;
  if ( Sid1 )
  {
    if ( *((_BYTE *)Sid1 + 1) != 2 || *(_BYTE *)Sid1 != 1 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v6 = *(_DWORD *)((char *)Sid1 + 2);
    if ( !v6 )
    {
      v6 = *((unsigned __int16 *)Sid1 + 3) - 4864;
    }
    if ( v6 || !*((_DWORD *)Sid1 + 2) && *((_DWORD *)Sid1 + 3) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( !Sid2 )
  {
LABEL_3:
    *DominatesTrust = 1;
    return 0;
  }
  if ( *((_BYTE *)Sid2 + 1) != 2 || *(_BYTE *)Sid2 != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = *(_DWORD *)((char *)Sid2 + 2);
  if ( !v4 )
  {
    v4 = *((unsigned __int16 *)Sid2 + 3) - 4864;
  }
  if ( v4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = *((_DWORD *)Sid2 + 2);
  if ( !v5 )
  {
    if ( *((_DWORD *)Sid2 + 3) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( Sid1 )
  {
    if ( *((_DWORD *)Sid1 + 2) >= v5 && *((_DWORD *)Sid1 + 3) >= *((_DWORD *)Sid2 + 3) )
    {
      goto LABEL_3;
    }
    *DominatesTrust = 0;
    return 0;
  }
  else
  {
    *DominatesTrust = v5 == 0;
    return 0;
  }
}
