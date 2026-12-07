/*
 * XREFs of SepAdtAuditPrivilegeUseWithContext
 * Callers:
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 * Callees:
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCheckPrivilegeForSensitivity
 *     SepFilterPrivilegeAudits
 */

char __fastcall SepAdtAuditPrivilegeUseWithContext(
        unsigned int *a1,
        char a2,
        char a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        _WORD *a5)
{
  char v9; // bp
  char v10; // al
  char v11; // bl
  char result; // al
  char v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[71]; // [rsp+21h] [rbp-47h] BYREF

  v13 = 0;
  v14[0] = 0;
  v9 = SepAdtAuditThisEventWithContext(0x83u, a2, a3, a4);
  v10 = SepAdtAuditThisEventWithContext(0x84u, a2, a3, a4);
  v11 = v10;
  if ( !v9 && !v10 || !SepFilterPrivilegeAudits(0, a1) )
  {
    return 0;
  }
  if ( !v9 || !v11 || !a1 || !*a1 )
  {
    SepAdtCheckPrivilegeForSensitivity(a1, &v13, v14);
    if ( !v9 || !v13 )
    {
      if ( v11 && v14[0] )
      {
        result = 1;
        *a5 = 132;
        return result;
      }
      return 0;
    }
  }
  result = 1;
  *a5 = 131;
  return result;
}
