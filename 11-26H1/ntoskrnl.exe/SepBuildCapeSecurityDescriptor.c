/*
 * XREFs of SepBuildCapeSecurityDescriptor
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 */

int __fastcall SepBuildCapeSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, unsigned __int8 *a2, ACL *a3)
{
  int result; // eax
  __int16 v7; // ax
  BOOLEAN v8; // r9
  __int64 v9; // rax
  ACL *v10; // r8

  result = RtlCreateSecurityDescriptor(SecurityDescriptor, *a2);
  if ( result >= 0 )
  {
    *((_WORD *)SecurityDescriptor + 1) |= 3u;
    v7 = *((_WORD *)a2 + 1);
    v8 = (v7 & 8) != 0;
    if ( (v7 & 4) != 0 )
    {
      if ( v7 >= 0 )
      {
        v10 = (ACL *)*((_QWORD *)a2 + 4);
      }
      else
      {
        v9 = *((unsigned int *)a2 + 4);
        if ( !(_DWORD)v9 )
        {
          goto LABEL_5;
        }
        v10 = (ACL *)&a2[v9];
      }
LABEL_6:
      result = RtlSetDaclSecurityDescriptor(SecurityDescriptor, (*((_WORD *)a2 + 1) & 4) != 0, v10, v8);
      if ( result >= 0 )
      {
        return RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, a3, 0);
      }
      return result;
    }
LABEL_5:
    v10 = 0LL;
    goto LABEL_6;
  }
  return result;
}
