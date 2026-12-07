/*
 * XREFs of SeAuditingFileOrGlobalEvents
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitUnicodeString
 *     SepAdtAuditThisEventWithContext
 *     SepRmGlobalSaclFind
 */

BOOLEAN __stdcall SeAuditingFileOrGlobalEvents(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext)
{
  BOOLEAN v6; // si
  __int16 v7; // ax
  __int64 v8; // rax
  char *v9; // rax
  PCWCH v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  *(_OWORD *)v11 = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)v11, L"File");
  v6 = 1;
  if ( (unsigned int)SepRmGlobalSaclFind(&v12, 0LL, v11, 1) != -1073741772 )
  {
    goto LABEL_9;
  }
  v7 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v7 & 0x10) == 0 )
  {
    return 0;
  }
  if ( v7 < 0 )
  {
    v8 = *((unsigned int *)SecurityDescriptor + 3);
    if ( (_DWORD)v8 )
    {
      v9 = (char *)SecurityDescriptor + v8;
      goto LABEL_7;
    }
    return 0;
  }
  v9 = (char *)*((_QWORD *)SecurityDescriptor + 3);
LABEL_7:
  if ( !v9 )
  {
    return 0;
  }
LABEL_9:
  if ( !SepAdtAuditThisEventWithContext(0x75u, AccessGranted, AccessGranted == 0, SubjectSecurityContext)
    && !SepAdtAuditThisEventWithContext(0x82u, AccessGranted, AccessGranted == 0, SubjectSecurityContext)
    && !SepAdtAuditThisEventWithContext(3u, AccessGranted, AccessGranted == 0, SubjectSecurityContext) )
  {
    return 0;
  }
  return v6;
}
