/*
 * XREFs of SeSecurityDescriptorChangedAuditAlarm
 * Callers:
 *     NtSetSecurityObject
 * Callees:
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     SeCaptureSubjectContext
 *     SeMaximumAuditMask
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepAdtAuditThisEventWithContext
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAuditFailed
 *     SepIsAclEqual
 *     SepIsSidEqual
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SeReleaseSubjectContext
 */

void __fastcall SeSecurityDescriptorChangedAuditAlarm(
        __int64 a1,
        volatile signed __int64 *a2,
        UNICODE_STRING *a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6,
        int a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  int v15; // esi
  char v16; // al
  unsigned __int16 *v17; // r10
  char v18; // r15
  char v19; // al
  int v20; // edi
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // r12
  unsigned int v24; // ebx
  __int64 v25; // r15
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int16 v29; // ax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rcx
  int v33; // ebx
  unsigned __int16 *v34; // r9
  int v35; // r8d
  unsigned __int16 *v36; // r11
  unsigned __int16 *v37; // r14
  __int16 v38; // r12
  _WORD *v39; // r15
  __int64 v40; // r13
  int v41; // edx
  int v42; // ecx
  unsigned int v43; // eax
  int v44; // esi
  __int16 v45; // ax
  unsigned __int16 *v46; // rbx
  __int64 v47; // rsi
  unsigned int v48; // edi
  int v49; // eax
  UNICODE_STRING *v50; // rax
  __int64 v51; // rax
  unsigned __int16 v52; // ax
  __int16 v53; // ax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int16 v56; // ax
  __int64 v57; // rax
  __int16 v58; // ax
  __int64 v59; // rax
  unsigned __int16 v60; // ax
  ACCESS_MASK v61; // esi
  __int64 v62; // rax
  void *v63; // rdx
  SIZE_T v64; // rbx
  SIZE_T v65; // rbx
  bool v66; // zf
  SIZE_T v67; // rbx
  SIZE_T v68; // rbx
  __int64 v69; // rax
  void *v70; // rcx
  __int64 v71; // rax
  void *v72; // rdx
  __int64 v73; // rax
  void *v74; // rcx
  __int16 v75; // ax
  __int64 v76; // rax
  _WORD *v77; // rdx
  __int16 v78; // ax
  __int64 v79; // rax
  unsigned __int16 *v80; // rcx
  int v81; // [rsp+58h] [rbp-81h]
  unsigned __int16 *v82; // [rsp+60h] [rbp-79h]
  unsigned __int16 *v83; // [rsp+68h] [rbp-71h]
  unsigned __int16 *v84; // [rsp+70h] [rbp-69h]
  ACCESS_MASK AuditMask; // [rsp+78h] [rbp-61h] BYREF
  signed int v86; // [rsp+7Ch] [rbp-5Dh]
  int v87; // [rsp+80h] [rbp-59h]
  __int64 v88; // [rsp+88h] [rbp-51h]
  PACCESS_TOKEN Token; // [rsp+90h] [rbp-49h]
  PVOID P; // [rsp+98h] [rbp-41h] BYREF
  PVOID v91; // [rsp+A0h] [rbp-39h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-29h] BYREF
  void *Source1; // [rsp+D0h] [rbp-9h]
  int v94; // [rsp+128h] [rbp+4Fh]
  int v97; // [rsp+150h] [rbp+77h]

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  AuditMask = 0;
  P = 0LL;
  v91 = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  Token = PrimaryToken;
  if ( !PrimaryToken )
  {
    SepAuditFailed(-1073741700);
    return;
  }
  v86 = 0;
  v15 = 0;
  v16 = SepAdtAuditThisEventWithContext(0x8Eu, 1, 0, &SubjectContext);
  v17 = 0LL;
  v18 = v16;
  if ( v16 && a11 )
  {
    v15 = a8 & 0x20;
  }
  if ( (a7 & 0x1000000) != 0 )
  {
    v19 = SepAdtAuditThisEventWithContext(0x8Cu, 1, 0, &SubjectContext);
    v17 = 0LL;
    if ( v19 )
    {
      v15 |= a8 & 8;
    }
    if ( v18 && a12 )
    {
      v15 |= a8 & 0x40;
    }
  }
  if ( !a3 || !a3->Length )
  {
    a3 = 0LL;
    if ( a2 )
    {
      v49 = SepQueryTypeString((__int64)a2, &v91);
      v17 = 0LL;
      v86 = v49;
      if ( v49 < 0 )
      {
        goto LABEL_82;
      }
      v50 = 0LL;
      if ( v91 )
      {
        v50 = (UNICODE_STRING *)v91;
      }
      a3 = v50;
    }
  }
  v20 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = a7 & 0xFEFFFFFF;
  if ( (a7 & 0xFEFFFFFF) != 0 )
  {
    v53 = *(_WORD *)(a10 + 2);
    if ( (v53 & 0x10) == 0 )
    {
      goto LABEL_136;
    }
    if ( v53 >= 0 )
    {
      v55 = *(_QWORD *)(a10 + 24);
      goto LABEL_138;
    }
    v54 = *(unsigned int *)(a10 + 12);
    if ( (_DWORD)v54 )
    {
      v55 = a10 + v54;
    }
    else
    {
LABEL_136:
      v55 = 0LL;
    }
LABEL_138:
    SeMaximumAuditMask(v55, v24, (__int64)Token, &AuditMask);
    SeMaximumAuditMaskFromGlobalSacl(a3, v24, Token, &AuditMask);
    v17 = 0LL;
    if ( (AuditMask & 0x80000) != 0 && v18 )
    {
      v15 |= a8 & 0x10;
    }
  }
  v25 = a13;
  v26 = *(_WORD *)(a13 + 2);
  if ( (v26 & 0x10) == 0 )
  {
LABEL_64:
    v28 = 0LL;
    goto LABEL_16;
  }
  if ( v26 < 0 )
  {
    v27 = *(unsigned int *)(a13 + 12);
    if ( (_DWORD)v27 )
    {
      v28 = a13 + v27;
      goto LABEL_16;
    }
    goto LABEL_64;
  }
  v28 = *(_QWORD *)(a13 + 24);
LABEL_16:
  v88 = v28;
  if ( !a10 )
  {
    goto LABEL_21;
  }
  v29 = *(_WORD *)(a10 + 2);
  if ( (v29 & 0x10) == 0 )
  {
LABEL_65:
    v22 = 0LL;
    goto LABEL_21;
  }
  if ( v29 < 0 )
  {
    v30 = *(unsigned int *)(a10 + 12);
    if ( (_DWORD)v30 )
    {
      v22 = a10 + v30;
      goto LABEL_21;
    }
    goto LABEL_65;
  }
  v22 = *(_QWORD *)(a10 + 24);
LABEL_21:
  v31 = a9;
  if ( !a9 )
  {
    goto LABEL_22;
  }
  v56 = *(_WORD *)(a9 + 2);
  if ( (v56 & 0x10) == 0 )
  {
LABEL_141:
    v21 = 0LL;
    goto LABEL_22;
  }
  if ( v56 < 0 )
  {
    v57 = *(unsigned int *)(a9 + 12);
    if ( (_DWORD)v57 )
    {
      v21 = a9 + v57;
      goto LABEL_22;
    }
    goto LABEL_141;
  }
  v21 = *(_QWORD *)(a9 + 24);
LABEL_22:
  if ( !a11 )
  {
    goto LABEL_23;
  }
  v45 = *(_WORD *)(a11 + 2);
  if ( (v45 & 0x10) == 0 )
  {
    goto LABEL_69;
  }
  if ( v45 >= 0 )
  {
    v23 = *(_QWORD *)(a11 + 24);
  }
  else
  {
    v51 = *(unsigned int *)(a11 + 12);
    if ( !(_DWORD)v51 )
    {
LABEL_69:
      v23 = 0LL;
      goto LABEL_23;
    }
    v23 = a11 + v51;
  }
LABEL_23:
  if ( a12 )
  {
    v58 = *(_WORD *)(a12 + 2);
    if ( (v58 & 0x10) == 0 )
    {
      goto LABEL_143;
    }
    if ( v58 >= 0 )
    {
      v32 = *(_QWORD *)(a12 + 24);
      goto LABEL_25;
    }
    v59 = *(unsigned int *)(a12 + 12);
    if ( (_DWORD)v59 )
    {
      v32 = a12 + v59;
    }
    else
    {
LABEL_143:
      v32 = 0LL;
    }
  }
  else
  {
    v32 = 0LL;
  }
LABEL_25:
  if ( v28 && *(_WORD *)(v28 + 4) )
  {
    if ( !v15 )
    {
      goto LABEL_59;
    }
    v87 = 0;
    LOWORD(v33) = 0;
    v81 = 0;
    Source1 = (void *)(v28 + 8);
    v34 = 0LL;
    v94 = 0;
    LOWORD(v35) = 0;
    v82 = 0LL;
    v36 = 0LL;
    v97 = 0;
    v84 = 0LL;
    v83 = 0LL;
    if ( v22 )
    {
      v60 = *(_WORD *)(v22 + 4);
      if ( v60 )
      {
        v34 = (unsigned __int16 *)(v22 + 8);
        LOWORD(v35) = *(_WORD *)(v22 + 4);
        v82 = (unsigned __int16 *)(v22 + 8);
        v97 = v60;
      }
    }
    if ( v21 && *(_WORD *)(v21 + 4) )
    {
      v37 = (unsigned __int16 *)(v21 + 8);
      v94 = *(unsigned __int16 *)(v21 + 4);
    }
    else
    {
      v37 = 0LL;
    }
    if ( v23 )
    {
      v52 = *(_WORD *)(v23 + 4);
      if ( v52 )
      {
        v36 = (unsigned __int16 *)(v23 + 8);
        LOWORD(v33) = *(_WORD *)(v23 + 4);
        v84 = (unsigned __int16 *)(v23 + 8);
        v81 = v52;
      }
    }
    if ( v32 && *(_WORD *)(v32 + 4) )
    {
      v17 = (unsigned __int16 *)(v32 + 8);
      v38 = *(_WORD *)(v32 + 4);
      v83 = (unsigned __int16 *)(v32 + 8);
    }
    else
    {
      v38 = 0;
    }
    v39 = Source1;
    v40 = v88;
    while ( 1 )
    {
      v41 = *(unsigned __int8 *)v39;
      if ( (unsigned __int8)v41 > 0xEu && v41 != 15 && v41 != 16 )
      {
        switch ( v41 )
        {
          case 17:
            if ( (v15 & 0x10) == 0 )
            {
              goto LABEL_44;
            }
            if ( v37 )
            {
              if ( v39[1] == v37[1] )
              {
                v67 = v37[1];
                if ( RtlCompareMemory(v39, v37, v67) == v67 )
                {
                  v34 = v82;
                  v66 = v94 == 1;
                  v42 = v94 - 1;
                  v17 = v83;
                  v36 = v84;
                  LOWORD(v35) = v97;
                  LOWORD(v33) = v81;
                  --v94;
                  if ( v66 )
                  {
                    v37 = 0LL;
                  }
                  else
                  {
                    v37 = (unsigned __int16 *)((char *)v37 + v37[1]);
                  }
                  goto LABEL_45;
                }
              }
            }
            v34 = v82;
            v20 |= 0x10u;
            v15 &= ~0x10u;
            goto LABEL_41;
          case 18:
            if ( (v15 & 0x20) == 0 )
            {
              goto LABEL_44;
            }
            if ( v36 && v39[1] == v36[1] )
            {
              v65 = v36[1];
              if ( RtlCompareMemory(v39, v36, v65) == v65 )
              {
                HIWORD(v33) = HIWORD(v81);
                v34 = v82;
                v66 = (_WORD)v81 == 1;
                LOWORD(v33) = v81 - 1;
                v17 = v83;
                LOWORD(v35) = v97;
                v42 = v94;
                v81 = v33;
                if ( v66 )
                {
                  v36 = 0LL;
                }
                else
                {
                  v36 = (unsigned __int16 *)((char *)v84 + v84[1]);
                }
                v84 = v36;
                goto LABEL_45;
              }
              v36 = v84;
            }
            v34 = v82;
            v20 |= 0x20u;
            v17 = v83;
            v15 &= ~0x20u;
            goto LABEL_43;
          case 19:
            if ( (v15 & 0x40) == 0 )
            {
              goto LABEL_44;
            }
            if ( v17 && v39[1] == v17[1] )
            {
              v64 = v17[1];
              if ( RtlCompareMemory(v39, v17, v64) == v64 )
              {
                v34 = v82;
                v36 = v84;
                LOWORD(v35) = v97;
                LOWORD(v33) = v81;
                v42 = v94;
                if ( --v38 )
                {
                  v17 = (unsigned __int16 *)((char *)v83 + v83[1]);
                }
                else
                {
                  v17 = 0LL;
                }
                v83 = v17;
                goto LABEL_45;
              }
              v17 = v83;
            }
            v34 = v82;
            v20 |= 0x40u;
            v15 &= ~0x40u;
LABEL_42:
            v36 = v84;
LABEL_43:
            LOWORD(v33) = v81;
            LOWORD(v35) = v97;
            goto LABEL_44;
        }
      }
      if ( (v15 & 8) != 0 )
      {
        if ( v34 && *(_BYTE *)v34 == (_BYTE)v41 && v39[1] == v34[1] )
        {
          v68 = v34[1];
          if ( RtlCompareMemory(v39, v34, v68) == v68 )
          {
            HIWORD(v35) = HIWORD(v97);
            v17 = v83;
            v66 = (_WORD)v97 == 1;
            LOWORD(v35) = v97 - 1;
            v36 = v84;
            LOWORD(v33) = v81;
            v42 = v94;
            v97 = v35;
            if ( v66 )
            {
              v34 = 0LL;
            }
            else
            {
              v34 = (unsigned __int16 *)((char *)v82 + v82[1]);
            }
            v82 = v34;
            goto LABEL_45;
          }
          v34 = v82;
        }
        v20 |= 8u;
        v15 &= ~8u;
LABEL_41:
        v17 = v83;
        goto LABEL_42;
      }
LABEL_44:
      v42 = v94;
LABEL_45:
      v43 = *(unsigned __int16 *)(v40 + 4);
      if ( ++v87 < v43 )
      {
        v39 = (_WORD *)((char *)v39 + (unsigned __int16)v39[1]);
        if ( v15 )
        {
          continue;
        }
      }
      v25 = a13;
      if ( (_WORD)v35 )
      {
        v20 |= v15 & 8;
      }
      if ( (_WORD)v33 )
      {
        v20 |= v15 & 0x20;
      }
      if ( v38 )
      {
        v20 |= v15 & 0x40;
      }
      v31 = a9;
      if ( v42 )
      {
        v44 = v15 & 0x10;
        goto LABEL_54;
      }
      goto LABEL_59;
    }
  }
  if ( v22 && *(_WORD *)(v22 + 4) )
  {
    v20 = v15 & 8;
  }
  if ( v21 && *(_WORD *)(v21 + 4) )
  {
    v20 |= v15 & 0x10;
  }
  if ( v23 && *(_WORD *)(v23 + 4) )
  {
    v20 |= v15 & 0x20;
  }
  if ( v32 && *(_WORD *)(v32 + 4) )
  {
    v44 = v15 & 0x40;
LABEL_54:
    v20 |= v44;
  }
LABEL_59:
  if ( v31 )
  {
    v61 = AuditMask;
    if ( (AuditMask & 0x80000) != 0 )
    {
      if ( (a8 & 1) != 0 )
      {
        if ( *(__int16 *)(v25 + 2) >= 0 )
        {
          v63 = *(void **)(v25 + 8);
        }
        else
        {
          v62 = *(unsigned int *)(v25 + 4);
          v63 = (_DWORD)v62 ? (void *)(v25 + v62) : 0LL;
        }
        if ( *(__int16 *)(v31 + 2) >= 0 )
        {
          v70 = *(void **)(v31 + 8);
        }
        else
        {
          v69 = *(unsigned int *)(v31 + 4);
          v70 = (_DWORD)v69 ? (void *)(v31 + v69) : 0LL;
        }
        if ( !SepIsSidEqual(v70, v63) )
        {
          v20 |= 1u;
        }
      }
      if ( (a8 & 2) != 0 )
      {
        if ( *(__int16 *)(v25 + 2) >= 0 )
        {
          v72 = *(void **)(v25 + 16);
        }
        else
        {
          v71 = *(unsigned int *)(v25 + 8);
          v72 = (_DWORD)v71 ? (void *)(v25 + v71) : 0LL;
        }
        if ( *(__int16 *)(v31 + 2) >= 0 )
        {
          v74 = *(void **)(v31 + 16);
        }
        else
        {
          v73 = *(unsigned int *)(v31 + 8);
          v74 = (_DWORD)v73 ? (void *)(v31 + v73) : 0LL;
        }
        if ( !SepIsSidEqual(v74, v72) )
        {
          v20 |= 2u;
        }
      }
    }
    if ( (v61 & 0x40000) != 0 )
    {
      v75 = *(_WORD *)(v25 + 2);
      if ( (v75 & 4) != 0 )
      {
        if ( v75 >= 0 )
        {
          v77 = *(_WORD **)(v25 + 32);
LABEL_213:
          v78 = *(_WORD *)(v31 + 2);
          if ( (v78 & 4) != 0 )
          {
            if ( v78 >= 0 )
            {
              v80 = *(unsigned __int16 **)(v31 + 32);
LABEL_219:
              if ( !SepIsAclEqual(v80, v77) )
              {
                v20 |= 4u;
              }
              goto LABEL_60;
            }
            v79 = *(unsigned int *)(v31 + 16);
            if ( (_DWORD)v79 )
            {
              v80 = (unsigned __int16 *)(v31 + v79);
              goto LABEL_219;
            }
          }
          v80 = 0LL;
          goto LABEL_219;
        }
        v76 = *(unsigned int *)(v25 + 16);
        if ( (_DWORD)v76 )
        {
          v77 = (_WORD *)(v25 + v76);
          goto LABEL_213;
        }
      }
      v77 = 0LL;
      goto LABEL_213;
    }
  }
LABEL_60:
  if ( v20 )
  {
    v46 = 0LL;
    if ( !a2 )
    {
LABEL_74:
      v47 = **((_QWORD **)Token + 19);
      if ( (v20 & 8) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          &a3->Length,
          v46,
          a5,
          v47,
          a10,
          8u,
          v25);
      }
      if ( (v20 & 0x20) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          &a3->Length,
          v46,
          a5,
          v47,
          a11,
          0x20u,
          v25);
      }
      if ( (v20 & 0x40) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          &a3->Length,
          v46,
          a5,
          v47,
          a12,
          0x40u,
          v25);
      }
      v48 = v20 & 0xFFFFFF97;
      if ( v48 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          &a3->Length,
          v46,
          a5,
          v47,
          a9,
          v48,
          v25);
      }
      goto LABEL_82;
    }
    v86 = SepQueryNameString(a2, &P);
    if ( v86 >= 0 )
    {
      if ( P )
      {
        v46 = (unsigned __int16 *)P;
      }
      goto LABEL_74;
    }
LABEL_82:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v91 )
    {
      ExFreePoolWithTag(v91, 0);
    }
  }
  if ( v86 < 0 )
  {
    SepAuditFailed(v86);
  }
  SeReleaseSubjectContext(&SubjectContext);
}
