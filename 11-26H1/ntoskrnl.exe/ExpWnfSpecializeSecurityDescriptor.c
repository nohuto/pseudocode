/*
 * XREFs of ExpWnfSpecializeSecurityDescriptor
 * Callers:
 *     ExpWnfLookupPermanentName
 *     NtCreateWnfStateName
 * Callees:
 *     RtlGetDaclSecurityDescriptor
 *     RtlpApplyAclToObject
 */

void __fastcall ExpWnfSpecializeSecurityDescriptor(_BYTE *a1)
{
  __int16 v2; // ax
  __int64 v3; // rax
  _BYTE *v4; // rcx
  BOOLEAN v5; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v7 = 0LL;
  if ( RtlGetDaclSecurityDescriptor(a1, &v5, (PACL *)&v7, &v6) >= 0 && v5 && v7 )
  {
    RtlpApplyAclToObject(v7, &ExpWnfNotificationMapping);
  }
  if ( *a1 == 1 )
  {
    v2 = *((_WORD *)a1 + 1);
    if ( (v2 & 0x10) != 0 )
    {
      if ( v2 >= 0 )
      {
        v4 = (_BYTE *)*((_QWORD *)a1 + 3);
      }
      else
      {
        v3 = *((unsigned int *)a1 + 3);
        if ( (_DWORD)v3 )
        {
          v4 = &a1[v3];
        }
        else
        {
          v4 = 0LL;
        }
      }
      if ( v4 )
      {
        RtlpApplyAclToObject((__int64)v4, &ExpWnfNotificationMapping);
      }
    }
  }
}
