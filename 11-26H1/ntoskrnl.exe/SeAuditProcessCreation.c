/*
 * XREFs of SeAuditProcessCreation
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsLookupProcessByProcessId
 *     PsQueryProcessCommandLine
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySid
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditProcessCreation(PRKPROCESS PROCESS, unsigned __int16 *a2)
{
  bool v2; // zf
  void *v4; // rbx
  char v5; // r14
  unsigned __int16 *Pool2; // rsi
  signed int AllocatedFullProcessImageName; // edi
  void *v8; // rbx
  __int64 v9; // r13
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // r14
  int v12; // ecx
  unsigned __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // dl
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  unsigned int NumberOfBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v25; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v26; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  struct _LIST_ENTRY *Flink; // [rsp+78h] [rbp-88h]
  void *v31; // [rsp+80h] [rbp-80h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  _DWORD Src[12]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+ECh] [rbp-14h]
  const int *v37; // [rsp+100h] [rbp+0h]
  int v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+10Ch] [rbp+Ch]
  __int64 v40; // [rsp+110h] [rbp+10h]
  int v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+12Ch] [rbp+2Ch]
  struct _LIST_ENTRY *v43; // [rsp+130h] [rbp+30h]
  int v44; // [rsp+148h] [rbp+48h]
  int v45; // [rsp+14Ch] [rbp+4Ch]
  PVOID v46; // [rsp+160h] [rbp+60h]
  int v47; // [rsp+168h] [rbp+68h]
  int v48; // [rsp+16Ch] [rbp+6Ch]
  unsigned __int64 v49; // [rsp+170h] [rbp+70h]
  int v50; // [rsp+188h] [rbp+88h]
  int v51; // [rsp+18Ch] [rbp+8Ch]
  void *v52; // [rsp+190h] [rbp+90h]
  int v53; // [rsp+1A8h] [rbp+A8h]
  int v54; // [rsp+1ACh] [rbp+ACh]
  unsigned __int16 *v55; // [rsp+1C0h] [rbp+C0h]
  int v56; // [rsp+1C8h] [rbp+C8h]
  int v57; // [rsp+1CCh] [rbp+CCh]
  __int64 v58; // [rsp+1D0h] [rbp+D0h]
  int v59; // [rsp+1E8h] [rbp+E8h]
  int v60; // [rsp+1ECh] [rbp+ECh]
  __int64 v61; // [rsp+1F0h] [rbp+F0h]
  PVOID v62; // [rsp+200h] [rbp+100h]
  int v63; // [rsp+208h] [rbp+108h]
  int v64; // [rsp+20Ch] [rbp+10Ch]
  _BYTE *v65; // [rsp+220h] [rbp+120h]
  _BYTE DestinationSid[80]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v2 = PROCESS[1].LastRebalanceQpc == 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v28 = a2;
  memset(NumberOfBytes, 0, sizeof(NumberOfBytes));
  DestinationString = 0LL;
  P = 0LL;
  v25 = 0LL;
  if ( v2 )
  {
    return;
  }
  v4 = *(void **)&PROCESS[1].StackCount.Value;
  v5 = 0;
  Pool2 = 0LL;
  Flink = PROCESS[1].Header.WaitListHead.Flink;
  v31 = v4;
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)PROCESS, &P);
  if ( AllocatedFullProcessImageName < 0 )
  {
    goto LABEL_41;
  }
  if ( PsLookupProcessByProcessId(v4, (PEPROCESS *)&NumberOfBytes[1]) < 0 )
  {
    v9 = 1845LL;
    NumberOfBytes[1] = 1845;
LABEL_10:
    v10 = PsReferencePrimaryTokenWithTag((__int64)PROCESS, 0x746C6644u);
    v11 = v10;
    if ( !v10 )
    {
      AllocatedFullProcessImageName = -1073741700;
LABEL_12:
      v5 = 0;
      goto LABEL_41;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(v10 + 216) + 40LL);
    if ( (v12 & 4) != 0 )
    {
      v13 = 1938LL;
    }
    else
    {
      v13 = (v12 & 2 | 0xF20uLL) >> 1;
    }
    v14 = *(unsigned int *)(v10 + 208);
    v15 = *(_QWORD *)(v11 + 24);
    v29 = v15;
    if ( (unsigned int)v14 >= *(_DWORD *)(v11 + 124) )
    {
      v26 = SeNullSid;
    }
    else
    {
      v16 = *(_QWORD *)(v11 + 152);
      v26 = DestinationSid;
      AllocatedFullProcessImageName = RtlCopySid(0x44u, DestinationSid, *(PSID *)(v16 + 16 * v14));
    }
    ObfDereferenceObject((PVOID)v11);
    if ( AllocatedFullProcessImageName < 0 )
    {
      goto LABEL_12;
    }
    if ( SepRmAuditProcessCommandLine )
    {
      if ( v28 )
      {
        Pool2 = v28;
        v5 = 0;
        goto LABEL_31;
      }
      if ( (unsigned int)PsQueryProcessCommandLine(PROCESS, 0LL, 0, 0, NumberOfBytes) == -1073741820 )
      {
        Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'LCeS');
        if ( Pool2 )
        {
          if ( (int)PsQueryProcessCommandLine(PROCESS, (__int64)Pool2, NumberOfBytes[0], 0, NumberOfBytes) >= 0 )
          {
            v5 = 1;
            goto LABEL_31;
          }
          ExFreePoolWithTag(Pool2, 0);
        }
      }
      RtlInitUnicodeString(&DestinationString, &word_140B9AE10);
      v5 = 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, &word_140B9AE10);
      v5 = 0;
    }
    Pool2 = (unsigned __int16 *)&DestinationString;
LABEL_31:
    SeCaptureSubjectContext(&SubjectContext);
    memset_0(Src, 0, 0x418uLL);
    Src[0] = 5;
    Src[4] = 524422;
    Src[1] = 4688;
    v17 = **((_QWORD **)SubjectContext.PrimaryToken + 19);
    v18 = *((_QWORD *)SubjectContext.PrimaryToken + 3);
    if ( (_DWORD)v18 != (_DWORD)v15 || (v19 = 0, HIDWORD(v18) != HIDWORD(v29)) )
    {
      v19 = 1;
    }
    v20 = *(unsigned __int8 *)(v17 + 1);
    v40 = *((_QWORD *)SubjectContext.PrimaryToken + 3);
    v43 = Flink;
    v34 = v17;
    Src[7] = 4 * v20 + 8;
    Src[6] = 4;
    v37 = &SeSubsystemName;
    v46 = P;
    v35 = 1;
    v36 = 32;
    v21 = *(unsigned __int16 *)P + 16;
    v38 = 5;
    v45 = v21;
    v52 = v31;
    v22 = *Pool2 + 16;
    v39 = 8;
    v41 = 11;
    v42 = 8;
    v44 = 2;
    v47 = 21;
    v48 = 4;
    v49 = v13;
    v50 = 11;
    v51 = 8;
    v53 = 34;
    v54 = v22;
    v55 = Pool2;
    if ( v19 )
    {
      v56 = 35;
      v57 = 8;
      v58 = v15;
    }
    else
    {
      v56 = 6;
    }
    if ( NumberOfBytes[1] )
    {
      v59 = 21;
      v60 = 4;
      v61 = v9;
    }
    else
    {
      v59 = 2;
      v62 = v25;
      v60 = *(unsigned __int16 *)v25 + 16;
    }
    v65 = v26;
    v63 = 4;
    Src[2] = 11;
    v64 = 4 * (unsigned __int8)v26[1] + 8;
    SepAdtLogAuditRecord(Src);
    SeReleaseSubjectContext(&SubjectContext);
    goto LABEL_42;
  }
  v8 = *(void **)&NumberOfBytes[1];
  if ( !*(_QWORD *)(*(_QWORD *)&NumberOfBytes[1] + 848LL) )
  {
    *(_QWORD *)&NumberOfBytes[1] = 1844LL;
    v9 = 1844LL;
    goto LABEL_8;
  }
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(*(__int64 *)&NumberOfBytes[1], &v25);
  if ( AllocatedFullProcessImageName >= 0 )
  {
    NumberOfBytes[1] = 0;
    v9 = 0LL;
LABEL_8:
    ObfDereferenceObjectWithTag(v8, 'tlfD');
    goto LABEL_10;
  }
LABEL_41:
  SepAuditFailed(AllocatedFullProcessImageName);
LABEL_42:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  if ( v5 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
