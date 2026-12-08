/*
 * XREFs of SeCaptureObjectAttributeSecurityDescriptorPresent
 * Callers:
 *     NtDuplicateToken
 *     SepCreateTokenEx
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SeCaptureObjectAttributeSecurityDescriptorPresent(POBJECT_ATTRIBUTES a1, char a2, _BYTE *a3)
{
  __int64 ULong64FromUser; // rax

  *a3 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( ((unsigned __int8)a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULong64FromUser = RtlReadULong64FromUser((__int64)&a1->SecurityDescriptor);
    }
    else
    {
      ULong64FromUser = (__int64)a1->SecurityDescriptor;
    }
    if ( ULong64FromUser )
    {
      *a3 = 1;
    }
  }
  return 0LL;
}
