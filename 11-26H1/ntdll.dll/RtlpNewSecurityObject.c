/*
 * XREFs of RtlpNewSecurityObject
 * Callers:
 *     RtlCreateUserSecurityObject
 *     RtlNewInstanceSecurityObject
 *     RtlNewSecurityObject
 *     RtlNewSecurityObjectEx
 *     RtlNewSecurityObjectWithMultipleInheritance
 *     RtlpNewSecurityObject
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDuplicateToken
 *     NtQueryInformationToken
 *     RtlAddMandatoryAce
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpCreateServerAcl
 *     RtlpGetDefaultsSubjectContext
 *     RtlpInheritAcl2
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpOwnerAcesPresent
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlSidDominates
 *     RtlSidDominatesForTrust
 *     ZwAccessCheck
 *     ZwPrivilegeCheck
 */

int __fastcall RtlpNewSecurityObject(
        __int64 a1,
        __int128 *a2,
        __int64 *a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        HANDLE TokenHandle,
        GENERIC_MAPPING *a9)
{
  __int64 v9; // rsi
  __int128 *v11; // r12
  HANDLE v12; // rcx
  void *ProcessHeap; // r13
  int result; // eax
  __int16 v15; // ax
  __int16 v16; // r9
  void **v17; // rcx
  void *v18; // r8
  void **v19; // r14
  __int16 v20; // dx
  PVOID v21; // r15
  unsigned __int16 *v22; // rdi
  char *v23; // rax
  char *v24; // r14
  int v25; // r11d
  __int16 v26; // ax
  __int64 v27; // rax
  struct _PEB *v28; // rax
  int v29; // edi
  void *v30; // r14
  int valid; // ebx
  unsigned int v32; // eax
  _WORD *Heap_0; // rax
  __int16 v34; // r10
  int v35; // ecx
  __int16 v36; // dx
  __int16 v37; // ax
  __int64 v38; // rax
  unsigned __int8 *v39; // r14
  struct _PEB *v40; // rax
  int v41; // edi
  void *v42; // rsi
  ULONG v43; // eax
  unsigned int v44; // r15d
  _WORD *v45; // rax
  __int16 v46; // cx
  char *v47; // r15
  PSID v48; // rdi
  unsigned int v49; // ecx
  __int16 v50; // ax
  char *v51; // rax
  char *v52; // r8
  unsigned int i; // ebx
  __int16 v54; // ax
  __int64 v55; // rcx
  void *v56; // r10
  unsigned __int8 v57; // r9
  int v58; // ecx
  ACCESS_MASK v59; // edx
  __int16 v60; // ax
  __int64 v61; // rax
  char *v62; // rax
  char *v63; // rdi
  unsigned int k; // ecx
  _DWORD *v65; // rax
  __int64 v66; // rax
  void *v67; // r14
  unsigned __int16 *v68; // r14
  void *v69; // r12
  void **v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  unsigned int v73; // ecx
  char *v74; // r11
  unsigned __int8 *v75; // rdi
  int v76; // esi
  NTSTATUS v77; // r14d
  int v78; // r15d
  __int64 v79; // r10
  HANDLE v80; // r12
  bool v81; // al
  unsigned __int8 *v82; // rsi
  ACL *v83; // rax
  int v84; // edi
  int v85; // r12d
  int v86; // esi
  unsigned int v87; // r15d
  int v88; // r14d
  unsigned int v89; // ebx
  char *v90; // rax
  unsigned int v91; // r13d
  unsigned int v92; // r12d
  bool v93; // zf
  __int64 v94; // rcx
  void *v95; // rdx
  unsigned int v96; // ebx
  __int16 v97; // cx
  __int64 v98; // rcx
  char *v99; // rdx
  unsigned __int16 *v100; // rsi
  void *v101; // rcx
  unsigned int v102; // ecx
  int v103; // edi
  __int64 v104; // rax
  __int64 v105; // rax
  PGENERIC_MAPPING v106; // r8
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  HANDLE v111; // rdx
  __int64 v112; // rax
  char *v113; // rcx
  __int64 v114; // rax
  void *v115; // rax
  PGENERIC_MAPPING v116; // r8
  int v117; // r10d
  int v118; // eax
  __int16 v119; // r9
  unsigned int v120; // r10d
  __int64 v121; // rax
  char *v122; // rax
  char *v123; // r8
  unsigned int j; // ecx
  ACL *p_Acl; // r14
  int v126; // r12d
  __int16 v127; // ax
  __int64 v128; // rax
  unsigned __int8 *v129; // rsi
  struct _PEB *v130; // rax
  void *v131; // r14
  ULONG v132; // eax
  unsigned int v133; // r15d
  unsigned __int16 *v134; // rax
  __int16 v135; // si
  PVOID v136; // r12
  int v137; // eax
  int v138; // r15d
  void *v139; // rax
  _WORD *v140; // rdx
  __int16 v141; // r12
  unsigned __int8 *v142; // r15
  __int16 v143; // ax
  __int64 v144; // rax
  struct _PEB *v145; // rax
  int v146; // r12d
  void *v147; // rsi
  ULONG v148; // eax
  unsigned int v149; // r14d
  _WORD *v150; // rax
  __int64 v151; // rax
  PSID v152; // rdx
  char *v153; // r8
  unsigned int m; // ecx
  __int16 v155; // cx
  __int64 v156; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-F0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-F0h]
  char v159; // [rsp+90h] [rbp-80h]
  char v160[7]; // [rsp+91h] [rbp-7Fh] BYREF
  void *Src; // [rsp+98h] [rbp-78h]
  PVOID v162; // [rsp+A0h] [rbp-70h]
  BOOLEAN DominatesTrust[8]; // [rsp+A8h] [rbp-68h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v165; // [rsp+B8h] [rbp-58h] BYREF
  char v166; // [rsp+C0h] [rbp-50h]
  BOOLEAN Result; // [rsp+C1h] [rbp-4Fh] BYREF
  char v168; // [rsp+C2h] [rbp-4Eh]
  int v169; // [rsp+C4h] [rbp-4Ch] BYREF
  char v170; // [rsp+C8h] [rbp-48h]
  char v171; // [rsp+C9h] [rbp-47h] BYREF
  char v172; // [rsp+CAh] [rbp-46h]
  char v173; // [rsp+CBh] [rbp-45h]
  ULONG PrivilegeSetLength; // [rsp+CCh] [rbp-44h] BYREF
  BOOLEAN Dominates; // [rsp+D0h] [rbp-40h] BYREF
  char v176; // [rsp+D1h] [rbp-3Fh]
  char v177; // [rsp+D2h] [rbp-3Eh] BYREF
  char v178; // [rsp+D3h] [rbp-3Dh]
  char v179; // [rsp+D4h] [rbp-3Ch]
  int v180; // [rsp+D8h] [rbp-38h] BYREF
  PSID Sid2; // [rsp+E0h] [rbp-30h] BYREF
  char v182; // [rsp+E8h] [rbp-28h] BYREF
  char v183; // [rsp+E9h] [rbp-27h] BYREF
  char v184; // [rsp+EAh] [rbp-26h]
  char v185; // [rsp+EBh] [rbp-25h]
  __int16 v186; // [rsp+ECh] [rbp-24h]
  NTSTATUS AccessStatus; // [rsp+F0h] [rbp-20h] BYREF
  PSID v188; // [rsp+F8h] [rbp-18h] BYREF
  void *v189; // [rsp+100h] [rbp-10h] BYREF
  ACCESS_MASK GrantedAccess[2]; // [rsp+108h] [rbp-8h] BYREF
  ULONG v191[2]; // [rsp+110h] [rbp+0h] BYREF
  PGENERIC_MAPPING GenericMapping; // [rsp+118h] [rbp+8h]
  __int64 v193; // [rsp+120h] [rbp+10h] BYREF
  void **v194; // [rsp+128h] [rbp+18h] BYREF
  int v195; // [rsp+130h] [rbp+20h] BYREF
  HANDLE ClientToken; // [rsp+138h] [rbp+28h]
  HANDLE Handle; // [rsp+140h] [rbp+30h] BYREF
  NTSTATUS v198; // [rsp+148h] [rbp+38h] BYREF
  ULONG Attributes; // [rsp+14Ch] [rbp+3Ch]
  int v200[2]; // [rsp+150h] [rbp+40h]
  int v201[2]; // [rsp+158h] [rbp+48h]
  PVOID SecurityDescriptor; // [rsp+160h] [rbp+50h] BYREF
  void *v203; // [rsp+168h] [rbp+58h] BYREF
  ACL *v204; // [rsp+170h] [rbp+60h] BYREF
  PVOID v205; // [rsp+178h] [rbp+68h]
  PSID Sid1; // [rsp+180h] [rbp+70h]
  PVOID v207; // [rsp+188h] [rbp+78h]
  PVOID v208; // [rsp+190h] [rbp+80h]
  PVOID v209; // [rsp+198h] [rbp+88h]
  PVOID v210; // [rsp+1A0h] [rbp+90h]
  PVOID v211; // [rsp+1A8h] [rbp+98h]
  PVOID v212; // [rsp+1B0h] [rbp+A0h]
  PVOID v213; // [rsp+1B8h] [rbp+A8h]
  void *v214; // [rsp+1C0h] [rbp+B0h]
  __int64 *v215; // [rsp+1C8h] [rbp+B8h]
  __int128 v216; // [rsp+1D0h] [rbp+C0h] BYREF
  __int128 v217; // [rsp+1E0h] [rbp+D0h]
  __int64 v218; // [rsp+1F0h] [rbp+E0h]
  __int64 v219; // [rsp+1F8h] [rbp+E8h] BYREF
  int v220; // [rsp+200h] [rbp+F0h]
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+208h] [rbp+F8h] BYREF
  _OBJECT_ATTRIBUTES TokenInformation; // [rsp+220h] [rbp+110h] BYREF
  __int64 v223; // [rsp+250h] [rbp+140h]
  ACL Acl; // [rsp+260h] [rbp+150h] BYREF

  v9 = 0LL;
  GenericMapping = a9;
  v195 = 0;
  v218 = 0LL;
  Result = 0;
  v11 = a2;
  v216 = 0LL;
  v203 = 0LL;
  v217 = 0LL;
  SecurityDescriptor = 0LL;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  v205 = 0LL;
  v204 = 0LL;
  v182 = 0;
  v183 = 0;
  v171 = 0;
  v177 = 0;
  *(_QWORD *)v200 = a1;
  v12 = TokenHandle;
  *(_QWORD *)v201 = a4;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v214 = ProcessHeap;
  v215 = a3;
  Handle = a2;
  ClientToken = TokenHandle;
  v166 = 0;
  v160[0] = 0;
  v180 = 0;
  AccessStatus = 0;
  Dominates = 1;
  v198 = 0;
  LOBYTE(Attributes) = 1;
  v207 = 0LL;
  Sid2 = 0LL;
  v210 = 0LL;
  v194 = 0LL;
  v211 = 0LL;
  v193 = 0LL;
  v208 = 0LL;
  v189 = 0LL;
  v209 = 0LL;
  v188 = 0LL;
  v212 = 0LL;
  v165 = 0LL;
  v213 = 0LL;
  BaseAddress = 0LL;
  if ( TokenHandle )
  {
    v191[0] = 0;
    v223 = 0LL;
    memset(&TokenInformation, 0, sizeof(TokenInformation));
    result = NtQueryInformationToken(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, v191);
    if ( result < 0 )
    {
      return result;
    }
    Attributes = TokenInformation.Attributes;
    if ( TokenInformation.Attributes == 2 && *((int *)&TokenInformation.Attributes + 1) < 1 )
    {
      return -1073741659;
    }
    v12 = ClientToken;
  }
  if ( v11 )
  {
    v176 = 1;
  }
  else
  {
    v176 = 0;
    v11 = &v216;
    v216 = 0LL;
    LOBYTE(v216) = 1;
    v217 = 0LL;
    v218 = 0LL;
    Handle = &v216;
  }
  v15 = *((_WORD *)v11 + 1);
  v16 = v15 & 0x80;
  v186 = v16;
  v184 = v16 != 0;
  v185 = (v15 & 0x40) != 0;
  if ( !v12 && (v15 & 0x80) == 0 )
  {
    v17 = 0LL;
    *(_QWORD *)GrantedAccess = 0LL;
    Sid1 = 0LL;
    v19 = 0LL;
    v194 = 0LL;
    v18 = 0LL;
    v219 = 0LL;
    goto LABEL_13;
  }
  result = RtlpGetDefaultsSubjectContext(
             v12,
             (v15 & 0x80) != 0,
             &Sid2,
             (PVOID *)&v194,
             (PVOID *)&v193,
             (PVOID *)&v165,
             &v189,
             &v188,
             &BaseAddress);
  if ( result < 0 )
  {
    return result;
  }
  v207 = Sid2;
  v212 = (PVOID)v165;
  v17 = *(void ***)Sid2;
  v210 = v194;
  v18 = *v194;
  v211 = (PVOID)v193;
  v219 = *(_QWORD *)v193;
  v208 = v189;
  *(_QWORD *)GrantedAccess = *(_QWORD *)v189;
  v209 = v188;
  Sid1 = *(PSID *)v188;
  if ( v165 )
  {
    v19 = *(void ***)v165;
  }
  else
  {
    v19 = 0LL;
  }
  v194 = v19;
  v213 = BaseAddress;
  if ( !BaseAddress )
  {
    v16 = v186;
LABEL_13:
    v193 = 0LL;
    goto LABEL_14;
  }
  v16 = v186;
  v193 = *(_QWORD *)BaseAddress;
LABEL_14:
  v20 = *((_WORD *)v11 + 1);
  v21 = 0LL;
  LOBYTE(v22) = 0;
  v168 = 0;
  v179 = 0;
  v178 = 0;
  Src = 0LL;
  v159 = 0;
  v165 = 0LL;
  if ( v20 < 0 )
  {
    v71 = *((unsigned int *)v11 + 1);
    if ( !(_DWORD)v71 )
    {
      goto LABEL_100;
    }
    v23 = (char *)v11 + v71;
  }
  else
  {
    v23 = (char *)*((_QWORD *)v11 + 1);
  }
  v188 = v23;
  if ( v23 )
  {
    v172 = 1;
    goto LABEL_18;
  }
LABEL_100:
  if ( (a7 & 0x20) != 0 )
  {
    if ( !a1 )
    {
      valid = -1073741734;
      v68 = 0LL;
      v69 = 0LL;
      goto LABEL_155;
    }
    if ( *(__int16 *)(a1 + 2) >= 0 )
    {
      v115 = *(void **)(a1 + 8);
    }
    else
    {
      v114 = *(unsigned int *)(a1 + 4);
      if ( !(_DWORD)v114 )
      {
        goto LABEL_272;
      }
      v115 = (void *)(a1 + v114);
    }
    v188 = v115;
    v172 = 1;
    if ( v115 )
    {
      goto LABEL_18;
    }
LABEL_272:
    valid = -1073741734;
    v68 = 0LL;
    v69 = 0LL;
    goto LABEL_155;
  }
  v70 = v19;
  if ( !v16 )
  {
    v70 = v17;
  }
  v188 = v70;
  if ( !v70 )
  {
    valid = -1073741700;
    v68 = 0LL;
    v69 = 0LL;
    goto LABEL_155;
  }
  v172 = 0;
LABEL_18:
  if ( v20 < 0 )
  {
    v72 = *((unsigned int *)v11 + 2);
    if ( !(_DWORD)v72 )
    {
      goto LABEL_95;
    }
    v24 = (char *)v11 + v72;
  }
  else
  {
    v24 = (char *)*((_QWORD *)v11 + 2);
  }
  v189 = v24;
  if ( v24 )
  {
    goto LABEL_21;
  }
LABEL_95:
  if ( (a7 & 0x40) != 0 )
  {
    if ( !a1 )
    {
      valid = -1073741733;
      v68 = 0LL;
      v69 = 0LL;
      goto LABEL_155;
    }
    if ( *(__int16 *)(a1 + 2) >= 0 )
    {
      v67 = *(void **)(a1 + 16);
    }
    else
    {
      v110 = *(unsigned int *)(a1 + 8);
      if ( !(_DWORD)v110 )
      {
        goto LABEL_99;
      }
      v67 = (void *)(a1 + v110);
    }
  }
  else
  {
    v67 = v18;
    if ( v16 )
    {
      v67 = (void *)v193;
    }
  }
  v189 = v67;
  if ( !v67 )
  {
LABEL_99:
    valid = -1073741733;
    v68 = 0LL;
    v69 = 0LL;
    goto LABEL_155;
  }
LABEL_21:
  v170 = (a7 & 4) != 0;
  v25 = a7 & 2;
  v191[0] = v25;
  DominatesTrust[0] = v25 != 0;
  if ( (v20 & 0x10) != 0 )
  {
    if ( v20 < 0 )
    {
      v107 = *((unsigned int *)v11 + 3);
      if ( (_DWORD)v107 )
      {
        Sid2 = (char *)v11 + v107;
      }
      else
      {
        Sid2 = 0LL;
      }
    }
    else
    {
      Sid2 = (PSID)*((_QWORD *)v11 + 3);
    }
  }
  else
  {
    Sid2 = 0LL;
  }
  if ( a1 )
  {
    v26 = *(_WORD *)(a1 + 2);
    if ( (v26 & 0x10) != 0 )
    {
      if ( v26 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
      }
      else
      {
        v27 = *(unsigned int *)(a1 + 12);
        if ( (_DWORD)v27 )
        {
          v9 = a1 + v27;
        }
      }
    }
  }
  v28 = NtCurrentPeb();
  v29 = ((v20 & 0x10) != 0 ? 4 : 0) | ((v20 & 0x20) != 0 ? 8 : 0) | ((v20 & 0x800) != 0 ? 0x400 : 0) | ((v20 & 0x2000) != 0 ? 0x1000 : 0);
  if ( !v29 && !v9 )
  {
    v180 = v25 != 0 ? 0x400 : 0;
    goto LABEL_41;
  }
  v30 = v28->ProcessHeap;
  valid = 0;
  v32 = 200;
  v169 = 200;
  while ( 1 )
  {
    if ( (unsigned int)v21 >= 2 )
    {
      BaseAddress = 0LL;
      if ( valid >= 0 )
      {
        goto LABEL_107;
      }
LABEL_39:
      if ( valid != -2147483637 )
      {
        v21 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        goto LABEL_192;
      }
      v25 = v191[0];
      v166 = v160[0];
LABEL_41:
      v34 = *((_WORD *)v11 + 1);
      v35 = 34816;
      if ( !v25 )
      {
        v35 = 0x8000;
      }
      if ( (v34 & 0x30) == 0x30 )
      {
        if ( (v34 & 0x10) != 0 )
        {
          if ( v34 >= 0 )
          {
            v113 = (char *)*((_QWORD *)v11 + 3);
          }
          else
          {
            v112 = *((unsigned int *)v11 + 3);
            if ( (_DWORD)v112 )
            {
              v113 = (char *)v11 + v112;
            }
            else
            {
              v113 = 0LL;
            }
          }
        }
        else
        {
          v113 = 0LL;
        }
        v117 = v34 & 0x2000;
        BaseAddress = v113;
        v166 = 1;
        v118 = 34832;
        if ( !v25 )
        {
          v118 = 32784;
        }
        v169 = v118 | v117;
      }
      else
      {
        v169 = v35;
        BaseAddress = 0LL;
      }
      v173 = 1;
      goto LABEL_46;
    }
    Heap_0 = RtlAllocateHeap_0(v30, NtdllBaseTag + 1310720, v32);
    BaseAddress = Heap_0;
    if ( !Heap_0 )
    {
      v68 = (unsigned __int16 *)Src;
      valid = -1073741801;
      v9 = v165;
      v69 = Src;
      v21 = 0LL;
      LOBYTE(v22) = 0;
      goto LABEL_155;
    }
    LOBYTE(ReturnLength) = DominatesTrust[0];
    valid = RtlpInheritAcl2(
              (unsigned __int8 *)v9,
              (unsigned __int8 *)Sid2,
              v29,
              a6,
              (__int64)ReturnLength,
              v170,
              (__int64)v188,
              (__int64)v189,
              (__int64)v194,
              v193,
              GenericMapping,
              2,
              *(__int64 *)v201,
              a5,
              &v169,
              Heap_0,
              v160,
              &v180);
    if ( valid >= 0 )
    {
      break;
    }
    RtlFreeHeap_0(v30, 0, BaseAddress);
    if ( valid != -1073741789 )
    {
      goto LABEL_39;
    }
    v32 = v169;
    LODWORD(v21) = (_DWORD)v21 + 1;
  }
  if ( !v169 )
  {
    RtlFreeHeap_0(v30, 0, BaseAddress);
    BaseAddress = 0LL;
  }
LABEL_107:
  v168 = 1;
  v173 = 0;
  v166 = v160[0];
  v169 = ((v180 & 8) != 0 ? 0x20 : 0) | ((v180 & 0x400) != 0 ? 0x800 : 0) | ((v180 & 0x1000) != 0 ? 0x2000 : 0) | 0x8010;
LABEL_46:
  v36 = *((_WORD *)v11 + 1);
  if ( (v36 & 0x10) != 0 )
  {
    if ( v36 < 0 )
    {
      v108 = *((unsigned int *)v11 + 3);
      if ( (_DWORD)v108 )
      {
        Sid2 = (char *)v11 + v108;
      }
      else
      {
        Sid2 = 0LL;
      }
    }
    else
    {
      Sid2 = (PSID)*((_QWORD *)v11 + 3);
    }
  }
  else
  {
    Sid2 = 0LL;
  }
  if ( !*(_QWORD *)v200 )
  {
    goto LABEL_53;
  }
  v37 = *(_WORD *)(*(_QWORD *)v200 + 2LL);
  if ( (v37 & 0x10) == 0 )
  {
    goto LABEL_53;
  }
  if ( v37 >= 0 )
  {
    v39 = *(unsigned __int8 **)(*(_QWORD *)v200 + 24LL);
    goto LABEL_54;
  }
  v38 = *(unsigned int *)(*(_QWORD *)v200 + 12LL);
  if ( (_DWORD)v38 )
  {
    v39 = (unsigned __int8 *)(*(_QWORD *)v200 + v38);
  }
  else
  {
LABEL_53:
    v39 = 0LL;
  }
LABEL_54:
  v40 = NtCurrentPeb();
  v41 = ((v36 & 0x10) != 0 ? 4 : 0) | ((v36 & 0x20) != 0 ? 8 : 0) | ((v36 & 0x800) != 0 ? 0x400 : 0);
  if ( v41 || v39 )
  {
    v42 = v40->ProcessHeap;
    valid = 0;
    v43 = 200;
    v44 = 0;
    PrivilegeSetLength = 200;
    while ( v44 < 2 )
    {
      v45 = RtlAllocateHeap_0(v42, NtdllBaseTag + 1310720, v43);
      v162 = v45;
      if ( !v45 )
      {
        v21 = BaseAddress;
        valid = -1073741801;
        v68 = (unsigned __int16 *)Src;
        v69 = 0LL;
        v9 = v165;
        LOBYTE(v22) = 0;
        goto LABEL_155;
      }
      LOBYTE(ReturnLength) = DominatesTrust[0];
      valid = RtlpInheritAcl2(
                v39,
                (unsigned __int8 *)Sid2,
                v41,
                a6,
                (__int64)ReturnLength,
                v170,
                (__int64)v188,
                (__int64)v189,
                (__int64)v194,
                v193,
                GenericMapping,
                2,
                *(__int64 *)v201,
                a5,
                (int *)&PrivilegeSetLength,
                v45,
                &v182,
                &AccessStatus);
      if ( valid >= 0 )
      {
        if ( PrivilegeSetLength )
        {
          v47 = (char *)v162;
        }
        else
        {
          RtlFreeHeap_0(v42, 0, v162);
          v47 = 0LL;
          v162 = 0LL;
        }
        v179 = 1;
        goto LABEL_63;
      }
      RtlFreeHeap_0(v42, 0, v162);
      if ( valid != -1073741789 )
      {
        goto LABEL_61;
      }
      v43 = PrivilegeSetLength;
      ++v44;
    }
    v47 = 0LL;
    v162 = 0LL;
    if ( valid >= 0 )
    {
      v179 = 1;
      goto LABEL_63;
    }
LABEL_61:
    if ( valid != -2147483637 )
    {
      v21 = BaseAddress;
      v69 = 0LL;
      v9 = v165;
      v68 = 0LL;
      LOBYTE(v22) = 0;
      goto LABEL_155;
    }
  }
  v46 = *((_WORD *)v11 + 1);
  v47 = 0LL;
  v162 = 0LL;
  if ( (v46 & 0x30) == 0x30 )
  {
    if ( (v46 & 0x10) != 0 )
    {
      if ( v46 >= 0 )
      {
        v47 = (char *)*((_QWORD *)v11 + 3);
      }
      else
      {
        v109 = *((unsigned int *)v11 + 3);
        if ( (_DWORD)v109 )
        {
          v47 = (char *)v11 + v109;
          v162 = (char *)v11 + v109;
          goto LABEL_63;
        }
      }
    }
    v162 = v47;
  }
LABEL_63:
  v48 = Sid1;
  v49 = 0;
  while ( 2 )
  {
    v50 = *((_WORD *)v11 + 1);
    if ( (v50 & 0x10) != 0 )
    {
      if ( v50 >= 0 )
      {
        v51 = (char *)*((_QWORD *)v11 + 3);
        goto LABEL_67;
      }
      v105 = *((unsigned int *)v11 + 3);
      if ( (_DWORD)v105 )
      {
        v51 = (char *)v11 + v105;
LABEL_67:
        if ( v51 )
        {
          v52 = v51 + 8;
          for ( i = 0; ; ++i )
          {
            if ( i >= *((unsigned __int16 *)v51 + 2) )
            {
              goto LABEL_70;
            }
            if ( i >= v49 && *v52 == 20 )
            {
              break;
            }
            v52 += *((unsigned __int16 *)v52 + 1);
          }
          if ( v52 == (char *)-8LL )
          {
            v73 = i;
LABEL_122:
            v49 = v73 + 1;
            continue;
          }
          DominatesTrust[0] = 0;
          if ( v48 )
          {
            RtlSidDominatesForTrust(v48, v52 + 8, DominatesTrust);
            v73 = i;
            if ( DominatesTrust[0] )
            {
              goto LABEL_122;
            }
          }
          valid = -1073741790;
LABEL_191:
          v69 = v162;
          v21 = BaseAddress;
          v68 = (unsigned __int16 *)Src;
LABEL_192:
          v9 = v165;
          LOBYTE(v22) = 0;
          goto LABEL_155;
        }
      }
    }
    break;
  }
LABEL_70:
  if ( (a7 & 0x800) != 0 )
  {
    v119 = *((_WORD *)v11 + 1);
    v120 = 0;
    if ( (v119 & 0x10) == 0 )
    {
      goto LABEL_297;
    }
LABEL_293:
    if ( v119 >= 0 )
    {
      v122 = (char *)*((_QWORD *)v11 + 3);
    }
    else
    {
      v121 = *((unsigned int *)v11 + 3);
      if ( !(_DWORD)v121 )
      {
        goto LABEL_297;
      }
      v122 = (char *)v11 + v121;
    }
    if ( v122 )
    {
      v123 = v122 + 8;
      for ( j = 0; j < *((unsigned __int16 *)v122 + 2); ++j )
      {
        if ( j >= v120 && *v123 == 20 )
        {
          if ( (v123[1] & 8) == 0 )
          {
            goto LABEL_298;
          }
          v120 = j + 1;
          goto LABEL_293;
        }
        v123 += *((unsigned __int16 *)v123 + 1);
      }
    }
LABEL_297:
    if ( v48 )
    {
LABEL_298:
      valid = -1073741811;
      goto LABEL_191;
    }
  }
  v54 = *((_WORD *)v11 + 1);
  if ( (v54 & 0x10) != 0 )
  {
    if ( v54 >= 0 )
    {
      v55 = *((_QWORD *)v11 + 3);
    }
    else
    {
      v66 = *((unsigned int *)v11 + 3);
      if ( (_DWORD)v66 )
      {
        v55 = (__int64)v11 + v66;
      }
      else
      {
        v55 = 0LL;
      }
    }
  }
  else
  {
    v55 = 0LL;
  }
  valid = RtlpValidFilterAclSubjectContext(v55, v48);
  if ( valid < 0 )
  {
    goto LABEL_191;
  }
  v56 = 0LL;
  v57 = 0;
  Sid2 = 0LL;
  v58 = (a7 & 0x100) != 0;
  if ( (a7 & 0x200) != 0 )
  {
    v58 = ((a7 & 0x100) != 0) + 2;
  }
  v59 = v58 | 4;
  if ( (a7 & 0x400) == 0 )
  {
    v59 = v58;
  }
  if ( !v59 )
  {
    v60 = *((_WORD *)v11 + 1);
    if ( (v60 & 0x10) != 0 )
    {
      if ( v60 >= 0 )
      {
        v62 = (char *)*((_QWORD *)v11 + 3);
        goto LABEL_83;
      }
      v61 = *((unsigned int *)v11 + 3);
      if ( (_DWORD)v61 )
      {
        v62 = (char *)v11 + v61;
LABEL_83:
        if ( v62 )
        {
          v63 = v62 + 8;
          for ( k = 0; k < *((unsigned __int16 *)v62 + 2); ++k )
          {
            if ( *v63 == 17 )
            {
              v57 = v63[1];
              if ( v57 == 8 || (v57 & 0x10) != 0 )
              {
                v65 = *(_DWORD **)GrantedAccess;
                v63 = 0LL;
                v59 = 0;
                Sid2 = 0LL;
                v57 = 0;
              }
              else
              {
                v59 = *((_DWORD *)v63 + 1);
                v56 = v63 + 8;
                v65 = *(_DWORD **)GrantedAccess;
                Sid2 = v63 + 8;
                if ( (v57 & 8) == 0 )
                {
                  goto LABEL_325;
                }
                if ( *(_DWORD *)(*(_QWORD *)GrantedAccess + 8LL) < 0x2000u )
                {
                  valid = -1073740730;
                  goto LABEL_191;
                }
                Sid2 = v63 + 8;
              }
              goto LABEL_325;
            }
            v63 += *((unsigned __int16 *)v63 + 1);
          }
        }
      }
    }
  }
  v65 = *(_DWORD **)GrantedAccess;
  v63 = 0LL;
LABEL_325:
  if ( v59 )
  {
LABEL_326:
    if ( !v63 )
    {
      if ( !ClientToken )
      {
        valid = -1073741700;
        goto LABEL_191;
      }
      v56 = v65;
      Sid2 = v65;
      v57 = 0;
    }
  }
  else if ( v65 && v65[2] < 0x2000u )
  {
    v59 = 1;
    goto LABEL_326;
  }
  if ( v56 )
  {
    Acl = (ACL)8388610LL;
    valid = RtlAddMandatoryAce(&Acl, 2u, v57, v56, 0x11u, v59);
    if ( valid < 0 )
    {
      goto LABEL_191;
    }
    p_Acl = &Acl;
  }
  else
  {
    p_Acl = 0LL;
  }
  *(_QWORD *)v191 = p_Acl;
  if ( (a7 & 0x700) != 0 )
  {
    v126 = 4;
  }
  else if ( !v63 && p_Acl )
  {
    v126 = 0;
  }
  else
  {
    v126 = ((*((_WORD *)v11 + 1) & 0x10) != 0 ? 4 : 0) | ((*((_WORD *)v11 + 1) & 0x20) != 0 ? 8 : 0) | ((*((_WORD *)v11 + 1) & 0x800) != 0 ? 0x400 : 0) | ((*((_WORD *)v11 + 1) & 0x2000) != 0 ? 0x1000 : 0);
  }
  if ( !*(_QWORD *)v200 )
  {
    goto LABEL_342;
  }
  v127 = *(_WORD *)(*(_QWORD *)v200 + 2LL);
  if ( (v127 & 0x10) == 0 )
  {
    goto LABEL_342;
  }
  if ( v127 >= 0 )
  {
    v129 = *(unsigned __int8 **)(*(_QWORD *)v200 + 24LL);
    goto LABEL_343;
  }
  v128 = *(unsigned int *)(*(_QWORD *)v200 + 12LL);
  if ( (_DWORD)v128 )
  {
    v129 = (unsigned __int8 *)(*(_QWORD *)v200 + v128);
  }
  else
  {
LABEL_342:
    v129 = 0LL;
  }
LABEL_343:
  v130 = NtCurrentPeb();
  if ( v126 || v129 )
  {
    v131 = v130->ProcessHeap;
    valid = 0;
    v132 = 200;
    v133 = 0;
    PrivilegeSetLength = 200;
    while ( 1 )
    {
      if ( v133 >= 2 )
      {
LABEL_350:
        v22 = 0LL;
        if ( valid == -2147483637 )
        {
          p_Acl = *(ACL **)v191;
          v47 = (char *)v162;
          goto LABEL_352;
        }
        goto LABEL_395;
      }
      v134 = (unsigned __int16 *)RtlAllocateHeap_0(v131, NtdllBaseTag + 1310720, v132);
      v22 = v134;
      if ( !v134 )
      {
        valid = -1073741801;
        goto LABEL_191;
      }
      LOBYTE(ReturnLength) = 1;
      valid = RtlpInheritAcl2(
                v129,
                *(unsigned __int8 **)v191,
                v126,
                a6,
                (__int64)ReturnLength,
                0,
                (__int64)v188,
                (__int64)v189,
                (__int64)v194,
                v193,
                GenericMapping,
                3,
                *(__int64 *)v201,
                a5,
                (int *)&PrivilegeSetLength,
                v134,
                &v183,
                &v180);
      if ( valid >= 0 )
      {
        break;
      }
      RtlFreeHeap_0(v131, 0, v22);
      if ( valid != -1073741789 )
      {
        goto LABEL_350;
      }
      v132 = PrivilegeSetLength;
      ++v133;
    }
    if ( !PrivilegeSetLength )
    {
      RtlFreeHeap_0(v131, 0, v22);
      v22 = 0LL;
LABEL_380:
      v47 = (char *)v162;
      p_Acl = *(ACL **)v191;
      v135 = v180;
      goto LABEL_353;
    }
LABEL_395:
    if ( valid >= 0 )
    {
      goto LABEL_380;
    }
    goto LABEL_191;
  }
LABEL_352:
  v135 = 0;
  v22 = (unsigned __int16 *)p_Acl;
  v180 = 0;
LABEL_353:
  v136 = BaseAddress;
  v137 = RtlpCombineAcls(
           (unsigned __int64)BaseAddress,
           (unsigned __int64)v22,
           (unsigned __int64)v47,
           (unsigned __int64)v47,
           (__int64)v47,
           (__int64)v47,
           0LL,
           &v203,
           &v195);
  v138 = v169;
  valid = v137;
  v195 |= (v169 & 0x2000) << 17;
  if ( v22 && v22 != (unsigned __int16 *)p_Acl )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v22);
  }
  LOBYTE(v22) = 0;
  if ( valid < 0 )
  {
    v68 = (unsigned __int16 *)Src;
    v21 = v136;
    v69 = v162;
    v9 = v165;
    goto LABEL_155;
  }
  v139 = v203;
  v191[0] = (unsigned int)v22;
  if ( v203 )
  {
    if ( v168 && v136 )
    {
      RtlFreeHeap_0(ProcessHeap, 0, v136);
      v139 = v203;
    }
    BaseAddress = v139;
    v203 = 0LL;
    v178 = 1;
    v169 = (4 * (v135 & 8)) | (2 * (v135 & 0x1400 | 8)) | v138;
  }
  v77 = a7 & 8;
  AccessStatus = v77;
  if ( (a7 & 8) != 0 )
  {
    goto LABEL_357;
  }
  v21 = BaseAddress;
  if ( BaseAddress )
  {
    v153 = (char *)BaseAddress + 8;
    for ( m = 0; m < *((unsigned __int16 *)BaseAddress + 2); ++m )
    {
      if ( *v153 == 17 )
      {
        v152 = v153 + 8;
        goto LABEL_385;
      }
      v153 += *((unsigned __int16 *)v153 + 1);
    }
  }
  v152 = Sid2;
LABEL_385:
  if ( !v152 )
  {
LABEL_357:
    v140 = Handle;
    v76 = a7 & 1;
    GrantedAccess[0] = v76;
    v141 = *((_WORD *)Handle + 1);
    if ( (v141 & 4) != 0 )
    {
      if ( v141 >= 0 )
      {
        v142 = (unsigned __int8 *)*((_QWORD *)Handle + 4);
      }
      else
      {
        v151 = *((unsigned int *)Handle + 4);
        if ( (_DWORD)v151 )
        {
          v142 = (unsigned __int8 *)Handle + v151;
        }
        else
        {
          v142 = 0LL;
        }
      }
    }
    else
    {
      v142 = 0LL;
    }
    v79 = *(_QWORD *)v200;
    if ( !*(_QWORD *)v200 )
    {
      goto LABEL_376;
    }
    v143 = *(_WORD *)(*(_QWORD *)v200 + 2LL);
    if ( (v143 & 4) == 0 )
    {
      goto LABEL_376;
    }
    if ( v143 >= 0 )
    {
      v75 = *(unsigned __int8 **)(*(_QWORD *)v200 + 32LL);
      goto LABEL_364;
    }
    v144 = *(unsigned int *)(*(_QWORD *)v200 + 16LL);
    if ( (_DWORD)v144 )
    {
      v75 = (unsigned __int8 *)(*(_QWORD *)v200 + v144);
    }
    else
    {
LABEL_376:
      v75 = 0LL;
    }
LABEL_364:
    v145 = NtCurrentPeb();
    v146 = v141 & 0x140C;
    if ( v146 || v75 )
    {
      v147 = v145->ProcessHeap;
      valid = 0;
      v148 = 200;
      v149 = 0;
      PrivilegeSetLength = 200;
      while ( v149 < 2 )
      {
        v150 = RtlAllocateHeap_0(v147, NtdllBaseTag + 1310720, v148);
        Src = v150;
        if ( !v150 )
        {
          v21 = BaseAddress;
          valid = -1073741801;
          v69 = v162;
          v68 = 0LL;
          v9 = v165;
          LOBYTE(v22) = 0;
          goto LABEL_155;
        }
        LOBYTE(ReturnLengtha) = GrantedAccess[0];
        valid = RtlpInheritAcl2(
                  v75,
                  v142,
                  v146,
                  a6,
                  (__int64)ReturnLengtha,
                  v170,
                  (__int64)v188,
                  (__int64)v189,
                  (__int64)v194,
                  v193,
                  GenericMapping,
                  1,
                  *(__int64 *)v201,
                  a5,
                  (int *)&PrivilegeSetLength,
                  v150,
                  &v171,
                  &v180);
        if ( valid >= 0 )
        {
          if ( PrivilegeSetLength )
          {
            v74 = (char *)Src;
          }
          else
          {
            RtlFreeHeap_0(v147, 0, Src);
            v74 = 0LL;
            Src = 0LL;
          }
          goto LABEL_126;
        }
        RtlFreeHeap_0(v147, 0, Src);
        if ( valid != -1073741789 )
        {
          goto LABEL_371;
        }
        v148 = PrivilegeSetLength;
        ++v149;
      }
      v74 = 0LL;
      Src = 0LL;
      if ( valid >= 0 )
      {
LABEL_126:
        LOBYTE(v75) = v171;
        v76 = GrantedAccess[0];
        v77 = AccessStatus;
        v78 = v180 & 0x1408 | 4 | v169;
        v79 = *(_QWORD *)v200;
        v169 = v78;
        v159 = 1;
        v160[0] = 0;
        goto LABEL_127;
      }
LABEL_371:
      if ( valid != -2147483637 )
      {
        v21 = BaseAddress;
        v68 = 0LL;
        v69 = v162;
        LOBYTE(v22) = 0;
        v9 = v165;
        goto LABEL_155;
      }
      LOBYTE(v75) = v171;
      v140 = Handle;
      v76 = GrantedAccess[0];
      v77 = AccessStatus;
      v79 = *(_QWORD *)v200;
    }
    v78 = v169;
    if ( v76 )
    {
      v78 = v169 | 0x400;
      v169 |= 0x400u;
    }
    v155 = v140[1];
    if ( (v155 & 0xC) == 0xC )
    {
      if ( (v155 & 4) != 0 )
      {
        if ( v155 < 0 )
        {
          v156 = *((unsigned int *)v140 + 4);
          if ( (_DWORD)v156 )
          {
            v74 = (char *)v140 + v156;
          }
          else
          {
            v74 = 0LL;
          }
        }
        else
        {
          v74 = (char *)*((_QWORD *)v140 + 4);
        }
      }
      else
      {
        v74 = 0LL;
      }
      Src = v74;
      LOBYTE(v75) = 1;
      v78 |= v155 & 0x1000 | 4;
      v160[0] = 1;
      v169 = v78;
    }
    else
    {
      v74 = (char *)v219;
      v160[0] = 1;
      if ( v219 )
      {
        v78 |= 4u;
        v169 = v78;
      }
      Src = (void *)v219;
    }
LABEL_127:
    v80 = ClientToken;
    if ( (a7 & 0x1000) == 0 && v176 && ClientToken && v79 )
    {
      GrantedAccess[0] = 0;
      AccessStatus = 0;
      valid = RtlpNewSecurityObject(
                v79,
                0,
                (int)&SecurityDescriptor,
                v201[0],
                a5,
                a6,
                a7 | 1u,
                ClientToken,
                (__int64)GenericMapping);
      if ( valid < 0 )
      {
LABEL_188:
        v68 = (unsigned __int16 *)Src;
LABEL_189:
        LOBYTE(v22) = v159;
        v21 = BaseAddress;
        v69 = v162;
        v9 = v165;
        goto LABEL_155;
      }
      v97 = *((_WORD *)SecurityDescriptor + 1);
      if ( (v97 & 4) != 0 )
      {
        if ( v97 >= 0 )
        {
          v99 = (char *)*((_QWORD *)SecurityDescriptor + 4);
        }
        else
        {
          v98 = *((unsigned int *)SecurityDescriptor + 4);
          if ( (_DWORD)v98 )
          {
            v99 = (char *)SecurityDescriptor + v98;
          }
          else
          {
            v99 = 0LL;
          }
        }
      }
      else
      {
        v99 = 0LL;
      }
      if ( RtlpOwnerAcesPresent(0x10u, (__int64)v99) )
      {
        Handle = 0LL;
        PrivilegeSetLength = 20;
        if ( (_BYTE)Attributes != 1 )
        {
          goto LABEL_255;
        }
        *(_OWORD *)&TokenInformation.Length = 0x30uLL;
        memset(&TokenInformation.ObjectName, 0, 24);
        v220 = 1;
        TokenInformation.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)&v219;
        v219 = 0x20000000CLL;
        valid = NtDuplicateToken(v80, 8u, &TokenInformation, 0, TokenImpersonation, &Handle);
        if ( valid < 0 )
        {
          goto LABEL_188;
        }
        v111 = Handle;
        if ( !Handle )
        {
LABEL_255:
          v111 = v80;
        }
        valid = ZwAccessCheck(
                  SecurityDescriptor,
                  v111,
                  0x40000u,
                  GenericMapping,
                  &RequiredPrivileges,
                  &PrivilegeSetLength,
                  GrantedAccess,
                  &AccessStatus);
        if ( Handle )
        {
          NtClose(Handle);
        }
        if ( valid < 0 )
        {
          goto LABEL_188;
        }
        valid = AccessStatus;
        if ( AccessStatus < 0 )
        {
          goto LABEL_188;
        }
      }
      v74 = (char *)Src;
    }
    if ( v76 && !v74 )
    {
      v78 |= 0x1000u;
      v169 = v78;
    }
    v81 = (v195 & 0xFFFFFDFF) == 0 || (v195 & 0x1B0) != (v195 & 0xFFFFFDFF);
    if ( v166 && !v77 && v81 )
    {
      if ( !v80 )
      {
        goto LABEL_315;
      }
      RequiredPrivileges.PrivilegeCount = 1;
      RequiredPrivileges.Control = 1;
      RequiredPrivileges.Privilege[0].Luid = (_LUID)8LL;
      RequiredPrivileges.Privilege[0].Attributes = 0;
      valid = ZwPrivilegeCheck(v80, &RequiredPrivileges, &Result);
      if ( valid < 0 )
      {
        goto LABEL_188;
      }
      if ( !Result )
      {
        valid = -1073741727;
        goto LABEL_188;
      }
    }
    if ( LOBYTE(v191[0]) && !v77 )
    {
      if ( !v80 )
      {
        goto LABEL_315;
      }
      RequiredPrivileges.PrivilegeCount = 1;
      RequiredPrivileges.Control = 1;
      RequiredPrivileges.Privilege[0].Luid = (_LUID)32LL;
      RequiredPrivileges.Privilege[0].Attributes = 0;
      valid = ZwPrivilegeCheck(v80, &RequiredPrivileges, &Result);
      if ( valid < 0 )
      {
        goto LABEL_188;
      }
      if ( !Result )
      {
        valid = -1073741727;
        goto LABEL_188;
      }
    }
    if ( !v172 || (a7 & 0x10) != 0 )
    {
      v82 = (unsigned __int8 *)v188;
      goto LABEL_135;
    }
    if ( v80 )
    {
      v82 = (unsigned __int8 *)v188;
      if ( !RtlpValidOwnerSubjectContext(v80, v188, v184, &v198) )
      {
        valid = v198;
        goto LABEL_188;
      }
LABEL_135:
      if ( (_BYTE)v75 && v186 )
      {
        v68 = (unsigned __int16 *)Src;
        valid = RtlpCreateServerAcl((__int64)Src, v185, (unsigned __int8 *)v194, &v204, &v177);
        if ( valid < 0 )
        {
          v205 = v204;
          goto LABEL_189;
        }
        if ( v159 && v68 )
        {
          RtlFreeHeap_0(ProcessHeap, 0, v68);
        }
        v83 = v204;
        Src = v204;
        v205 = 0LL;
      }
      else
      {
        v83 = (ACL *)Src;
      }
      v84 = v82[1];
      v85 = *((unsigned __int8 *)v189 + 1);
      v86 = v78 & 0x10;
      if ( (v78 & 0x10) != 0 && BaseAddress )
      {
        v87 = (*((unsigned __int16 *)BaseAddress + 1) + 3) & 0xFFFFFFFC;
      }
      else
      {
        v87 = 0;
      }
      v88 = v169 & 4;
      if ( (v169 & 4) != 0 && v83 )
      {
        v89 = (v83->AclSize + 3) & 0xFFFFFFFC;
      }
      else
      {
        v89 = 0;
      }
      v90 = (char *)RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1310720, v87 + v89 + 4 * (v84 + v85 + 9));
      v165 = (__int64)v90;
      if ( !v90 )
      {
        valid = -1073741801;
        goto LABEL_188;
      }
      v91 = 4 * v84 + 8;
      v92 = 4 * v85 + 8;
      *(_OWORD *)v90 = 0LL;
      *((_DWORD *)v90 + 4) = 0;
      v22 = (unsigned __int16 *)(v90 + 20);
      *((_WORD *)v90 + 1) |= v169;
      *v90 = 1;
      if ( !v86 )
      {
        v9 = (__int64)v90;
LABEL_146:
        v93 = v88 == 0;
        v68 = (unsigned __int16 *)Src;
        if ( !v93 )
        {
          if ( Src )
          {
            if ( (a7 & 0x4000) != 0 )
            {
              v106 = GenericMapping;
              if ( !v160[0] )
              {
                v106 = 0LL;
              }
              RtlpNormalizeAcl((__int64)v22, (__int64)Src, v106);
              v89 = v22[1];
            }
            else
            {
              memmove(v22, Src, *((unsigned __int16 *)Src + 1));
              if ( !v159 )
              {
                RtlpApplyAclToObject((__int64)v22, GenericMapping);
              }
              v94 = v68[1];
              if ( v89 > (unsigned int)v94 )
              {
                memset_thunk_772440563353939046((char *)v22 + v94, 0, v89 - (unsigned int)v94);
              }
            }
            *(_DWORD *)(v9 + 16) = (_DWORD)v22 - v9;
            v22 = (unsigned __int16 *)((char *)v22 + v89);
          }
          else
          {
            *(_DWORD *)(v9 + 16) = 0;
          }
        }
        memmove(v22, v188, v91);
        v95 = v189;
        v96 = (_DWORD)v22 + v91;
        *(_DWORD *)(v9 + 4) = (_DWORD)v22 - v9;
        memmove((char *)v22 + v91, v95, v92);
        ProcessHeap = v214;
        LOBYTE(v22) = v159;
        v21 = BaseAddress;
        v69 = v162;
        *(_DWORD *)(v9 + 8) = v96 - v9;
        valid = 0;
        goto LABEL_155;
      }
      v100 = (unsigned __int16 *)BaseAddress;
      if ( !BaseAddress )
      {
        v9 = v165;
        *(_DWORD *)(v165 + 12) = 0;
        goto LABEL_146;
      }
      v101 = v90 + 20;
      if ( (a7 & 0x4000) != 0 )
      {
        v116 = GenericMapping;
        if ( !v173 )
        {
          v116 = 0LL;
        }
        RtlpNormalizeAcl((__int64)v101, (__int64)BaseAddress, v116);
        v9 = v165;
        if ( !*(_WORD *)(v165 + 24) )
        {
          goto LABEL_276;
        }
        v87 = *(unsigned __int16 *)(v165 + 22);
      }
      else
      {
        memmove(v101, BaseAddress, *((unsigned __int16 *)BaseAddress + 1));
        if ( !v168 )
        {
          RtlpApplyAclToObject((__int64)v22, GenericMapping);
        }
        v102 = v100[1];
        v9 = v165;
        if ( v87 > v102 )
        {
          memset_thunk_772440563353939046((void *)(v102 + v165 + 20), 0, v87 - v102);
        }
      }
      if ( v22 )
      {
        v103 = (_DWORD)v22 - v9;
        v104 = v9 + v87;
LABEL_207:
        *(_DWORD *)(v9 + 12) = v103;
        v22 = (unsigned __int16 *)(v104 + 20);
        goto LABEL_146;
      }
LABEL_276:
      v103 = 0;
      v104 = v9;
      goto LABEL_207;
    }
LABEL_315:
    valid = -1073741700;
    goto LABEL_188;
  }
  if ( ClientToken )
  {
    valid = RtlSidDominates(*(PSID *)GrantedAccess, v152, &Dominates);
    if ( valid >= 0 )
    {
      v191[0] = Dominates == 0;
      goto LABEL_357;
    }
  }
  else
  {
    valid = -1073741700;
  }
  v69 = v162;
  LOBYTE(v22) = 0;
  v68 = (unsigned __int16 *)Src;
  v9 = v165;
LABEL_155:
  if ( SecurityDescriptor )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
  }
  if ( v177 && v205 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v205);
  }
  RtlFreeHeap_0(ProcessHeap, 0, v207);
  RtlFreeHeap_0(ProcessHeap, 0, v208);
  RtlFreeHeap_0(ProcessHeap, 0, v209);
  RtlFreeHeap_0(ProcessHeap, 0, v210);
  RtlFreeHeap_0(ProcessHeap, 0, v211);
  if ( v212 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v212);
  }
  if ( v213 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v213);
  }
  if ( (v168 || v178) && v21 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v21);
  }
  if ( v179 && v69 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v69);
  }
  if ( (_BYTE)v22 )
  {
    if ( v68 )
    {
      RtlFreeHeap_0(ProcessHeap, 0, v68);
    }
  }
  *v215 = v9;
  return valid;
}
