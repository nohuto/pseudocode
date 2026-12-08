/*
 * XREFs of SeSinglePrivilegeCheckEx
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpSetAccessStateForBackupRestore
 *     RtlpSetSecurityObject
 *     SepValidOwnerSubjectContext
 * Callees:
 *     __security_check_cookie
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

__int64 __fastcall SeSinglePrivilegeCheckEx(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2, char a3)
{
  unsigned int v3; // esi
  PACCESS_TOKEN ClientToken; // rcx
  unsigned __int8 v6; // r14
  PACCESS_TOKEN v7; // rdi
  _QWORD **PrimaryToken; // rax
  void *v9; // rbp
  PSE_EXPORTS v11; // r15
  int v12; // r11d
  __int64 v13; // r8
  __int64 **v14; // rcx
  __int64 v15; // r8
  LUID **v16; // rcx
  unsigned int v17[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h] BYREF
  int v19; // [rsp+50h] [rbp-38h]

  v3 = 1;
  v17[0] = 1;
  v17[1] = 1;
  v18 = a1;
  v19 = 0;
  if ( !a3 )
  {
    return 1LL;
  }
  ClientToken = a2->ClientToken;
  if ( !a2->ClientToken )
  {
    ClientToken = a2->PrimaryToken;
LABEL_4:
    v3 = v17[0];
    v6 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v18, 1u, 1, a3);
    goto LABEL_5;
  }
  if ( a2->ImpersonationLevel >= SecurityImpersonation )
  {
    goto LABEL_4;
  }
  v6 = 0;
LABEL_5:
  v7 = a2->ClientToken;
  PrimaryToken = (_QWORD **)a2->ClientToken;
  if ( !a2->ClientToken )
  {
    PrimaryToken = (_QWORD **)a2->PrimaryToken;
  }
  v9 = (void *)*PrimaryToken[19];
  if ( RtlEqualSid(SeLocalSystemSid, v9) )
  {
    return v6;
  }
  v11 = SeExports;
  if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v9) && !RtlEqualSid(v11->SeLocalServiceSid, v9) )
  {
    goto LABEL_11;
  }
  v12 = 0;
  v13 = 0LL;
  do
  {
    v14 = SepFilterPrivileges;
    while ( *((_DWORD *)&v18 + 3 * v13) != *(_DWORD *)*v14 || *((_DWORD *)&v18 + 3 * v13 + 1) != *((_DWORD *)*v14 + 1) )
    {
      if ( !*++v14 )
      {
        goto LABEL_22;
      }
    }
    ++v12;
LABEL_22:
    v13 = (unsigned int)(v13 + 1);
  }
  while ( (unsigned int)v13 < v3 );
  v15 = 0LL;
  do
  {
    v16 = &SepServicesFilterPrivileges;
    while ( *((_DWORD *)&v18 + 3 * v15) != (*v16)->LowPart || *((_DWORD *)&v18 + 3 * v15 + 1) != (*v16)->HighPart )
    {
      if ( !*++v16 )
      {
        goto LABEL_27;
      }
    }
    ++v12;
LABEL_27:
    v15 = (unsigned int)(v15 + 1);
  }
  while ( (unsigned int)v15 < v3 );
  if ( v12 != v3 )
  {
LABEL_11:
    SepAdtPrivilegedServiceAuditAlarm(a2, &SeSubsystemName, 0LL, (__int64)v7, (__int64)a2->PrimaryToken, v17, v6);
  }
  return v6;
}
