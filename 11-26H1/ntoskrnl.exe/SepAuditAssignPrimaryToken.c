/*
 * XREFs of SepAuditAssignPrimaryToken
 * Callers:
 *     SeAssignPrimaryToken
 *     SeExchangePrimaryToken
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SeReleaseSubjectContext
 */

void __fastcall SepAuditAssignPrimaryToken(__int64 a1, __int64 a2)
{
  _KPROCESS *CurrentThreadProcess; // rax
  __int64 v5; // rbx
  struct _LIST_ENTRY *Flink; // r12
  _QWORD **PrimaryToken; // rdi
  signed int AllocatedFullProcessImageName; // ebx
  __int64 v9; // r14
  __int64 v10; // r15
  int v11; // eax
  int v12; // eax
  int v13; // eax
  PVOID P; // [rsp+20h] [rbp-E0h] BYREF
  PVOID v15; // [rsp+28h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD Src[12]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  const int *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  int v23; // [rsp+ACh] [rbp-54h]
  _QWORD *v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+CCh] [rbp-34h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+ECh] [rbp-14h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+108h] [rbp+8h]
  int v32; // [rsp+10Ch] [rbp+Ch]
  PVOID v33; // [rsp+120h] [rbp+20h]
  int v34; // [rsp+128h] [rbp+28h]
  int v35; // [rsp+12Ch] [rbp+2Ch]
  struct _LIST_ENTRY *v36; // [rsp+130h] [rbp+30h]
  int v37; // [rsp+148h] [rbp+48h]
  int v38; // [rsp+14Ch] [rbp+4Ch]
  PVOID v39; // [rsp+160h] [rbp+60h]

  v15 = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset_0(Src, 0, 0x418uLL);
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  v5 = (__int64)CurrentThreadProcess;
  if ( CurrentThreadProcess[1].LastRebalanceQpc )
  {
    Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
    SeCaptureSubjectContext(&SubjectContext);
    PrimaryToken = (_QWORD **)SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = (_QWORD **)SubjectContext.ClientToken;
    }
    if ( PrimaryToken )
    {
      v9 = *PrimaryToken[19];
      AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(v5, &v15);
      if ( AllocatedFullProcessImageName >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 464);
        AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(a1, &P);
        if ( AllocatedFullProcessImageName >= 0 )
        {
          v11 = *(unsigned __int8 *)(v9 + 1);
          Src[0] = 5;
          v22 = 5;
          Src[4] = 524422;
          Src[1] = 4696;
          Src[7] = 4 * v11 + 8;
          Src[6] = 4;
          v18 = v9;
          v21 = &SeSubsystemName;
          v24 = PrimaryToken[3];
          v27 = *(_QWORD *)(a2 + 24);
          v12 = *(unsigned __int16 *)P + 16;
          v33 = P;
          v32 = v12;
          v39 = v15;
          v19 = 1;
          v13 = *(unsigned __int16 *)v15 + 16;
          v20 = 32;
          v38 = v13;
          v23 = 8;
          v25 = 35;
          v26 = 8;
          v28 = 11;
          v29 = 8;
          v30 = v10;
          v31 = 2;
          v34 = 11;
          v35 = 8;
          v36 = Flink;
          v37 = 2;
          Src[2] = 8;
          SepAdtLogAuditRecord(Src);
        }
      }
    }
    else
    {
      AllocatedFullProcessImageName = -1073741700;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    if ( AllocatedFullProcessImageName < 0 )
    {
      SepAuditFailed(AllocatedFullProcessImageName);
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
}
