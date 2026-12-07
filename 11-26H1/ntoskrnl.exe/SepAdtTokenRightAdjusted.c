/*
 * XREFs of SepAdtTokenRightAdjusted
 * Callers:
 *     SepAdjustPrivileges
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SeAuditingWithTokenForSubcategory
 *     SeCaptureSubjectContext
 *     SepAdtAuditablePrivilege
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __fastcall SepAdtTokenRightAdjusted(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5, char a6)
{
  _DWORD *v9; // rdi
  _DWORD *v10; // rbx
  _QWORD *ClientToken; // r15
  _QWORD *PrimaryToken; // r13
  PACCESS_TOKEN v13; // rdx
  _KPROCESS *CurrentThreadProcess; // rax
  _QWORD *v15; // rax
  __int64 v16; // r15
  __int64 v17; // r13
  _DWORD *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  _DWORD *Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  PVOID P; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  struct _LIST_ENTRY *Flink; // [rsp+40h] [rbp-C0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD Src[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v38; // [rsp+80h] [rbp-80h]
  __int16 v39; // [rsp+82h] [rbp-7Eh]
  int v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A8h] [rbp-58h]
  int v44; // [rsp+ACh] [rbp-54h]
  const int *v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  __int64 v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  PVOID v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  struct _LIST_ENTRY *v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+148h] [rbp+48h]
  int v59; // [rsp+14Ch] [rbp+4Ch]
  _DWORD *v60; // [rsp+160h] [rbp+60h]
  int v61; // [rsp+168h] [rbp+68h]
  int v62; // [rsp+16Ch] [rbp+6Ch]
  _DWORD *v63; // [rsp+180h] [rbp+80h]

  v32 = a1;
  v33 = a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  ClientToken = SubjectContext.ClientToken;
  PrimaryToken = SubjectContext.PrimaryToken;
  v13 = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    v13 = SubjectContext.ClientToken;
  }
  if ( SeAuditingWithTokenForSubcategory(139, v13)
    && (SepAdtAuditablePrivilege(a2, a3) || SepAdtAuditablePrivilege(a4, a5)) )
  {
    memset_0(Src, 0, 0x418uLL);
    Src[0] = 5;
    v38 = 139;
    Src[1] = 4703;
    v39 = 8;
    if ( !a6 )
    {
      v39 = 16;
    }
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    if ( CurrentThreadProcess[1].LastRebalanceQpc )
    {
      Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
      if ( (int)PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P) >= 0 )
      {
        v15 = PrimaryToken;
        if ( ClientToken )
        {
          v15 = ClientToken;
          PrimaryToken = ClientToken;
        }
        v16 = PrimaryToken[3];
        v34 = *(_QWORD *)v15[19];
        v17 = *(_QWORD *)(v32 + 24);
        if ( a5 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 12 * a5 + 20LL, 'pAeS');
          v9 = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_4;
          }
          Pool2[1] = 1;
          v22 = 0LL;
          *Pool2 = a5;
          do
          {
            v23 = 3 * v22;
            v22 = (unsigned int)(v22 + 1);
            *(_QWORD *)&Pool2[v23 + 2] = *(_QWORD *)(a4 + 4 * v23);
            Pool2[v23 + 4] = *(_DWORD *)(a4 + 4 * v23 + 8);
          }
          while ( (unsigned int)v22 < a5 );
        }
        if ( a3 )
        {
          v18 = ExAllocatePool2(POOL_FLAG_PAGED, 12 * a3 + 20LL, 'pAeS');
          v10 = v18;
          if ( !v18 )
          {
            goto LABEL_4;
          }
          v19 = v33;
          v20 = 0LL;
          v18[1] = 1;
          *v18 = a3;
          do
          {
            v30 = 3 * v20;
            v20 = (unsigned int)(v20 + 1);
            *(_QWORD *)&v18[v30 + 2] = *(_QWORD *)(v19 + 4 * v30);
            v18[v30 + 4] = *(_DWORD *)(v19 + 4 * v30 + 8);
          }
          while ( (unsigned int)v20 < a3 );
        }
        v42 = v34;
        v40 = 4;
        v43 = 1;
        v24 = *(unsigned __int8 *)(v34 + 1);
        v44 = 32;
        v46 = 5;
        v47 = 8;
        v41 = 4 * v24 + 8;
        v45 = &SeSubsystemName;
        v25 = *(unsigned __int16 *)P + 16;
        v48 = v16;
        v53 = v25;
        v57 = Flink;
        v49 = 35;
        v50 = 8;
        v51 = v17;
        v52 = 2;
        v54 = P;
        v55 = 11;
        v56 = 8;
        if ( v9 )
        {
          v26 = *v9;
          v58 = 8;
          if ( v26 )
          {
            v27 = 12 * v26 + 8;
          }
          else
          {
            v27 = 8;
          }
          v59 = v27;
          v60 = v9;
        }
        if ( v10 )
        {
          v28 = *v10;
          v61 = 8;
          if ( v28 )
          {
            v29 = 12 * v28 + 8;
          }
          else
          {
            v29 = 8;
          }
          v62 = v29;
          v63 = v10;
        }
        Src[2] = 8;
        SepAdtLogAuditRecord(Src);
      }
    }
  }
LABEL_4:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
}
