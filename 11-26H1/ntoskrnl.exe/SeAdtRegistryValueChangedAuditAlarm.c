/*
 * XREFs of SeAdtRegistryValueChangedAuditAlarm
 * Callers:
 *     CmDeleteValueKey
 *     CmSetValueKey
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildRegistryValueString
 *     AdtpBuildReplacementString
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 *     SeCaptureSubjectContext
 *     SeExamineGlobalSacl
 *     SeExamineSacl
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepQueryNameString
 *     SeReleaseSubjectContext
 */

void __fastcall SeAdtRegistryValueChangedAuditAlarm(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        volatile signed __int64 *a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8)
{
  PACCESS_TOKEN ClientToken; // r15
  PACCESS_TOKEN PrimaryToken; // r13
  PACCESS_TOKEN v12; // rdx
  __int16 v13; // ax
  void *v14; // r8
  ACL *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  ACL *v18; // rcx
  __int16 v19; // ax
  void *v20; // r8
  __int64 v21; // rax
  ACL *v22; // rdx
  unsigned __int16 *v23; // rbx
  signed int AllocatedFullProcessImageName; // eax
  unsigned int v25; // edi
  unsigned int v26; // edx
  ULONG v27; // ecx
  ULONG v28; // ecx
  _KPROCESS *CurrentThreadProcess; // rax
  struct _LIST_ENTRY *Flink; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rax
  _QWORD **v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  int v38; // r9d
  int v39; // r11d
  BOOLEAN GenerateAudit; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN GenerateAlarm; // [rsp+41h] [rbp-BFh] BYREF
  char v42; // [rsp+42h] [rbp-BEh] BYREF
  char v43[5]; // [rsp+43h] [rbp-BDh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v45; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v46; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v47; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v48; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v49; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v50; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD Src[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  const int *v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+138h] [rbp+38h]
  int v59; // [rsp+13Ch] [rbp+3Ch]
  __int64 v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+158h] [rbp+58h]
  int v62; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int16 *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  unsigned __int16 *v66; // [rsp+190h] [rbp+90h]
  int v67; // [rsp+198h] [rbp+98h]
  int v68; // [rsp+19Ch] [rbp+9Ch]
  unsigned __int64 v69; // [rsp+1A0h] [rbp+A0h]
  int v70; // [rsp+1B8h] [rbp+B8h]
  int v71; // [rsp+1BCh] [rbp+BCh]
  UNICODE_STRING *v72; // [rsp+1D0h] [rbp+D0h]
  int v73; // [rsp+1D8h] [rbp+D8h]
  int v74; // [rsp+1DCh] [rbp+DCh]
  UNICODE_STRING *v75; // [rsp+1F0h] [rbp+F0h]
  int v76; // [rsp+1F8h] [rbp+F8h]
  int v77; // [rsp+1FCh] [rbp+FCh]
  UNICODE_STRING *v78; // [rsp+210h] [rbp+110h]
  int v79; // [rsp+218h] [rbp+118h]
  int v80; // [rsp+21Ch] [rbp+11Ch]
  UNICODE_STRING *v81; // [rsp+230h] [rbp+130h]
  int v82; // [rsp+238h] [rbp+138h]
  int v83; // [rsp+23Ch] [rbp+13Ch]
  UNICODE_STRING *v84; // [rsp+250h] [rbp+150h]
  int v85; // [rsp+258h] [rbp+158h]
  int v86; // [rsp+25Ch] [rbp+15Ch]
  struct _LIST_ENTRY *v87; // [rsp+260h] [rbp+160h]
  int v88; // [rsp+278h] [rbp+178h]
  int v89; // [rsp+27Ch] [rbp+17Ch]
  PVOID v90; // [rsp+290h] [rbp+190h]
  char v91; // [rsp+500h] [rbp+400h] BYREF
  char v92; // [rsp+520h] [rbp+420h] BYREF
  char v93; // [rsp+540h] [rbp+440h] BYREF

  memset_0(Src, 0, 0x418uLL);
  v49 = 0LL;
  v45 = 0LL;
  v50 = 0LL;
  v42 = 0;
  v46 = 0LL;
  v43[0] = 0;
  v47 = 0LL;
  P = 0LL;
  v48 = 0LL;
  GenerateAlarm = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  DestinationString = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  ClientToken = SubjectContext.ClientToken;
  PrimaryToken = SubjectContext.PrimaryToken;
  v12 = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    v12 = SubjectContext.ClientToken;
  }
  GenerateAudit = SeAuditingWithTokenForSubcategory(118, v12);
  if ( GenerateAudit )
  {
    v13 = *(_WORD *)(a2 + 2);
    v14 = PrimaryToken;
    if ( ClientToken )
    {
      v14 = ClientToken;
    }
    if ( (v13 & 0x10) == 0 )
    {
      v15 = 0LL;
LABEL_15:
      v18 = 0LL;
      goto LABEL_18;
    }
    if ( v13 >= 0 )
    {
      v15 = *(ACL **)(a2 + 24);
    }
    else
    {
      v16 = *(unsigned int *)(a2 + 12);
      if ( (_DWORD)v16 )
      {
        v15 = (ACL *)(a2 + v16);
      }
      else
      {
        v15 = 0LL;
      }
    }
    if ( v13 >= 0 )
    {
      v18 = *(ACL **)(a2 + 24);
    }
    else
    {
      v17 = *(unsigned int *)(a2 + 12);
      if ( !(_DWORD)v17 )
      {
        goto LABEL_15;
      }
      v18 = (ACL *)(a2 + v17);
    }
LABEL_18:
    SeExamineSacl(v18, v15, v14, 2u, 1u, &GenerateAudit, &GenerateAlarm);
    RtlInitUnicodeString(&DestinationString, L"Key");
    v19 = *(_WORD *)(a2 + 2);
    v20 = PrimaryToken;
    if ( ClientToken )
    {
      v20 = ClientToken;
    }
    if ( (v19 & 0x10) == 0 )
    {
      goto LABEL_23;
    }
    if ( v19 >= 0 )
    {
      v22 = *(ACL **)(a2 + 24);
    }
    else
    {
      v21 = *(unsigned int *)(a2 + 12);
      if ( !(_DWORD)v21 )
      {
LABEL_23:
        v22 = 0LL;
        goto LABEL_26;
      }
      v22 = (ACL *)(a2 + v21);
    }
LABEL_26:
    SeExamineGlobalSacl(&DestinationString, v22, v20, 2u, 1u, &GenerateAudit, &GenerateAlarm);
    if ( !GenerateAudit )
    {
      goto LABEL_61;
    }
    v23 = 0LL;
    if ( a5 )
    {
      AllocatedFullProcessImageName = SepQueryNameString(a5, &v45);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_52;
      }
      if ( v45 )
      {
        v23 = (unsigned __int16 *)v45;
      }
    }
    v25 = 4096;
    if ( a8 )
    {
      v26 = 4096;
      if ( *(_DWORD *)(a7 + 4) < 0x1000u )
      {
        v26 = *(_DWORD *)(a7 + 4);
      }
      AllocatedFullProcessImageName = AdtpBuildRegistryValueString(
                                        *(_DWORD *)a7,
                                        v26,
                                        *(unsigned int **)(a7 + 8),
                                        &v49,
                                        &v42);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_52;
      }
      v27 = *(_DWORD *)a7 + 1872;
      *(_DWORD *)&v46.Length = 1703936;
      v46.Buffer = (wchar_t *)&v91;
      AllocatedFullProcessImageName = AdtpBuildReplacementString(v27, &v46);
      if ( AllocatedFullProcessImageName < 0 )
      {
        goto LABEL_52;
      }
      if ( a8 == 2 )
      {
        RtlInitUnicodeString(&v50, L"-");
        RtlInitUnicodeString(&v47, L"-");
LABEL_43:
        *(_DWORD *)&v48.Length = 1703936;
        v48.Buffer = (wchar_t *)&v93;
        AllocatedFullProcessImageName = AdtpBuildReplacementString(a8 + 1904, &v48);
        if ( AllocatedFullProcessImageName >= 0 )
        {
          CurrentThreadProcess = PsGetCurrentThreadProcess();
          Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
          AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
          if ( AllocatedFullProcessImageName >= 0 )
          {
            Src[0] = 3;
            v31 = PrimaryToken;
            Src[4] = 524406;
            if ( ClientToken )
            {
              v31 = ClientToken;
            }
            Src[1] = 4657;
            Src[6] = 4;
            v56 = 32;
            v55 = 1;
            v32 = v31[19];
            v58 = 5;
            v59 = 8;
            Src[7] = 4 * *(unsigned __int8 *)(*(_QWORD *)v32 + 1LL) + 8;
            v33 = (_QWORD **)PrimaryToken;
            if ( ClientToken )
            {
              v33 = (_QWORD **)ClientToken;
              PrimaryToken = ClientToken;
            }
            v34 = *v33[19];
            v57 = &SeSubsystemName;
            v60 = *((_QWORD *)PrimaryToken + 3);
            v54 = v34;
            if ( v23 )
            {
              v35 = *v23;
              v61 = 1;
              v62 = v35 + 16;
              v63 = v23;
            }
            v65 = *a4 + 16;
            v64 = 1;
            v66 = a4;
            v67 = 11;
            v68 = 8;
            v69 = ObNormalizeHandleValue(a6);
            v90 = P;
            v71 = v48.Length + 16;
            v72 = &v48;
            v70 = v36;
            v74 = v46.Length + 16;
            v75 = &v46;
            v73 = v36;
            v77 = v49.Length + 16;
            v78 = &v49;
            v76 = v36;
            v80 = v47.Length + 16;
            v81 = &v47;
            v79 = v36;
            v83 = v50.Length + 16;
            v84 = &v50;
            v37 = *(unsigned __int16 *)P + 16;
            v82 = v36;
            v89 = v37;
            v85 = v38;
            v86 = v39;
            v87 = Flink;
            v88 = 2;
            Src[2] = 13;
            SepAdtLogAuditRecord(Src);
            goto LABEL_53;
          }
        }
LABEL_52:
        SepAuditFailed(AllocatedFullProcessImageName);
LABEL_53:
        if ( v42 )
        {
          ExFreePoolWithTag(v49.Buffer, 0);
        }
        if ( v43[0] )
        {
          ExFreePoolWithTag(v50.Buffer, 0);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0);
        }
        goto LABEL_61;
      }
    }
    else
    {
      RtlInitUnicodeString(&v49, L"-");
      RtlInitUnicodeString(&v46, L"-");
    }
    if ( *(_DWORD *)(a7 + 20) < 0x1000u )
    {
      v25 = *(_DWORD *)(a7 + 20);
    }
    AllocatedFullProcessImageName = AdtpBuildRegistryValueString(
                                      *(_DWORD *)(a7 + 16),
                                      v25,
                                      *(unsigned int **)(a7 + 24),
                                      &v50,
                                      v43);
    if ( AllocatedFullProcessImageName < 0 )
    {
      goto LABEL_52;
    }
    v28 = *(_DWORD *)(a7 + 16) + 1872;
    *(_DWORD *)&v47.Length = 1703936;
    v47.Buffer = (wchar_t *)&v92;
    AllocatedFullProcessImageName = AdtpBuildReplacementString(v28, &v47);
    if ( AllocatedFullProcessImageName < 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_43;
  }
LABEL_61:
  SeReleaseSubjectContext(&SubjectContext);
}
