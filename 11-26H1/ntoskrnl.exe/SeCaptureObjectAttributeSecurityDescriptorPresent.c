/*
 * XREFs of SeCaptureObjectAttributeSecurityDescriptorPresent
 * Callers:
 *     NtDuplicateToken
 *     SepCreateTokenEx
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SeCaptureObjectAttributeSecurityDescriptorPresent(__int64 a1, char a2, _BYTE *a3)
{
  __int64 ULong64FromUser; // rax

  *a3 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( (a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULong64FromUser = RtlReadULong64FromUser(a1 + 32);
    }
    else
    {
      ULong64FromUser = *(_QWORD *)(a1 + 32);
    }
    if ( ULong64FromUser )
    {
      *a3 = 1;
    }
  }
  return 0LL;
}
