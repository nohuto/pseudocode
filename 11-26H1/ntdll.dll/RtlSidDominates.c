/*
 * XREFs of RtlSidDominates
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpValidLabelSubjectContext
 * Callees:
 *     memcmp
 */

NTSTATUS RtlSidDominates(PSID Sid1, PSID Sid2, PBOOLEAN Dominates)
{
  int v4; // r9d
  int v7; // eax
  unsigned __int16 v9; // r14
  __int16 v10; // bp
  __int16 v11; // r14
  unsigned int v12; // ecx

  *Dominates = 0;
  v4 = *(_DWORD *)((char *)Sid1 + 2);
  if ( !v4 )
  {
    v4 = *((unsigned __int16 *)Sid1 + 3) - 4096;
  }
  if ( v4 )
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
  if ( *(_WORD *)Sid1 == *(_WORD *)Sid2 && !memcmp(Sid1, Sid2, 4LL * (unsigned __int8)HIBYTE(*(_WORD *)Sid1) + 8)
    || ((v11 = HIBYTE(v9), (_BYTE)v10) ? (v12 = *((_DWORD *)Sid1 + (unsigned int)(unsigned __int8)v10 + 1)) : (v12 = 0),
        !(_BYTE)v11 || v12 >= *((_DWORD *)Sid2 + (unsigned int)(unsigned __int8)v11 + 1)) )
  {
    *Dominates = 1;
    return 0;
  }
  else
  {
    *Dominates = 0;
    return 0;
  }
}
