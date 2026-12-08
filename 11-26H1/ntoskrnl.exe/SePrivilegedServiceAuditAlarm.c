/*
 * XREFs of SePrivilegedServiceAuditAlarm
 * Callers:
 *     PspSetQuotaLimits
 *     RtlpNewSecurityObject
 * Callees:
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 */

void __fastcall SePrivilegedServiceAuditAlarm(
        unsigned __int16 *a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        unsigned int *a3,
        char a4)
{
  PACCESS_TOKEN ClientToken; // rdi
  _QWORD **PrimaryToken; // rax
  void *v10; // rsi
  PSE_EXPORTS v11; // r13
  unsigned int v12; // r10d
  int v13; // esi
  __int64 v14; // r8
  __int64 **v15; // rdx
  unsigned int *v16; // r9
  __int64 v17; // r8
  LUID **v18; // rdx
  unsigned int *v19; // r9

  ClientToken = a2->ClientToken;
  PrimaryToken = (_QWORD **)a2->ClientToken;
  if ( !a2->ClientToken )
  {
    PrimaryToken = (_QWORD **)a2->PrimaryToken;
  }
  v10 = (void *)*PrimaryToken[19];
  if ( !RtlEqualSid(SeLocalSystemSid, v10) )
  {
    v11 = SeExports;
    if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v10) && !RtlEqualSid(v11->SeLocalServiceSid, v10) )
    {
      goto LABEL_6;
    }
    if ( a3 )
    {
      v12 = *a3;
      if ( *a3 )
      {
        v13 = 0;
        v14 = 0LL;
        do
        {
          v15 = SepFilterPrivileges;
          v16 = &a3[3 * v14];
          while ( v16[2] != *(_DWORD *)*v15 || v16[3] != *((_DWORD *)*v15 + 1) )
          {
            if ( !*++v15 )
            {
              goto LABEL_17;
            }
          }
          ++v13;
LABEL_17:
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < v12 );
        v17 = 0LL;
        do
        {
          v18 = &SepServicesFilterPrivileges;
          v19 = &a3[3 * v17];
          while ( v19[2] != (*v18)->LowPart || v19[3] != (*v18)->HighPart )
          {
            if ( !*++v18 )
            {
              goto LABEL_22;
            }
          }
          ++v13;
LABEL_22:
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < v12 );
        if ( v13 != v12 )
        {
LABEL_6:
          SepAdtPrivilegedServiceAuditAlarm(
            a2,
            &SeSubsystemName,
            a1,
            (__int64)ClientToken,
            (__int64)a2->PrimaryToken,
            a3,
            a4);
        }
      }
    }
  }
}
