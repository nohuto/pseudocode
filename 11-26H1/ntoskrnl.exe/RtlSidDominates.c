/*
 * XREFs of RtlSidDominates
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeIsTokenAssignableToProcess
 *     SepAdjustPrivileges
 *     SepMandatorySubProcessToken
 *     SeTokenCanImpersonate
 * Callees:
 *     memcmp
 */

NTSTATUS RtlSidDominates(PSID Sid1, PSID Sid2, PBOOLEAN Dominates)
{
  int v3; // r9d
  int v7; // eax
  unsigned __int16 v9; // bp
  __int16 v10; // di
  __int16 v11; // bp
  unsigned int v12; // ecx
  BOOLEAN v13; // al

  v3 = *(_DWORD *)((char *)Sid1 + 2);
  *Dominates = 0;
  if ( !v3 )
  {
    v3 = *((unsigned __int16 *)Sid1 + 3) - 4096;
  }
  if ( v3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *(_DWORD *)((char *)Sid2 + 2);
  if ( !v7 )
  {
    v7 = *((unsigned __int16 *)Sid2 + 3) - 4096;
  }
  if ( v7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = *(_WORD *)Sid2;
  v10 = HIBYTE(*(_WORD *)Sid1);
  v13 = 1;
  if ( *(_WORD *)Sid1 != *(_WORD *)Sid2 || memcmp(Sid1, Sid2, 4LL * (unsigned __int8)HIBYTE(*(_WORD *)Sid1) + 8) )
  {
    v11 = HIBYTE(v9);
    v12 = (_BYTE)v10 ? *((_DWORD *)Sid1 + (unsigned int)(unsigned __int8)v10 + 1) : 0;
    if ( (_BYTE)v11 && v12 < *((_DWORD *)Sid2 + (unsigned int)(unsigned __int8)v11 + 1) )
    {
      v13 = 0;
    }
  }
  *Dominates = v13;
  return 0;
}
