/*
 * XREFs of RtlpSetSecurityObject
 * Callers:
 *     CmpSetSecurityDescriptorInfo
 *     IopSetDeviceSecurityDescriptor
 *     ObSetSecurityDescriptorInfo
 *     SeDefaultObjectMethod
 *     SeSetSecurityDescriptorInfo
 *     SeSetSecurityDescriptorInfoEx
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     RtlFindAceBySid
 *     RtlFindAceByType
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpNormalizeAcl
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominates
 *     RtlValidSid
 *     SeCaptureSubjectContext
 *     SepCopyTokenIntegrity
 *     SepLocateTokenTrustLevel
 *     SepValidOwnerSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheckEx
 */

__int64 __fastcall RtlpSetSecurityObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char **a4,
        __int16 a5,
        int a6,
        __int64 a7,
        __int64 *a8)
{
  ACL *v8; // rbx
  unsigned int v11; // esi
  void *v12; // r13
  __int64 *p_SubjectContext; // r15
  __int16 v14; // ax
  __int64 v15; // rax
  ACL *v16; // r14
  char *v17; // rax
  __int16 v18; // cx
  __int64 v19; // rcx
  char *v20; // r8
  __int16 v21; // r9
  __int64 v22; // rax
  bool v23; // zf
  char *v24; // rax
  char *v25; // rax
  __int64 v26; // rcx
  char *v27; // rcx
  int v28; // edx
  unsigned __int16 *v29; // rsi
  __int16 v30; // cx
  ACL *v31; // r10
  void *v32; // r14
  int v33; // eax
  int v34; // edx
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  __int64 v38; // r14
  unsigned int v39; // esi
  char *PoolWithTag; // rbx
  int v41; // eax
  int v42; // eax
  void *v43; // rcx
  __int64 v44; // rcx
  int v45; // edi
  char *v46; // r14
  void *v47; // rcx
  char *v48; // rdx
  PACL v49; // rdi
  __int64 AclSize; // r9
  __int64 v51; // rax
  __int64 v52; // rsi
  char *v53; // r14
  int valid; // ebx
  ACL *v55; // rdi
  void *v56; // r14
  void *v57; // r12
  _DWORD *TokenTrustLevel; // r13
  PACL v60; // r13
  char v61; // al
  PACL v62; // r8
  int v63; // edx
  int v64; // r10d
  ULONG v65; // ecx
  int v66; // r9d
  int v67; // edx
  unsigned __int64 v68; // r10
  ULONG v69; // ecx
  int v70; // edx
  __int64 v71; // r11
  int v72; // edx
  __int64 v73; // r9
  char *v74; // rax
  __int16 v75; // cx
  __int64 v76; // rcx
  ACL *v77; // rbx
  char *v78; // rbx
  _DWORD *AceByType; // rax
  _DWORD *v80; // rsi
  PSID SeMediumMandatorySid; // r13
  __int64 v82; // rbx
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v84; // rax
  __int64 v85; // r8
  _DWORD *v86; // rbx
  __int64 v87; // rax
  __int16 v88; // r9
  int v89; // r10d
  __int16 v90; // ax
  __int16 v91; // cx
  int v92; // eax
  __int16 v93; // r8
  int v94; // edx
  __int16 v95; // r8
  int v96; // edx
  __int16 v97; // r9
  __int16 v98; // r8
  int v99; // edx
  void *v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rax
  __int16 v103; // ax
  __int64 v104; // rcx
  unsigned __int8 *AceBySid; // rax
  unsigned __int8 v106; // cl
  __int64 v107; // rax
  __int64 v108; // rax
  unsigned __int8 *v109; // r11
  int v110; // eax
  PSID v111; // rbx
  __int16 v112; // ax
  unsigned int v113; // edx
  char *v114; // rax
  __int16 v115; // dx
  __int64 v116; // r8
  unsigned __int8 *v117; // r10
  char v118; // al
  BOOLEAN Dominates[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v120; // [rsp+5Ch] [rbp-ACh]
  __int64 v121; // [rsp+60h] [rbp-A8h]
  PACL Acl; // [rsp+68h] [rbp-A0h]
  ULONG Index; // [rsp+70h] [rbp-98h] BYREF
  char v124; // [rsp+74h] [rbp-94h] BYREF
  bool v125; // [rsp+75h] [rbp-93h]
  __int16 v126; // [rsp+76h] [rbp-92h]
  char v127; // [rsp+78h] [rbp-90h]
  char v128; // [rsp+79h] [rbp-8Fh]
  int v129; // [rsp+7Ch] [rbp-8Ch] BYREF
  char v130; // [rsp+80h] [rbp-88h]
  char v131; // [rsp+81h] [rbp-87h]
  char v132; // [rsp+82h] [rbp-86h]
  char v133; // [rsp+83h] [rbp-85h]
  char v134; // [rsp+84h] [rbp-84h]
  char v135; // [rsp+85h] [rbp-83h]
  unsigned int v136; // [rsp+88h] [rbp-80h]
  char v137; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v138; // [rsp+90h] [rbp-78h] BYREF
  void *v139; // [rsp+98h] [rbp-70h]
  void *v140; // [rsp+A0h] [rbp-68h]
  size_t v141; // [rsp+A8h] [rbp-60h]
  PVOID v142; // [rsp+B0h] [rbp-58h]
  PVOID v143; // [rsp+B8h] [rbp-50h]
  PVOID v144; // [rsp+C0h] [rbp-48h]
  __int64 v145; // [rsp+C8h] [rbp-40h]
  __int16 v146; // [rsp+D0h] [rbp-38h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-34h]
  char *v148; // [rsp+E0h] [rbp-28h]
  PVOID v149; // [rsp+E8h] [rbp-20h]
  void *Src[2]; // [rsp+F0h] [rbp-18h] BYREF
  PVOID v151; // [rsp+100h] [rbp-8h] BYREF
  PVOID P; // [rsp+108h] [rbp+0h]
  __int64 v153; // [rsp+110h] [rbp+8h] BYREF
  __int64 v154; // [rsp+118h] [rbp+10h] BYREF
  __int64 v155; // [rsp+120h] [rbp+18h] BYREF
  __int64 v156; // [rsp+128h] [rbp+20h] BYREF
  __int64 v157; // [rsp+130h] [rbp+28h] BYREF
  ACL *v158; // [rsp+138h] [rbp+30h] BYREF
  __int64 v159; // [rsp+140h] [rbp+38h] BYREF
  _DWORD v160[12]; // [rsp+148h] [rbp+40h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+178h] [rbp+70h] BYREF

  v8 = 0LL;
  v11 = a2;
  v12 = 0LL;
  p_SubjectContext = a8;
  Size[0] = a6;
  v145 = a7;
  LOBYTE(v121) = 0;
  v124 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  v155 = 0LL;
  v142 = 0LL;
  v154 = 0LL;
  v149 = 0LL;
  v156 = 0LL;
  v144 = 0LL;
  v157 = 0LL;
  v143 = 0LL;
  v158 = 0LL;
  v14 = *(_WORD *)(a3 + 2);
  v136 = a2;
  v138 = 0;
  P = 0LL;
  v159 = 0LL;
  v151 = 0LL;
  v153 = 0LL;
  v129 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( (v14 & 0x10) != 0 )
  {
    if ( v14 >= 0 )
    {
      v16 = *(ACL **)(a3 + 24);
    }
    else
    {
      v15 = *(unsigned int *)(a3 + 12);
      if ( (_DWORD)v15 )
      {
        v16 = (ACL *)(a3 + v15);
      }
      else
      {
        v16 = 0LL;
      }
    }
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *a4;
  v18 = *((_WORD *)*a4 + 1);
  if ( (v18 & 0x10) != 0 )
  {
    if ( v18 >= 0 )
    {
      v8 = (ACL *)*((_QWORD *)v17 + 3);
    }
    else
    {
      v19 = *((unsigned int *)v17 + 3);
      if ( (_DWORD)v19 )
      {
        v8 = (ACL *)&v17[v19];
      }
    }
  }
  Acl = v8;
  if ( !a8 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = (__int64 *)&SubjectContext;
  }
  v20 = *a4;
  if ( *((__int16 *)*a4 + 1) >= 0 )
  {
    valid = -1073741593;
    goto LABEL_77;
  }
  v21 = *(_WORD *)(a3 + 2);
  v131 = 0;
  v146 = v21 & 0x80;
  v137 = (v21 & 0x40) != 0;
  if ( (v11 & 0x10000) != 0 )
  {
    v112 = v11;
    v113 = v11 & 0xFFFFFE00 | 0x17F;
    if ( (v11 & 0x80u) != 0 )
    {
      v113 = v11 | 0x1FF;
    }
    v11 = v113 & 0xFFFFFEFF;
    if ( (v112 & 0x100) != 0 )
    {
      v11 = v113;
    }
    if ( !v8 && !v16 )
    {
      v11 &= 0xFFFFFE07;
      if ( (v21 & 0x10) == 0 )
      {
        v136 = v11;
        if ( (v21 & 0x800) != 0 )
        {
          v131 = 1;
        }
        goto LABEL_13;
      }
      v11 |= 8u;
    }
    v136 = v11;
  }
LABEL_13:
  if ( (v11 & 1) != 0 )
  {
    v125 = (v11 & 4) == 0;
    if ( v21 >= 0 )
    {
      v24 = *(char **)(a3 + 8);
    }
    else
    {
      v101 = *(unsigned int *)(a3 + 4);
      if ( (_DWORD)v101 )
      {
        v24 = (char *)(a3 + v101);
      }
      else
      {
        v24 = 0LL;
      }
    }
    v139 = v24;
    v132 = 1;
    if ( (a5 & 8) != 0 )
    {
      v125 = (v11 & 4) == 0;
    }
    else
    {
      if ( !SepValidOwnerSubjectContext(p_SubjectContext, v24, (v21 & 0x80) != 0) )
      {
        goto LABEL_271;
      }
      v24 = (char *)v139;
    }
  }
  else
  {
    v22 = *((unsigned int *)v20 + 1);
    if ( !(_DWORD)v22 )
    {
      goto LABEL_271;
    }
    v23 = &v20[v22] == 0LL;
    v24 = &v20[v22];
    v132 = 0;
    v139 = v24;
    v125 = 0;
    if ( v23 )
    {
      goto LABEL_271;
    }
  }
  if ( !RtlValidSid(v24) )
  {
LABEL_271:
    valid = -1073741734;
    goto LABEL_77;
  }
  if ( (v11 & 2) != 0 )
  {
    if ( *(__int16 *)(a3 + 2) >= 0 )
    {
      v27 = *(char **)(a3 + 16);
    }
    else
    {
      v102 = *(unsigned int *)(a3 + 8);
      if ( !(_DWORD)v102 )
      {
        v27 = 0LL;
        v133 = 1;
        goto LABEL_21;
      }
      v27 = (char *)(a3 + v102);
    }
    v133 = 1;
  }
  else
  {
    v25 = *a4;
    v133 = 0;
    if ( *((__int16 *)v25 + 1) >= 0 )
    {
      v27 = (char *)*((_QWORD *)v25 + 2);
    }
    else
    {
      v26 = *((unsigned int *)v25 + 2);
      if ( !(_DWORD)v26 )
      {
LABEL_261:
        valid = -1073741733;
        goto LABEL_77;
      }
      v27 = &v25[v26];
    }
  }
LABEL_21:
  v140 = v27;
  if ( !v27 || !RtlValidSid(v27) )
  {
    goto LABEL_261;
  }
  v135 = 0;
  v28 = 0x8000;
  v120 = 0x8000;
  v134 = 0;
  v126 = 0;
  v127 = 0;
  v128 = 0;
  if ( (v11 & 0x1F8) == 0 )
  {
    v29 = (unsigned __int16 *)v8;
    Src[0] = v8;
LABEL_25:
    Dominates[0] = 0;
    if ( (v136 & 4) == 0 )
    {
      v74 = *a4;
      v75 = *((_WORD *)*a4 + 1);
      if ( (v75 & 4) != 0 )
      {
        if ( v75 < 0 )
        {
          v76 = *((unsigned int *)v74 + 4);
          if ( (_DWORD)v76 )
          {
            v31 = (ACL *)&v74[v76];
            Acl = (PACL)&v74[v76];
          }
          else
          {
            v31 = 0LL;
            Acl = 0LL;
          }
          goto LABEL_34;
        }
        v31 = (ACL *)*((_QWORD *)v74 + 4);
      }
      else
      {
        v31 = 0LL;
      }
      Acl = v31;
LABEL_34:
      v36 = *((unsigned __int8 *)v139 + 1);
      v37 = *((unsigned __int8 *)v140 + 1);
      LODWORD(v141) = v36;
      LODWORD(v148) = v37;
      if ( v29 )
      {
        v38 = (v29[1] + 3) & 0xFFFFFFFC;
      }
      else
      {
        v38 = 0LL;
      }
      if ( v31 )
      {
        v39 = (v31->AclSize + 3) & 0xFFFFFFFC;
      }
      else
      {
        v39 = 0;
      }
      v138 = v39;
      PoolWithTag = (char *)ExAllocatePoolWithTag(
                              (POOL_TYPE)(Size[0] | 0x400),
                              v39 + (unsigned int)v38 + 4 * (v37 + v36) + 36,
                              'dSeS');
      if ( !PoolWithTag )
      {
        valid = -1073741801;
LABEL_63:
        v55 = (ACL *)v143;
LABEL_64:
        if ( Dominates[0] )
        {
          ExFreePoolWithTag(P, 0);
        }
        v29 = (unsigned __int16 *)Src[0];
        v56 = v142;
        v57 = v144;
        goto LABEL_67;
      }
      v41 = v141;
      *(_OWORD *)PoolWithTag = 0LL;
      Size[0] = 4 * v41 + 8;
      LODWORD(v141) = 4 * (_DWORD)v148 + 8;
      v23 = v131 == 0;
      *((_DWORD *)PoolWithTag + 4) = 0;
      v42 = v120;
      *PoolWithTag = 1;
      if ( !v23 )
      {
        v42 |= 0x800u;
        v120 = v42;
      }
      *((_WORD *)PoolWithTag + 1) |= v42;
      if ( (*(_WORD *)(a3 + 2) & 0x4000) != 0 )
      {
        v118 = *(_BYTE *)(a3 + 1);
        *((_WORD *)PoolWithTag + 1) |= 0x4000u;
        PoolWithTag[1] = v118;
      }
      if ( !Src[0] )
      {
        goto LABEL_117;
      }
      v43 = PoolWithTag + 20;
      if ( (a5 & 0x4000) != 0 )
      {
        RtlpNormalizeAcl((__int64)v43, (__int64)Src[0], (_DWORD *)v145);
        if ( !*((_WORD *)PoolWithTag + 12) )
        {
          goto LABEL_117;
        }
        v38 = *((unsigned __int16 *)PoolWithTag + 11);
      }
      else
      {
        memmove(v43, Src[0], *((unsigned __int16 *)Src[0] + 1));
        RtlpApplyAclToObject((__int64)(PoolWithTag + 20), (_DWORD *)v145);
        v44 = *((unsigned __int16 *)Src[0] + 1);
        if ( (unsigned int)v38 > (unsigned int)v44 )
        {
          memset_0(&PoolWithTag[v44 + 20], 0, (unsigned int)(v38 - v44));
        }
      }
      if ( PoolWithTag != (char *)-20LL )
      {
        v45 = 20;
        v46 = &PoolWithTag[v38];
LABEL_49:
        v23 = (v120 & 0x10) == 0;
        v47 = v46 + 20;
        v48 = PoolWithTag;
        *((_DWORD *)PoolWithTag + 3) = v45;
        if ( v23 )
        {
          *((_WORD *)PoolWithTag + 1) |= *((_WORD *)*a4 + 1) & 0x2830;
          v47 = v46 + 20;
        }
        v49 = Acl;
        if ( Acl )
        {
          memmove(v47, Acl, Acl->AclSize);
          RtlpApplyAclToObject((__int64)(v46 + 20), (_DWORD *)v145);
          v47 = v46 + 20;
          v48 = PoolWithTag;
          *((_DWORD *)PoolWithTag + 4) = (_DWORD)v46 + 20 - (_DWORD)PoolWithTag;
          AclSize = v49->AclSize;
          if ( v39 > (unsigned int)AclSize )
          {
            memset_0(&v46[AclSize + 20], 0, v39 - (unsigned int)AclSize);
            v47 = v46 + 20;
            v48 = PoolWithTag;
          }
        }
        else
        {
          *((_DWORD *)PoolWithTag + 4) = 0;
        }
        if ( (v120 & 4) == 0 )
        {
          *((_WORD *)PoolWithTag + 1) |= *((_WORD *)*a4 + 1) & 0x140C;
          if ( v125 )
          {
            v160[0] = 257;
            v160[1] = 50331648;
            v160[2] = 4;
            Index = 0;
            while ( 1 )
            {
              v103 = *((_WORD *)PoolWithTag + 1);
              if ( (v103 & 4) != 0 )
              {
                if ( v103 >= 0 )
                {
                  v104 = *((_QWORD *)PoolWithTag + 4);
                }
                else
                {
                  v107 = *((unsigned int *)PoolWithTag + 4);
                  v104 = (_DWORD)v107 ? (__int64)&PoolWithTag[v107] : 0LL;
                }
              }
              else
              {
                v104 = 0LL;
              }
              AceBySid = RtlFindAceBySid(v104, v160, &Index);
              if ( !AceBySid )
              {
                break;
              }
              v106 = AceBySid[1] & 0xF4 | 8;
              ++Index;
              AceBySid[1] = v106;
            }
            v39 = v138;
            v48 = PoolWithTag;
          }
          v47 = v46 + 20;
        }
        if ( *((_DWORD *)v48 + 4) && (a5 & 0x4000) != 0 )
        {
          RtlpNormalizeAcl((__int64)v47, (__int64)v47, 0LL);
          v39 = *((unsigned __int16 *)v46 + 11);
        }
        v51 = v39;
        v52 = Size[0];
        v53 = &v46[v51];
        memmove(v53 + 20, v139, Size[0]);
        *((_DWORD *)PoolWithTag + 1) = (_DWORD)v53 + 20 - (_DWORD)PoolWithTag;
        if ( !v132 )
        {
          *((_WORD *)PoolWithTag + 1) |= *((_WORD *)*a4 + 1) & 1;
        }
        memmove(&v53[v52 + 20], v140, (unsigned int)v141);
        v23 = v133 == 0;
        *((_DWORD *)PoolWithTag + 2) = (_DWORD)v53 + v52 + 20 - (_DWORD)PoolWithTag;
        if ( v23 )
        {
          *((_WORD *)PoolWithTag + 1) |= *((_WORD *)*a4 + 1) & 2;
        }
        *a4 = PoolWithTag;
        valid = 0;
        goto LABEL_63;
      }
LABEL_117:
      v46 = PoolWithTag;
      v45 = 0;
      goto LABEL_49;
    }
    v30 = *(_WORD *)(a3 + 2);
    if ( (a5 & 1) == 0 )
    {
      if ( (v30 & 4) != 0 )
      {
        if ( v30 < 0 )
        {
          v87 = *(unsigned int *)(a3 + 16);
          if ( (_DWORD)v87 )
          {
            v31 = (ACL *)(a3 + v87);
          }
          else
          {
            v31 = 0LL;
          }
        }
        else
        {
          v31 = *(ACL **)(a3 + 32);
        }
      }
      else
      {
        v31 = 0LL;
      }
      v32 = P;
      Acl = v31;
      v33 = v28 | v30 & 0x1000;
      v34 = v33 | 4;
      v35 = v33 | 0x404;
      if ( (v30 & 0x500) == 0x500 )
      {
        v34 = v35;
      }
      v120 = v34;
LABEL_33:
      if ( v146 )
      {
        valid = RtlpCreateServerAcl(
                  (__int64)v31,
                  v137,
                  *(unsigned __int8 **)(*(_QWORD *)(p_SubjectContext[2] + 152)
                                      + 16LL * *(unsigned int *)(p_SubjectContext[2] + 144)),
                  &v158,
                  &v124);
        LOBYTE(v121) = v124;
        if ( valid < 0 )
        {
          v55 = v158;
          goto LABEL_64;
        }
        v77 = v158;
        v143 = v158;
        if ( v124 )
        {
          if ( Dominates[0] )
          {
            ExFreePoolWithTag(v32, 0);
          }
          LOBYTE(v121) = 0;
          Dominates[0] = 1;
          P = v77;
        }
        v31 = v77;
        Acl = v77;
      }
      goto LABEL_34;
    }
    if ( (v30 & 4) != 0 )
    {
      if ( v30 >= 0 )
      {
        v109 = *(unsigned __int8 **)(a3 + 32);
      }
      else
      {
        v108 = *(unsigned int *)(a3 + 16);
        if ( (_DWORD)v108 )
        {
          v109 = (unsigned __int8 *)(a3 + v108);
        }
        else
        {
          v109 = 0LL;
        }
      }
    }
    else
    {
      v109 = 0LL;
    }
    v114 = *a4;
    v115 = *((_WORD *)*a4 + 1);
    if ( (v115 & 4) != 0 )
    {
      if ( v115 >= 0 )
      {
        v117 = (unsigned __int8 *)*((_QWORD *)v114 + 4);
      }
      else
      {
        v116 = *((unsigned int *)v114 + 4);
        if ( (_DWORD)v116 )
        {
          v117 = (unsigned __int8 *)&v114[v116];
        }
        else
        {
          v117 = 0LL;
        }
      }
    }
    else
    {
      v117 = 0LL;
    }
    valid = RtlpComputeMergedAcl(
              v117,
              v115 & 0x140C,
              v109,
              v30 & 0x140C,
              (unsigned __int8 *)v139,
              (unsigned __int8 *)v140,
              (_DWORD *)v145,
              1,
              (PVOID *)&v159,
              &v129);
    if ( valid >= 0 )
    {
      v32 = (void *)v159;
      v31 = (ACL *)v159;
      Dominates[0] = 1;
      P = (PVOID)v159;
      v120 |= v129 & 0x1408 | 4;
      Acl = (PACL)v159;
      goto LABEL_33;
    }
    goto LABEL_221;
  }
  LODWORD(v141) = v11 & 0x10;
  if ( (v11 & 0x10) != 0 )
  {
    v78 = 0LL;
    v148 = 0LL;
    v130 = 0;
    Index = 0;
    while ( 1 )
    {
      AceByType = RtlFindAceByType(v16, 0x11u, &Index);
      v80 = AceByType;
      if ( AceByType )
      {
        if ( (AceByType[1] & 0xFFFFFFF8) != 0 )
        {
          break;
        }
        v78 = (char *)(AceByType + 2);
        v130 = *((_BYTE *)AceByType + 1);
        v148 = (char *)(AceByType + 2);
      }
      Dominates[0] = 0;
      *(_OWORD *)Src = 0LL;
      if ( v78 )
      {
        SeMediumMandatorySid = v78;
      }
      else
      {
        SeMediumMandatorySid = SeExports->SeMediumMandatorySid;
      }
      v82 = *p_SubjectContext;
      if ( !*p_SubjectContext )
      {
        v82 = p_SubjectContext[2];
      }
      if ( *(_DWORD *)(v82 + 192) == 2 && *(int *)(v82 + 196) < 2 )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v82 + 48), 1u);
      SepCopyTokenIntegrity(v82, (__int64)Src);
      ExReleaseResourceLite(*(PERESOURCE *)(v82 + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( (v130 & 8) != 0 )
      {
        v111 = SeExports->SeMediumMandatorySid;
        if ( RtlSidDominates(SeMediumMandatorySid, v111, Dominates) < 0 )
        {
          break;
        }
        if ( !Dominates[0] )
        {
          SeMediumMandatorySid = v111;
        }
      }
      if ( RtlSidDominates(Src[0], SeMediumMandatorySid, Dominates) < 0
        || !Dominates[0] && !(unsigned __int8)SeSinglePrivilegeCheckEx(SeRelabelPrivilege, (__int64)p_SubjectContext, 1) )
      {
        break;
      }
      ++Index;
      v78 = v148;
      if ( !v80 )
      {
        LOWORD(v11) = v136;
        goto LABEL_83;
      }
    }
LABEL_143:
    valid = -1073740730;
  }
  else
  {
LABEL_83:
    TokenTrustLevel = SepLocateTokenTrustLevel(p_SubjectContext);
    LODWORD(Src[0]) = v11 & 0x80;
    if ( (v11 & 0x80) == 0 )
    {
LABEL_84:
      LODWORD(v148) = v11 & 0x100;
      if ( (v11 & 0x100) == 0 )
      {
        goto LABEL_87;
      }
      valid = RtlpValidFilterAclSubjectContext(v16, TokenTrustLevel);
      if ( valid < 0 )
      {
        goto LABEL_77;
      }
      if ( (a5 & 2) == 0 )
      {
        v100 = TokenTrustLevel;
        v60 = Acl;
        valid = RtlpValidFilterAclSubjectContext(Acl, v100);
        if ( valid < 0 )
        {
          goto LABEL_77;
        }
      }
      else
      {
LABEL_87:
        v60 = Acl;
      }
      v61 = v136;
      v29 = 0LL;
      if ( (v136 & 8) == 0 )
      {
        v62 = Acl;
        v63 = 32784;
        v12 = Acl;
        v64 = 0x8000;
        goto LABEL_90;
      }
      v88 = *(_WORD *)(a3 + 2);
      if ( (a5 & 2) != 0 )
      {
        v110 = RtlpComputeMergedAcl(
                 (unsigned __int8 *)v60,
                 ((*((_WORD *)*a4 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)*a4 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)*a4 + 1) & 0x800) != 0 ? 0x400 : 0) | ((*((_WORD *)*a4 + 1) & 0x2000) != 0 ? 0x1000 : 0),
                 (unsigned __int8 *)v16,
                 ((v88 & 0x10) != 0 ? 4 : 0) | ((v88 & 0x20) != 0 ? 8 : 0) | ((v88 & 0x800) != 0 ? 0x400 : 0) | ((v88 & 0x2000) != 0 ? 0x1000 : 0),
                 (unsigned __int8 *)v139,
                 (unsigned __int8 *)v140,
                 (_DWORD *)v145,
                 2,
                 (PVOID *)&v153,
                 &v129);
        v12 = (void *)v153;
        valid = v110;
        if ( v110 < 0 )
        {
          goto LABEL_221;
        }
        v134 = 1;
        v61 = v136;
        v89 = ((v129 & 8) != 0 ? 0x20 : 0) | ((v129 & 0x400) != 0 ? 0x800 : 0) | ((v129 & 0x1000) != 0 ? 0x2000 : 0);
      }
      else
      {
        v12 = v16;
        v89 = v88 & 0x2000;
        if ( (v88 & 0xA00) == 0xA00 )
        {
          v64 = v89 | 0x8810;
LABEL_162:
          v62 = Acl;
          v63 = v64;
          v120 = v64;
LABEL_90:
          v65 = a5 & 2;
          v138 = v63;
          Index = v65;
          if ( (v61 & 0x20) != 0 )
          {
            v97 = *(_WORD *)(a3 + 2);
            if ( (a5 & 2) != 0 )
            {
              valid = RtlpComputeMergedAcl(
                        (unsigned __int8 *)Acl,
                        ((*((_WORD *)*a4 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)*a4 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)*a4 + 1) & 0x800) != 0 ? 0x400 : 0),
                        (unsigned __int8 *)v16,
                        ((v97 & 0x10) != 0 ? 4 : 0) | ((v97 & 0x20) != 0 ? 8 : 0) | ((v97 & 0x800) != 0 ? 0x400 : 0),
                        (unsigned __int8 *)v139,
                        (unsigned __int8 *)v140,
                        (_DWORD *)v145,
                        2,
                        (PVOID *)&v154,
                        &v129);
              if ( valid < 0 )
              {
                v56 = (void *)v154;
                goto LABEL_222;
              }
              LOBYTE(v126) = 1;
              v142 = (PVOID)v154;
              v61 = v136;
              v65 = Index;
              v62 = Acl;
              v66 = v138 | ((v129 & 8) != 0 ? 0x20 : 0) | ((v129 & 0x400) != 0 ? 0x800 : 0) | ((v129 & 0x1000) != 0
                                                                                             ? 0x2000
                                                                                             : 0);
              v120 = v66;
              goto LABEL_93;
            }
            v142 = v16;
            if ( (v97 & 0xA00) != 0xA00 )
            {
              v62 = Acl;
              v66 = v63 | v97 & 0x2000;
              v120 = v66;
              goto LABEL_93;
            }
            LOBYTE(v126) = 0;
            v62 = Acl;
            v120 = v97 & 0x2000 | 0x810 | v64;
          }
          else
          {
            v142 = v62;
          }
          v66 = v120;
LABEL_93:
          if ( (v61 & 0x40) != 0 )
          {
            v98 = *(_WORD *)(a3 + 2);
            if ( v65 )
            {
              valid = RtlpComputeMergedAcl(
                        (unsigned __int8 *)Acl,
                        ((*((_WORD *)*a4 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)*a4 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)*a4 + 1) & 0x800) != 0 ? 0x400 : 0),
                        (unsigned __int8 *)v16,
                        ((v98 & 0x10) != 0 ? 4 : 0) | ((v98 & 0x20) != 0 ? 8 : 0) | ((v98 & 0x800) != 0 ? 0x400 : 0),
                        (unsigned __int8 *)v139,
                        (unsigned __int8 *)v140,
                        (_DWORD *)v145,
                        2,
                        (PVOID *)&v155,
                        &v129);
              if ( valid < 0 )
              {
                *(_QWORD *)&Size[1] = v155;
                goto LABEL_221;
              }
              v68 = v155;
              v62 = Acl;
              HIBYTE(v126) = 1;
              v67 = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v120;
              *(_QWORD *)&Size[1] = v155;
              v120 = v67;
            }
            else
            {
              *(_QWORD *)&Size[1] = v16;
              v99 = v66 | v98 & 0x2000;
              v68 = (unsigned __int64)v16;
              v23 = (v98 & 0xA00) == 2560;
              v62 = Acl;
              if ( v23 )
              {
                v67 = v99 | 0x810;
                HIBYTE(v126) = 0;
              }
              else
              {
                v67 = v99 | 0x10;
              }
              v120 = v67;
            }
          }
          else
          {
            v67 = v120;
            v68 = (unsigned __int64)v62;
            *(_QWORD *)&Size[1] = v62;
          }
          v69 = Index;
          if ( !LODWORD(Src[0]) )
          {
            v70 = v120;
            v71 = (__int64)v62;
            v149 = v62;
LABEL_97:
            if ( (_DWORD)v148 )
            {
              v95 = *(_WORD *)(a3 + 2);
              if ( v69 )
              {
                valid = RtlpComputeMergedAcl(
                          (unsigned __int8 *)Acl,
                          ((*((_WORD *)*a4 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)*a4 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)*a4 + 1) & 0x800) != 0 ? 0x400 : 0),
                          (unsigned __int8 *)v16,
                          ((v95 & 0x10) != 0 ? 4 : 0) | ((v95 & 0x20) != 0 ? 8 : 0) | ((v95 & 0x800) != 0 ? 0x400 : 0),
                          (unsigned __int8 *)v139,
                          (unsigned __int8 *)v140,
                          (_DWORD *)v145,
                          2,
                          (PVOID *)&v157,
                          &v129);
                if ( valid < 0 )
                {
                  v57 = (void *)v157;
                  v56 = v142;
                  goto LABEL_223;
                }
                v73 = v157;
                v68 = *(_QWORD *)&Size[1];
                v71 = (__int64)v149;
                v62 = Acl;
                v128 = 1;
                v72 = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v120;
                v144 = (PVOID)v157;
                v120 = v72;
              }
              else
              {
                v144 = v16;
                v96 = v95 & 0x2000 | v70;
                v73 = (__int64)v16;
                v23 = (v95 & 0xA00) == 2560;
                v62 = Acl;
                if ( v23 )
                {
                  v72 = v96 | 0x810;
                  v128 = 0;
                }
                else
                {
                  v72 = v96 | 0x10;
                }
                v120 = v72;
              }
            }
            else
            {
              v72 = v120;
              v73 = (__int64)v62;
              v144 = v62;
            }
            if ( (_DWORD)v141 )
            {
              v90 = *(_WORD *)(a3 + 2);
              v91 = v90 & 0xA00;
              v92 = v72 | v90 & 0x2000;
              if ( v91 == 2560 )
              {
                v120 = v92 | 0x810;
              }
              else
              {
                v120 = v92 | 0x10;
              }
            }
            else
            {
              v16 = v62;
            }
            valid = RtlpCombineAcls(
                      (unsigned __int64)v12,
                      (unsigned __int64)v16,
                      (unsigned __int64)v142,
                      v68,
                      v71,
                      v73,
                      (__int64)v62,
                      &v151,
                      0LL);
            if ( valid < 0 )
            {
              goto LABEL_221;
            }
            v29 = (unsigned __int16 *)v151;
            Src[0] = v151;
            if ( !v12 && v151 && !*((_WORD *)v151 + 2) )
            {
              ExFreePoolWithTag(v151, 0);
              v29 = 0LL;
              Src[0] = 0LL;
              v151 = 0LL;
            }
            v28 = v120;
            v135 = 1;
            goto LABEL_25;
          }
          v93 = *(_WORD *)(a3 + 2);
          if ( !Index )
          {
            v149 = v16;
            v94 = v93 & 0x2000 | v67;
            v23 = (v93 & 0xA00) == 2560;
            v71 = (__int64)v16;
            v62 = Acl;
            if ( v23 )
            {
              v70 = v94 | 0x810;
              v127 = 0;
            }
            else
            {
              v70 = v94 | 0x10;
            }
            v120 = v70;
            goto LABEL_97;
          }
          valid = RtlpComputeMergedAcl(
                    (unsigned __int8 *)Acl,
                    ((*((_WORD *)*a4 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)*a4 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)*a4 + 1) & 0x800) != 0 ? 0x400 : 0),
                    (unsigned __int8 *)v16,
                    ((v93 & 0x10) != 0 ? 4 : 0) | ((v93 & 0x20) != 0 ? 8 : 0) | ((v93 & 0x800) != 0 ? 0x400 : 0),
                    (unsigned __int8 *)v139,
                    (unsigned __int8 *)v140,
                    (_DWORD *)v145,
                    2,
                    (PVOID *)&v156,
                    &v129);
          if ( valid >= 0 )
          {
            v71 = v156;
            v68 = *(_QWORD *)&Size[1];
            v62 = Acl;
            v127 = 1;
            v70 = (4 * (v129 & 8)) | (2 * (v129 & 0x1400 | 8)) | v120;
            v149 = (PVOID)v156;
            v69 = Index;
            v120 = v70;
            goto LABEL_97;
          }
          v149 = (PVOID)v156;
LABEL_221:
          v56 = v142;
LABEL_222:
          v57 = v144;
LABEL_223:
          v55 = (ACL *)v143;
LABEL_67:
          if ( v12 && v134 )
          {
            ExFreePoolWithTag(v12, 0);
          }
          if ( v56 && (_BYTE)v126 )
          {
            ExFreePoolWithTag(v56, 0);
          }
          if ( *(_QWORD *)&Size[1] && HIBYTE(v126) )
          {
            ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
          }
          if ( v149 && v127 )
          {
            ExFreePoolWithTag(v149, 0);
          }
          if ( v57 && v128 )
          {
            ExFreePoolWithTag(v57, 0);
          }
          if ( v29 && v135 )
          {
            ExFreePoolWithTag(v29, 0);
          }
          if ( (_BYTE)v121 )
          {
            ExFreePoolWithTag(v55, 0);
          }
          goto LABEL_77;
        }
      }
      v64 = v89 | 0x8010;
      goto LABEL_162;
    }
    if ( TokenTrustLevel )
    {
      Index = 0;
      while ( 1 )
      {
        v84 = RtlFindAceByType(v16, 0x14u, &Index);
        v86 = v84;
        if ( v84 )
        {
          if ( (v84[1] & 0xFF000000) != 0 )
          {
            goto LABEL_143;
          }
          if ( !RtlpValidTrustSubjectContext(TokenTrustLevel, (__int64)(v84 + 2), v85, &v138) )
          {
            break;
          }
        }
        ++Index;
        if ( !v86 )
        {
          goto LABEL_84;
        }
      }
    }
    valid = -1073741790;
  }
LABEL_77:
  if ( p_SubjectContext == (__int64 *)&SubjectContext )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  return (unsigned int)valid;
}
