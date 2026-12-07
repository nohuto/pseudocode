/*
 * XREFs of AdtpPackageParameters
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildLogonIdStrings
 *     AdtpBuildMessageString
 *     AdtpBuildMultiSzStringListString
 *     AdtpBuildObjectTypeStrings
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildSecurityDescriptorChangeString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildSidListString
 *     AdtpBuildSockAddrString
 *     AdtpBuildStringListString
 *     AdtpBuildUlongString
 *     AdtpBuildUserAccountControlString
 *     AdtpEtwBuildDashString
 *     AdtpEtwBuildString
 *     AdtpIsCorrectlyFormedUnicodeString
 *     AdtpSubstituteDriveLetter
 *     ExFreePoolWithTag
 *     RtlValidSid
 */

__int64 __fastcall AdtpPackageParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 *a7,
        __int64 a8)
{
  unsigned __int16 v8; // r14
  unsigned int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int8 **v12; // r11
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r15
  int v16; // r10d
  __int64 v17; // r13
  int v18; // esi
  unsigned int v19; // ecx
  __int64 v20; // r12
  int v21; // ebx
  unsigned __int16 *v22; // rbx
  const UNICODE_STRING *v23; // rcx
  unsigned __int16 *v24; // rdx
  int v25; // eax
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rcx
  _DWORD *v33; // r13
  __int64 v34; // rax
  unsigned __int8 **v35; // rdx
  unsigned __int16 *v36; // rdi
  int v37; // eax
  unsigned __int8 *v38; // r8
  char v39; // r9
  int v40; // eax
  __int64 v41; // rdx
  unsigned int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rdi
  __int64 v47; // r11
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // rcx
  unsigned __int8 *v52; // r8
  unsigned int v53; // eax
  __int64 v55; // rcx
  unsigned int v56; // eax
  __int64 v57; // rcx
  unsigned __int16 *v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // r11
  __int64 v62; // rcx
  __int64 v63; // rax
  unsigned __int8 *v64; // rbx
  unsigned int v65; // edi
  __int64 v66; // rax
  unsigned __int8 *v67; // rax
  unsigned __int8 *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // r8
  unsigned int *v71; // r10
  unsigned int v72; // ecx
  unsigned int v73; // eax
  __int64 v74; // rcx
  unsigned __int16 v75; // r14
  unsigned int v76; // eax
  __int16 v77; // dx
  int v78; // r8d
  __int64 v79; // rax
  unsigned int v80; // eax
  UNICODE_STRING *v81; // rbx
  __int64 v82; // rdi
  wchar_t *v83; // rax
  bool v84; // zf
  __int64 v85; // rax
  int v86; // edx
  __int64 v87; // r13
  int v88; // r9d
  __int64 v89; // r8
  __int64 v90; // rdx
  unsigned int v91; // ecx
  UNICODE_STRING *v92; // rdi
  __int64 v93; // rbx
  wchar_t *Buffer; // rax
  int v95; // [rsp+28h] [rbp-89h]
  int DestinationString; // [rsp+38h] [rbp-79h]
  int v97; // [rsp+68h] [rbp-49h]
  char v98[4]; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned int v99; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v100; // [rsp+74h] [rbp-3Dh]
  __int64 v101; // [rsp+78h] [rbp-39h]
  unsigned int v102; // [rsp+80h] [rbp-31h]
  __int64 *v103; // [rsp+88h] [rbp-29h]
  unsigned __int8 **v104; // [rsp+90h] [rbp-21h]
  __int64 v105; // [rsp+98h] [rbp-19h]
  unsigned __int8 *v106; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v107; // [rsp+A8h] [rbp-9h]
  __int64 v108; // [rsp+B0h] [rbp-1h]
  char v109; // [rsp+F8h] [rbp+47h] BYREF
  int v110; // [rsp+108h] [rbp+57h] BYREF
  __int64 v111; // [rsp+110h] [rbp+5Fh]

  v111 = a4;
  v110 = a3;
  v8 = 0;
  v99 = 0;
  if ( a1 )
  {
    if ( !a2 )
    {
      v9 = *(_DWORD *)(a1 + 8);
      v103 = (__int64 *)(a1 + 80);
      v10 = a1 + 24;
      v11 = a1 + 40;
      v12 = (unsigned __int8 **)(a1 + 48);
      v13 = a1 + 32;
      v14 = a1 + 28;
LABEL_4:
      v15 = a6;
      LOWORD(v16) = 0;
      v17 = a8;
      v18 = 0;
      v108 = v14;
      v107 = v13;
      v104 = v12;
      v19 = 2;
      v105 = v11;
      v101 = v10;
      v102 = v9;
      v97 = 0;
      while ( 1 )
      {
        v100 = v19;
        if ( v19 >= v9 )
        {
          goto LABEL_59;
        }
        if ( (unsigned __int16)v16 >= 0xEu || v8 >= 0x2Au )
        {
          break;
        }
        v20 = 32LL * v19;
        v21 = *(_DWORD *)(v10 + v20);
        if ( v21 > 16 )
        {
          if ( v21 > 27 )
          {
            if ( v21 == 28 )
            {
              v92 = (UNICODE_STRING *)(a5 + 16LL * (unsigned __int16)v16);
              v18 = AdtpBuildSockAddrString((const struct in_addr *)v12[4 * v19], v92, (_BYTE *)(v8 + a8), 0LL, 0LL);
              if ( v18 < 0 )
              {
                goto LABEL_59;
              }
              v93 = 2LL * v8;
              Buffer = v92->Buffer;
              HIWORD(v16) = HIWORD(v97);
              *(_DWORD *)(v15 + 8 * v93 + 8) = v92->Length + 2;
              ++v8;
              *(_QWORD *)(v15 + 8 * v93) = Buffer;
              LOWORD(v16) = v97 + 1;
              *(_DWORD *)(v15 + 8 * v93 + 12) = 0;
LABEL_137:
              v17 = a8;
              goto LABEL_55;
            }
            if ( v21 != 29 )
            {
              if ( v21 != 30 )
              {
                if ( v21 != 31 )
                {
                  if ( v21 != 33 )
                  {
                    if ( v21 == 34 )
                    {
                      v25 = AdtpBuildMultiSzStringListString(
                              (unsigned __int16 *)v12[4 * v19],
                              (_QWORD *)(v15 + 16LL * v8),
                              (_BYTE *)(v8 + v17));
LABEL_19:
                      v18 = v25;
                      if ( v25 < 0 )
                      {
                        goto LABEL_59;
                      }
                      goto LABEL_20;
                    }
                    v84 = v21 == 35;
                    goto LABEL_115;
                  }
LABEL_45:
                  v33 = (_DWORD *)(v20 + v13);
                  v34 = 16LL * (unsigned __int16)v16;
                  v35 = &v106;
                  LOBYTE(v110) = 0;
                  v109 = 0;
                  v98[0] = 0;
                  v36 = (unsigned __int16 *)(v34 + a5);
                  v106 = 0LL;
                  if ( v21 != 35 )
                  {
                    v35 = 0LL;
                  }
                  v37 = AdtpBuildLogonIdStrings(
                          v33,
                          v35,
                          &v110,
                          (UNICODE_STRING *)(v34 + a5),
                          &v109,
                          (PUNICODE_STRING)(v34 + a5 + 16),
                          v98);
                  v18 = v37;
                  if ( v21 == 35 )
                  {
                    v39 = v110;
                    v38 = v106;
                  }
                  else
                  {
                    v38 = *v104;
                    v39 = 0;
                  }
                  if ( v37 < 0 )
                  {
                    goto LABEL_59;
                  }
                  v40 = *(_DWORD *)(v101 + v20);
                  if ( v40 == 5 || v40 == 35 )
                  {
                    if ( !v38 )
                    {
                      v38 = (unsigned __int8 *)&AdtpNullSid;
                      v39 = 0;
                    }
LABEL_53:
                    v41 = v8;
                    v42 = 4 * v38[1] + 8;
                    v43 = 2LL * v8++;
                    *(_QWORD *)(v15 + 8 * v43) = v38;
                    *(_QWORD *)(v15 + 8 * v43 + 8) = v42;
                    *(_BYTE *)(a8 + v41) = v39;
                  }
                  else
                  {
                    if ( v21 == 33 )
                    {
                      v38 = v104[(unsigned __int64)v20 / 8];
                      goto LABEL_53;
                    }
                    if ( v39 && v38 )
                    {
                      ExFreePoolWithTag(v38, 0);
                    }
                  }
                  v44 = *((_QWORD *)v36 + 1);
                  v45 = *v36;
                  v46 = a8;
                  HIWORD(v16) = HIWORD(v97);
                  v47 = a5;
                  v48 = 2LL * v8;
                  *(_QWORD *)(v15 + 8 * v48) = v44;
                  LOBYTE(v44) = v109;
                  *(_DWORD *)(v15 + 8 * v48 + 8) = v45 + 2;
                  *(_DWORD *)(v15 + 8 * v48 + 12) = 0;
                  *(_BYTE *)(v46 + v8) = v44;
                  v49 = 2LL * (unsigned __int16)(v8 + 1);
                  v50 = *(unsigned __int16 *)(v47 + 16LL * (unsigned __int16)(v97 + 1));
                  *(_QWORD *)(v15 + 8 * v49) = *(_QWORD *)(v47 + 16LL * (unsigned __int16)(v97 + 1) + 8);
                  LOBYTE(v44) = v98[0];
                  *(_QWORD *)(v15 + 8 * v49 + 8) = (unsigned int)(v50 + 2);
                  *(_BYTE *)(v46 + (unsigned __int16)(v8 + 1)) = v44;
                  LOWORD(v16) = v97 + 2;
                  v51 = 2LL * (unsigned __int16)(v8 + 2);
                  v8 += 3;
                  *(_QWORD *)(v15 + 8 * v51) = v33;
                  v17 = v46;
                  *(_QWORD *)(v15 + 8 * v51 + 8) = 8LL;
LABEL_55:
                  v97 = v16;
                  goto LABEL_22;
                }
                if ( *(_DWORD *)(v13 + 32LL * v19) != 32 || *(_QWORD *)(v11 + 32LL * v19) )
                {
                  break;
                }
                v18 = AdtpBuildSecurityDescriptorUnicodeString(
                        32,
                        (__int64)v12[4 * v19],
                        0LL,
                        (_QWORD *)(v15 + 16LL * v8),
                        v111,
                        &v99,
                        (char *)(v8 + a8));
                if ( v18 < 0 )
                {
                  goto LABEL_59;
                }
                ++v8;
LABEL_73:
                v17 = a8;
                goto LABEL_21;
              }
              if ( *(_QWORD *)(v13 + 32LL * v19) || *(_QWORD *)(v11 + 32LL * v19) )
              {
                break;
              }
            }
            v52 = v12[4 * v19];
            v53 = *((_DWORD *)v52 + 33);
            if ( v53 >= v100 || *(_DWORD *)(v101 + 32LL * v53) != 1 )
            {
              break;
            }
            v18 = AdtpBuildAccessReasonAuditString(
                    *v103,
                    (__int64)v12[4 * v53],
                    v52,
                    v21 == 30,
                    v95,
                    (_QWORD *)(v15 + 16LL * v8),
                    v111,
                    &v99,
                    (char *)(v8 + a8));
            if ( v18 < 0 )
            {
              goto LABEL_59;
            }
            ++v8;
            goto LABEL_73;
          }
          switch ( v21 )
          {
            case 27:
              goto LABEL_60;
            case 17:
              v25 = AdtpBuildSidListString(
                      (unsigned int *)v12[4 * v19],
                      v14,
                      (wchar_t **)(v15 + 16LL * v8),
                      a4,
                      &v99,
                      (char *)(v8 + v17));
              goto LABEL_19;
            case 18:
              v85 = 2LL * v8;
              *(_QWORD *)(v15 + 8 * v85) = &v109;
              *(_QWORD *)(v15 + 8 * v85 + 8) = 8LL;
              goto LABEL_39;
            case 19:
              v87 = a5;
              v110 = AdtpBuildUserAccountControlString(
                       *(_DWORD *)(v13 + 32LL * v19),
                       *(_DWORD *)(v105 + 32LL * v19),
                       (PUNICODE_STRING)(a5 + 16LL * (unsigned __int16)v97),
                       (_BYTE *)(a8 + v8),
                       (PUNICODE_STRING)(a5 + 16LL * ((unsigned int)(unsigned __int16)v16 + 1)),
                       (_BYTE *)(a8 + (unsigned int)v8 + 1),
                       (PUNICODE_STRING)(a5 + 16LL * ((unsigned int)(unsigned __int16)v16 + 2)),
                       (_BYTE *)(a8 + (unsigned int)v8 + 2));
              v18 = v110;
              if ( v110 < 0 )
              {
                goto LABEL_59;
              }
              v16 = v97;
              v88 = 3;
              do
              {
                v89 = (unsigned __int16)v16;
                LOWORD(v16) = v16 + 1;
                v89 *= 2LL;
                v90 = 2LL * v8++;
                v91 = *(unsigned __int16 *)(v87 + 8 * v89) + 2;
                *(_QWORD *)(v15 + 8 * v90) = *(_QWORD *)(v87 + 8 * v89 + 8);
                *(_QWORD *)(v15 + 8 * v90 + 8) = v91;
                --v88;
              }
              while ( v88 );
              v18 = v110;
              goto LABEL_137;
          }
          if ( v21 != 20 )
          {
            switch ( v21 )
            {
              case 21:
                v25 = AdtpBuildMessageString(
                        *(_DWORD *)(v13 + 32LL * v19),
                        v14,
                        v15 + 16LL * v8,
                        a4,
                        &v99,
                        (char *)(v8 + v17));
                goto LABEL_19;
              case 23:
                v57 = 16LL * (unsigned __int16)v16;
                v58 = (unsigned __int16 *)(v57 + a5);
                v18 = AdtpBuildSockAddrString(
                        (const struct in_addr *)v12[(unsigned __int64)v20 / 8],
                        (UNICODE_STRING *)(v57 + a5),
                        (_BYTE *)(v8 + v17),
                        (UNICODE_STRING *)(v57 + a5 + 16),
                        (_BYTE *)(v8 + v17 + 1));
                if ( v18 < 0 )
                {
                  goto LABEL_59;
                }
                v59 = 2LL * v8;
                v60 = *((_QWORD *)v58 + 1);
                HIWORD(v16) = HIWORD(v97);
                v61 = a5;
                *(_DWORD *)(v15 + 8 * v59 + 8) = *v58 + 2;
                *(_QWORD *)(v15 + 8 * v59) = v60;
                *(_DWORD *)(v15 + 8 * v59 + 12) = 0;
                v62 = 2LL * (unsigned __int16)(v8 + 1);
                v63 = *(_QWORD *)(v61 + 16LL * (unsigned __int16)(v97 + 1) + 8);
                *(_DWORD *)(v15 + 8 * v62 + 8) = *(unsigned __int16 *)(v61 + 16LL * (unsigned __int16)(v97 + 1)) + 2;
                LOWORD(v16) = v97 + 2;
                *(_QWORD *)(v15 + 8 * v62) = v63;
                v8 += 2;
                *(_DWORD *)(v15 + 8 * v62 + 12) = 0;
                goto LABEL_55;
              case 24:
                v70 = 4LL * ++v100;
                v18 = AdtpBuildSecurityDescriptorChangeString(
                        *(_DWORD *)(v13 + 32LL * v19),
                        (__int64)v12[4 * v19],
                        (__int64)v12[v70],
                        16LL * v8 + v15,
                        (PVOID *)(16LL * v8 + v15),
                        (char *)(v8 + v17),
                        DestinationString,
                        (_QWORD *)(16LL * v8 + v15 + 16),
                        (char *)(v8 + v17 + 1),
                        v111,
                        &v99);
                if ( v18 < 0 )
                {
                  goto LABEL_59;
                }
                v8 += 2;
                goto LABEL_21;
            }
            v84 = v21 == 26;
LABEL_115:
            if ( !v84 )
            {
              break;
            }
            goto LABEL_45;
          }
          do
          {
            AdtpEtwBuildDashString((_QWORD *)(v15 + 16LL * v8++));
          }
          while ( v86 != 1 );
        }
        else
        {
          if ( v21 == 16 )
          {
            v25 = AdtpBuildStringListString(
                    (unsigned int *)v12[4 * v19],
                    v14,
                    (wchar_t **)(v15 + 16LL * v8),
                    a4,
                    &v99,
                    (char *)(v8 + v17));
            goto LABEL_19;
          }
          if ( v21 > 8 )
          {
            v26 = v21 - 9;
            if ( !v26 )
            {
              v80 = *(_DWORD *)(v11 + 32LL * v19);
              if ( v80 >= v19 || *(_DWORD *)(v101 + 32LL * v80) != 1 )
              {
                break;
              }
              v81 = (UNICODE_STRING *)(a5 + 16LL * (unsigned __int16)v97);
              AdtpBuildObjectTypeStrings(
                (const UNICODE_STRING *)*v103,
                (const UNICODE_STRING *)v12[4 * v80],
                v12[4 * v19],
                *(_DWORD *)(v14 + 32LL * v19) / 0x18u,
                v81,
                (_BYTE *)(v8 + v17));
              v82 = 2LL * v8;
              v83 = v81->Buffer;
              HIWORD(v16) = HIWORD(v97);
              *(_DWORD *)(v15 + 8 * v82 + 8) = v81->Length + 2;
              LOWORD(v16) = v97 + 1;
              *(_QWORD *)(v15 + 8 * v82) = v83;
              ++v8;
              *(_DWORD *)(v15 + 8 * v82 + 12) = 0;
              goto LABEL_55;
            }
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                v29 = v28 - 1;
                if ( v29 )
                {
                  v30 = v29 - 1;
                  if ( !v30 )
                  {
                    v67 = v12[4 * v19];
                    v68 = (unsigned __int8 *)&AdtpNullGuid;
                    if ( v67 )
                    {
                      v68 = v12[(unsigned __int64)v20 / 8];
                    }
                    v69 = 2LL * v8;
                    *(_QWORD *)(v15 + 8 * v69) = v68;
                    *(_QWORD *)(v15 + 8 * v69 + 8) = 16LL;
                    goto LABEL_39;
                  }
                  v31 = v30 - 1;
                  if ( v31 && v31 != 1 )
                  {
                    break;
                  }
                }
              }
              v32 = 2LL * v8;
              *(_QWORD *)(v15 + 8 * v32) = v20 + v13;
              *(_QWORD *)(v15 + 8 * v32 + 8) = 8LL;
            }
            else
            {
LABEL_60:
              v55 = 2LL * v8;
              *(_QWORD *)(v15 + 8 * v55) = v20 + v13;
              *(_QWORD *)(v15 + 8 * v55 + 8) = 4LL;
            }
LABEL_39:
            ++v8;
            goto LABEL_23;
          }
          switch ( v21 )
          {
            case 8:
              v71 = (unsigned int *)v12[4 * v19];
              if ( !v71 )
              {
                goto LABEL_58;
              }
              v72 = *v71;
              v73 = *v71 ? 12 * v72 + 8 : 8;
              if ( *(_DWORD *)(v14 + v20) < v73 || v72 > 0x42 )
              {
                goto LABEL_58;
              }
              v25 = AdtpBuildPrivilegeAuditString(
                      (unsigned int *)v12[(unsigned __int64)v20 / 8],
                      0LL,
                      (char **)(v15 + 16LL * v8),
                      a4,
                      &v99,
                      (_BYTE *)(v8 + v17));
              goto LABEL_19;
            case 0:
              AdtpEtwBuildDashString((_QWORD *)(v15 + 16LL * v8));
              goto LABEL_39;
            case 1:
              if ( !AdtpIsCorrectlyFormedUnicodeString(v12[4 * v19], (__int64)v12[4 * v19]) )
              {
                goto LABEL_58;
              }
              goto LABEL_18;
            case 2:
              v22 = (unsigned __int16 *)v12[4 * v19];
              if ( !AdtpIsCorrectlyFormedUnicodeString(v22, v14) )
              {
                goto LABEL_58;
              }
              AdtpSubstituteDriveLetter(v23);
              v24 = v22;
LABEL_18:
              v25 = AdtpEtwBuildString(v15 + 16LL * v8, v24, v111, &v99, (_BYTE *)(v8 + v17));
              goto LABEL_19;
            case 3:
              v25 = AdtpBuildUlongString(
                      *(_DWORD *)(v13 + 32LL * v19),
                      0LL,
                      (wchar_t **)(v15 + 16LL * v8),
                      a4,
                      &v99,
                      (char *)(v8 + v17));
              goto LABEL_19;
            case 4:
              v64 = v12[4 * v19];
              v65 = 4 * v64[1] + 8;
              if ( *(_DWORD *)(v14 + 32LL * v19) < v65 || !RtlValidSid(v12[4 * v19]) )
              {
                v18 = -1073741704;
                goto LABEL_59;
              }
              v66 = 2LL * v8;
              *(_QWORD *)(v15 + 8 * v66) = v64;
              *(_DWORD *)(v15 + 8 * v66 + 8) = v65;
              *(_DWORD *)(v15 + 8 * v66 + 12) = 0;
LABEL_20:
              ++v8;
LABEL_21:
              LOWORD(v16) = v97;
LABEL_22:
              a4 = v111;
              goto LABEL_23;
            case 5:
              goto LABEL_45;
          }
          if ( v21 != 6 )
          {
            if ( v21 != 7 )
            {
              break;
            }
            v56 = *(_DWORD *)(v11 + 32LL * v19);
            if ( v56 >= v100 || *(_DWORD *)(v101 + 32LL * v56) != 1 )
            {
              break;
            }
            v25 = AdtpBuildAccessesString(
                    (const UNICODE_STRING *)*v103,
                    (const UNICODE_STRING *)v12[4 * v56],
                    *(_DWORD *)(v13 + 32LL * v19),
                    0,
                    0LL,
                    (wchar_t **)(v15 + 16LL * v8),
                    a4,
                    &v99,
                    (_BYTE *)(v8 + v17));
            goto LABEL_19;
          }
          v74 = 2LL * v8;
          v75 = v8 + 1;
          v76 = 4 * (unsigned __int8)byte_140FD8EF1 + 8;
          *(_QWORD *)(v15 + 8 * v74) = &AdtpNullSid;
          *(_QWORD *)(v15 + 8 * v74 + 8) = v76;
          do
          {
            AdtpEtwBuildDashString((_QWORD *)(v15 + 16LL * v75++));
          }
          while ( v78 != 1 );
          v79 = 2LL * v75;
          v8 = v77 + 2;
          *(_QWORD *)(v15 + 8 * v79) = &AdtpNullLuid;
          *(_QWORD *)(v15 + 8 * v79 + 8) = 8LL;
        }
        v17 = a8;
LABEL_23:
        v12 = v104;
        v19 = v100 + 1;
        v13 = v107;
        v11 = v105;
        v10 = v101;
        v14 = v108;
        v9 = v102;
      }
    }
  }
  else if ( a2 )
  {
    v9 = *(_DWORD *)(a2 + 12);
    v10 = a2 + 32;
    v103 = (__int64 *)(a2 + 88);
    v11 = a2 + 48;
    v12 = (unsigned __int8 **)(a2 + 56);
    v13 = a2 + 40;
    v14 = a2 + 36;
    goto LABEL_4;
  }
LABEL_58:
  v18 = -1073741811;
LABEL_59:
  *a7 = v8;
  return (unsigned int)v18;
}
