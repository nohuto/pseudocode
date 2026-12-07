/*
 * XREFs of SepAdtCheckPrivilegeForSensitivity
 * Callers:
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 * Callees:
 *     <none>
 */

void __fastcall SepAdtCheckPrivilegeForSensitivity(unsigned int *a1, char *a2, _BYTE *a3)
{
  unsigned int v5; // r9d
  __int64 v6; // r8
  char v7; // al
  LUID **v8; // rbx
  LUID *v9; // rdx

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      v6 = 0LL;
      v7 = 0;
      do
      {
        if ( v7 && *a3 )
        {
          break;
        }
        v8 = &SepSensitivePrivileges;
        while ( 1 )
        {
          v9 = *v8;
          if ( a1[3 * v6 + 2] == (*v8)->LowPart && a1[3 * v6 + 3] == v9->HighPart )
          {
            break;
          }
          if ( !*++v8 )
          {
            goto LABEL_9;
          }
        }
        if ( !v9 )
        {
LABEL_9:
          v7 = *a2;
          *a3 = 1;
          goto LABEL_10;
        }
        *a2 = 1;
        v7 = 1;
LABEL_10:
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < v5 );
    }
  }
}
