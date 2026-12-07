/*
 * XREFs of SeAuditHandleDuplication
 * Callers:
 *     ObAuditInheritedHandleProcedure
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObNormalizeHandleValue
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditHandleDuplication(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *PrimaryToken; // rsi
  _QWORD **ClientToken; // rax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // r9d
  int v13; // r10d
  int v14; // r9d
  int v15; // r10d
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-E0h] BYREF
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+44h] [rbp-BCh]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+5Ch] [rbp-A4h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  const int *v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+9Ch] [rbp-64h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  unsigned __int64 v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+DCh] [rbp-24h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]
  unsigned __int64 v37; // [rsp+100h] [rbp+0h]
  int v38; // [rsp+118h] [rbp+18h]
  int v39; // [rsp+11Ch] [rbp+1Ch]
  __int64 v40; // [rsp+120h] [rbp+20h]

  memset_0(&Src, 0, 0x418uLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
  }
  v10 = *ClientToken[19];
  memset_0(&Src, 0, 0x418uLL);
  v18 = 4690LL;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  Src = 3;
  v19 = 524412;
  v20 = 4;
  v11 = *(unsigned __int8 *)(v10 + 1);
  v22 = v10;
  v23 = 1;
  v24 = 32;
  HIDWORD(v18) = 2;
  v21 = 4 * v11 + 8;
  v25 = &SeSubsystemName;
  v26 = 5;
  v27 = 8;
  v28 = PrimaryToken[3];
  v29 = 11;
  v30 = 8;
  v31 = ObNormalizeHandleValue(a1);
  v34 = *(_QWORD *)(a3 + 464);
  v32 = v12;
  v33 = v13;
  v35 = v12;
  v36 = v13;
  v37 = ObNormalizeHandleValue(a2);
  v40 = *(_QWORD *)(a4 + 464);
  v38 = v14;
  v39 = v15;
  HIDWORD(v18) = 7;
  SepAdtLogAuditRecord(&Src);
  SeReleaseSubjectContext(&SubjectContext);
}
