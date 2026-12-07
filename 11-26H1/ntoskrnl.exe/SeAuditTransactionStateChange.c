/*
 * XREFs of SeAuditTransactionStateChange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __stdcall SeAuditTransactionStateChange(GUID *TransactionId, GUID *ResourceManagerId, ULONG NewTransactionState)
{
  __int64 v3; // r14
  GUID *v6; // rdi
  _QWORD *PrimaryToken; // rdx
  _QWORD **ClientToken; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  _KPROCESS *CurrentThreadProcess; // rax
  unsigned __int16 *p_DestinationString; // rbx
  int v13; // eax
  _KPROCESS *v14; // rax
  struct _LIST_ENTRY *Flink; // rcx
  PVOID P; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD Src[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v20; // [rsp+70h] [rbp-90h]
  __int16 v21; // [rsp+72h] [rbp-8Eh]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  const int *v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+BCh] [rbp-44h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+DCh] [rbp-24h]
  GUID *v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h]
  int v35; // [rsp+FCh] [rbp-4h]
  __int64 v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+118h] [rbp+18h]
  int v38; // [rsp+11Ch] [rbp+1Ch]
  GUID *v39; // [rsp+130h] [rbp+30h]
  int v40; // [rsp+138h] [rbp+38h]
  int v41; // [rsp+13Ch] [rbp+3Ch]
  struct _LIST_ENTRY *v42; // [rsp+140h] [rbp+40h]
  int v43; // [rsp+158h] [rbp+58h]
  int v44; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int16 *v45; // [rsp+170h] [rbp+70h]
  __int128 v46; // [rsp+480h] [rbp+380h] BYREF

  v3 = NewTransactionState;
  SubjectContext.ClientToken = 0LL;
  SubjectContext.ImpersonationLevel = 0x80000000;
  memset(&SubjectContext.ImpersonationLevel + 1, 0, 20);
  memset_0(Src, 0, 0x418uLL);
  P = 0LL;
  v20 = 117;
  Src[0] = 3;
  v6 = (GUID *)&v46;
  Src[1] = 4985;
  if ( ResourceManagerId )
  {
    v6 = ResourceManagerId;
  }
  v21 = 8;
  v46 = 0LL;
  DestinationString = 0LL;
  if ( (_DWORD)v3 == 6 )
  {
    v21 = 16;
  }
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
    PrimaryToken = SubjectContext.ClientToken;
  }
  v9 = PrimaryToken[3];
  v10 = *ClientToken[19];
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  if ( (int)PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P) < 0
    || (p_DestinationString = (unsigned __int16 *)P) == 0LL )
  {
    RtlInitUnicodeString(&DestinationString, L"?");
    p_DestinationString = (unsigned __int16 *)&DestinationString;
    P = &DestinationString;
  }
  v13 = *(unsigned __int8 *)(v10 + 1);
  v24 = v10;
  v22 = 4;
  v25 = 1;
  v26 = 32;
  v23 = 4 * v13 + 8;
  v28 = 5;
  v29 = 8;
  v27 = &SeSubsystemName;
  v30 = v9;
  v31 = 13;
  v32 = 16;
  v33 = TransactionId;
  v34 = 3;
  v35 = 4;
  v36 = v3;
  v37 = 13;
  v38 = 16;
  v39 = v6;
  v40 = 11;
  v41 = 8;
  v14 = PsGetCurrentThreadProcess();
  v43 = 2;
  v45 = p_DestinationString;
  Src[2] = 8;
  Flink = v14[1].Header.WaitListHead.Flink;
  LODWORD(v14) = *p_DestinationString + 16;
  v42 = Flink;
  v44 = (int)v14;
  SepAdtLogAuditRecord(Src);
  SeReleaseSubjectContext(&SubjectContext);
  if ( P )
  {
    if ( P != &DestinationString )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
}
