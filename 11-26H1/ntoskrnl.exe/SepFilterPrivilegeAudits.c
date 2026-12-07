/*
 * XREFs of SepFilterPrivilegeAudits
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     ObpAdjustCreatorAccessState
 *     ObpGrantAccess
 *     SeCheckAuditPrivilege
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 * Callees:
 *     <none>
 */

bool __fastcall SepFilterPrivilegeAudits(char a1, unsigned int *a2)
{
  unsigned int v3; // r11d
  __int64 v4; // r10
  int v5; // ebx
  __int64 **v7; // rax
  unsigned int *v8; // rdi
  __int64 i; // r8
  LUID **v10; // rdx
  unsigned int *v11; // r10

  if ( !a2 )
  {
    return 0;
  }
  v3 = *a2;
  if ( !*a2 )
  {
    return 0;
  }
  v4 = 0LL;
  v5 = 0;
  do
  {
    v7 = SepFilterPrivileges;
    v8 = &a2[3 * v4];
    while ( v8[2] != *(_DWORD *)*v7 || v8[3] != *((_DWORD *)*v7 + 1) )
    {
      if ( !*++v7 )
      {
        goto LABEL_13;
      }
    }
    ++v5;
LABEL_13:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < v3 );
  if ( (a1 & 1) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v10 = &SepServicesFilterPrivileges;
      v11 = &a2[3 * i];
      while ( v11[2] != (*v10)->LowPart || v11[3] != (*v10)->HighPart )
      {
        if ( !*++v10 )
        {
          goto LABEL_19;
        }
      }
      ++v5;
LABEL_19:
      ;
    }
  }
  return v5 != v3;
}
