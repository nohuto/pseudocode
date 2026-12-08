/*
 * XREFs of RtlGetFullPathName_Ustr
 * Callers:
 *     LdrpGetFullPath
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 *     RtlGetFullPathName_U
 *     RtlGetFullPathName_UEx
 *     RtlGetFullPathName_UstrEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NLS_UPCASE
 *     NtClose
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpCheckDeviceName
 *     RtlpCheckRelativeDrive
 *     RtlpComputeBackupIndex
 *     RtlpIsDosDeviceName_Ustr
 *     RtlpReferenceCurrentDirectory
 *     RtlQueryEnvironmentVariable
 *     RtlUnicodeStringCopy
 *     RtlUnicodeStringValidateWorker
 *     RtlUnicodeStringValidateWorker_0
 *     RtlWideCharArrayCopyStringWorker
 *     wcslen
 */

__int64 __fastcall RtlGetFullPathName_Ustr(__m128i *a1, unsigned int a2, _WORD *a3, _QWORD *a4, bool *a5, ULONG_PTR a6)
{
  size_t v8; // r8
  unsigned int v9; // eax
  _WORD *v10; // rdx
  unsigned int v11; // edi
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int16 v14; // ax
  bool v15; // al
  unsigned int v16; // r14d
  unsigned __int16 v17; // r13
  unsigned int IsDosDeviceName_Ustr; // r14d
  _WORD *v19; // rax
  __int16 v20; // cx
  __int16 v21; // cx
  unsigned int v22; // r13d
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // r10d
  HANDLE *v26; // r8
  char v27; // r9
  unsigned int v28; // ebx
  unsigned int v29; // r12d
  unsigned __int16 v30; // r9
  bool v31; // r11
  unsigned int v32; // r14d
  __int64 v33; // rdx
  unsigned int i; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int16 v37; // ax
  __int16 v38; // r8
  __int64 v39; // r8
  __int64 v40; // rcx
  unsigned int v41; // ebx
  __int16 v42; // cx
  __int64 v43; // r9
  __int16 v44; // r8
  __int64 v45; // rax
  __int16 v46; // cx
  __int64 v47; // rcx
  __int64 v48; // r9
  __int16 v49; // cx
  unsigned __int16 v50; // dx
  unsigned __int64 v51; // rax
  __int16 v52; // r8
  int v53; // r14d
  int v54; // r8d
  _WORD *v55; // r10
  unsigned __int64 v56; // rdx
  __int64 v57; // r9
  unsigned __int64 v58; // xmm0_8
  _WORD *v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int16 *v61; // rax
  _CURDIR *v62; // rcx
  __m128i v63; // xmm1
  __int64 v64; // r13
  _WORD *v65; // r14
  int v66; // eax
  __int64 v67; // r9
  unsigned __int64 v68; // r10
  _WORD *v69; // r11
  int v70; // eax
  unsigned __int16 *v71; // rax
  _CURDIR *p_CurrentDirectory; // rbx
  wchar_t v73; // r14
  __int64 v74; // r11
  size_t v75; // rax
  NTSTATUS v76; // eax
  __int16 v77; // cx
  unsigned __int16 v78; // cx
  unsigned __int64 v79; // rax
  __m128i v80; // xmm0
  unsigned __int16 *v81; // rax
  _CURDIR *v82; // r11
  int v83; // eax
  _UNICODE_STRING *v84; // r11
  int v85; // eax
  int v86; // r8d
  __int16 v87; // dx
  __int64 v88; // r11
  wchar_t *v89; // rbx
  unsigned __int64 v90; // r10
  wchar_t *v91; // rcx
  __int64 v92; // r9
  int v93; // eax
  __int64 result; // rax
  unsigned int v95; // edi
  unsigned __int64 v96; // r12
  unsigned int v97; // ebx
  unsigned __int64 v98; // r14
  int v99; // r11d
  int v100; // eax
  __int64 v101; // r9
  _WORD *v102; // r10
  __int16 v103; // r11
  const wchar_t *v104; // rcx
  int v105; // eax
  unsigned __int16 v106; // r11
  unsigned __int64 v107; // rdx
  __int16 v108; // dx
  __int16 v109; // dx
  __int16 v110; // dx
  char v111; // [rsp+30h] [rbp-1B8h]
  bool v112; // [rsp+31h] [rbp-1B7h]
  unsigned int v113; // [rsp+34h] [rbp-1B4h]
  unsigned __int16 v114; // [rsp+44h] [rbp-1A4h]
  __int64 v115; // [rsp+50h] [rbp-198h] BYREF
  _WORD *v116; // [rsp+58h] [rbp-190h]
  PVOID BaseAddress; // [rsp+60h] [rbp-188h]
  _UNICODE_STRING DosPath; // [rsp+68h] [rbp-180h] BYREF
  __int64 v119; // [rsp+78h] [rbp-170h]
  unsigned int Size; // [rsp+80h] [rbp-168h]
  int Size_4; // [rsp+84h] [rbp-164h]
  int v122; // [rsp+88h] [rbp-160h]
  int v123; // [rsp+8Ch] [rbp-15Ch]
  int v124; // [rsp+90h] [rbp-158h]
  ULONG_PTR ReturnLength; // [rsp+98h] [rbp-150h] BYREF
  int v126; // [rsp+A0h] [rbp-148h]
  int v127; // [rsp+A4h] [rbp-144h]
  int v128; // [rsp+A8h] [rbp-140h]
  int v129; // [rsp+ACh] [rbp-13Ch]
  unsigned int v130; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v131; // [rsp+B8h] [rbp-130h]
  unsigned __int64 v132; // [rsp+C0h] [rbp-128h]
  unsigned __int64 v133; // [rsp+C8h] [rbp-120h]
  _WORD *v134; // [rsp+D0h] [rbp-118h]
  unsigned __int64 v135; // [rsp+D8h] [rbp-110h]
  _WORD *v136; // [rsp+E0h] [rbp-108h]
  unsigned __int64 v137; // [rsp+E8h] [rbp-100h]
  _WORD *v138; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v139; // [rsp+F8h] [rbp-F0h]
  _QWORD *v140; // [rsp+100h] [rbp-E8h] BYREF
  _WORD *v141; // [rsp+108h] [rbp-E0h]
  unsigned __int64 v142; // [rsp+110h] [rbp-D8h]
  unsigned __int64 v143; // [rsp+118h] [rbp-D0h]
  __int64 v144; // [rsp+120h] [rbp-C8h]
  wchar_t *v145; // [rsp+128h] [rbp-C0h]
  wchar_t *v146; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v147; // [rsp+138h] [rbp-B0h]
  __int64 v148; // [rsp+140h] [rbp-A8h]
  __int64 v149; // [rsp+148h] [rbp-A0h]
  _WORD *v150; // [rsp+150h] [rbp-98h]
  _WORD *v151; // [rsp+158h] [rbp-90h]
  __int64 v152; // [rsp+160h] [rbp-88h]
  unsigned __int64 v153; // [rsp+168h] [rbp-80h]
  __int64 v154; // [rsp+170h] [rbp-78h]
  unsigned __int64 v155; // [rsp+178h] [rbp-70h]
  _WORD *v156; // [rsp+180h] [rbp-68h]
  _WORD *v157; // [rsp+188h] [rbp-60h]
  __int16 v158; // [rsp+190h] [rbp-58h]
  __int16 v159; // [rsp+192h] [rbp-56h]
  wchar_t *p_String; // [rsp+198h] [rbp-50h]
  wchar_t String; // [rsp+1A0h] [rbp-48h] BYREF
  _BYTE v162[6]; // [rsp+1A2h] [rbp-46h]

  v140 = a4;
  ReturnLength = a6;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v8 = 0xFFFFLL;
  if ( a2 <= 0xFFFF )
  {
    v8 = a2;
  }
  Size = v8;
  *(_QWORD *)a6 = 0LL;
  v9 = a1->m128i_u16[0];
  if ( v9 < 2 )
  {
    return 0LL;
  }
  v10 = (_WORD *)a1->m128i_i64[1];
  if ( !*v10 )
  {
    return 0LL;
  }
  v129 = a1->m128i_u16[0];
  v11 = v9 >> 1;
  v12 = v9 >> 1;
  if ( v9 >> 1 )
  {
    do
    {
      v13 = v12 - 1;
      if ( v10[v13] != 32 )
      {
        break;
      }
      --v12;
    }
    while ( (_DWORD)v13 );
    v8 = Size;
  }
  if ( !v12 )
  {
    return 0LL;
  }
  v14 = v10[v11 - 1];
  v15 = v14 != 92 && v14 != 47;
  v112 = v15;
  v16 = (unsigned int)v8 >> 1;
  v113 = (unsigned int)v8 >> 1;
  v155 = (unsigned int)v8;
  memset_thunk_772440563353939046(a3, 0, v8);
  v115 = 0LL;
  v17 = 2 * v16;
  v114 = 2 * v16;
  *(_DWORD *)((char *)&v115 + 2) = (unsigned __int16)(2 * v16);
  v116 = a3;
  IsDosDeviceName_Ustr = RtlpIsDosDeviceName_Ustr(a1);
  if ( IsDosDeviceName_Ustr )
  {
    v95 = HIWORD(IsDosDeviceName_Ustr);
    if ( !a5 || !v95 || (int)RtlpCheckDeviceName((const void **)a1, v95, a5) >= 0 && !*a5 )
    {
      v96 = (unsigned __int16)IsDosDeviceName_Ustr;
      v97 = (unsigned __int16)IsDosDeviceName_Ustr + 8;
      if ( v97 >= v17 )
      {
        result = 0LL;
        if ( (unsigned int)(unsigned __int16)IsDosDeviceName_Ustr + 10 <= 0xFFFF )
        {
          return (unsigned int)(unsigned __int16)IsDosDeviceName_Ustr + 10;
        }
      }
      else
      {
        v98 = 0LL;
        v99 = 0;
        if ( !a3 && v17 )
        {
          v99 = -1073741811;
        }
        if ( v99 >= 0 )
        {
          v100 = RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&RtlpSlashSlashDot);
          if ( v100 < 0 )
          {
            v104 = 0LL;
          }
          else
          {
            v104 = L"\\\\.\\";
            v98 = 4LL;
          }
          if ( v100 >= 0 && v101 )
          {
            do
            {
              if ( !v98 )
              {
                break;
              }
              *v102++ = *v104++;
              --v98;
              ++v103;
              --v101;
            }
            while ( v101 );
          }
          LOWORD(v115) = 2 * v103;
          v98 = 0LL;
        }
        v105 = RtlUnicodeStringValidateWorker((unsigned __int16 *)&v115);
        if ( v105 < 0 )
        {
          a3 = 0LL;
          v107 = 0LL;
        }
        else
        {
          v107 = (unsigned __int64)v17 >> 1;
          v98 = (unsigned __int64)v106 >> 1;
        }
        if ( v105 >= 0 )
        {
          RtlWideCharArrayCopyStringWorker(
            &a3[v98],
            v107 - v98,
            &v140,
            (_WORD *)(a1->m128i_i64[1] + 2 * ((unsigned __int64)v95 >> 1)),
            v96 >> 1);
        }
        return v97;
      }
      return result;
    }
    return 0LL;
  }
  v130 = v113;
  v19 = (_WORD *)a1->m128i_i64[1];
  v20 = a1->m128i_i16[0];
  if ( a1->m128i_i16[0] >= 2u && (*v19 == 92 || *v19 == 47) )
  {
    if ( (unsigned __int16)v20 >= 4u && ((v108 = v19[1], v108 == 92) || v108 == 47) )
    {
      if ( (unsigned __int16)v20 >= 6u && ((v109 = v19[2], v109 == 46) || v109 == 63) )
      {
        if ( (unsigned __int16)v20 >= 8u && ((v110 = v19[3], v110 == 92) || v110 == 47) )
        {
          v23 = 6;
          v24 = 5;
          v25 = 3;
          v22 = 2;
        }
        else
        {
          v25 = 3;
          v22 = 2;
          if ( v20 == 6 )
          {
            v23 = 7;
            v24 = 6;
          }
          else
          {
            v23 = 1;
            v24 = 0;
          }
        }
      }
      else
      {
        v23 = 1;
        v24 = 0;
        v25 = 3;
        v22 = 2;
      }
    }
    else
    {
      v23 = 4;
      v25 = 3;
      v24 = 3;
      v22 = 2;
    }
  }
  else if ( (unsigned __int16)v20 >= 4u && *v19 && v19[1] == 58 )
  {
    if ( (unsigned __int16)v20 >= 6u && ((v21 = v19[2], v21 == 92) || v21 == 47) )
    {
      v22 = 2;
      v23 = 2;
      v24 = 1;
      v25 = 3;
    }
    else
    {
      v25 = 3;
      v23 = 3;
      v22 = 2;
      v24 = 2;
    }
  }
  else
  {
    v23 = 5;
    v24 = 4;
    v25 = 3;
    v22 = 2;
  }
  *(_DWORD *)a6 = v23;
  DosPath = 0LL;
  v26 = 0LL;
  BaseAddress = 0LL;
  v27 = 0;
  v111 = 0;
  v28 = 0;
  if ( v23 == 2 )
  {
    LOWORD(v29) = DosPath.Length;
LABEL_29:
    v30 = v115;
    goto LABEL_30;
  }
  switch ( v24 )
  {
    case 0:
      v86 = 0;
      Size_4 = 0;
      v28 = 2;
      while ( v22 < v11 )
      {
        v87 = *(_WORD *)(a1->m128i_i64[1] + 2LL * v22);
        if ( v87 == 92 || v87 == 47 )
        {
          Size_4 = ++v86;
          if ( v86 == 2 )
          {
            break;
          }
        }
        v28 = ++v22;
      }
      DosPath.Buffer = (wchar_t *)a1->m128i_i64[1];
      LOWORD(v29) = 2 * v22;
      DosPath.Length = 2 * v22;
      DosPath.MaximumLength = a1->m128i_u16[1];
      RtlUnicodeStringCopy((__int64)&v115, &DosPath.Length);
      v25 = v22;
      a3 = v116;
      goto LABEL_29;
    case 1:
      v32 = 0;
      v41 = v113;
      goto LABEL_210;
    case 2:
      v71 = RtlpReferenceCurrentDirectory(0);
      BaseAddress = v71;
      v111 = 1;
      if ( v71 )
      {
        p_CurrentDirectory = (_CURDIR *)(v71 + 12);
      }
      else
      {
        p_CurrentDirectory = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v73 = NLS_UPCASE(qword_1801C3038, *(unsigned __int16 *)a1->m128i_i64[1]);
      if ( (unsigned __int16)NLS_UPCASE(v74, *p_CurrentDirectory->DosPath.Buffer) == v73 )
      {
        DosPath = p_CurrentDirectory->DosPath;
        v80 = (__m128i)DosPath;
        RtlUnicodeStringCopy((__int64)&v115, &DosPath.Length);
        LOWORD(v29) = _mm_cvtsi128_si32(v80);
        a3 = v116;
        v30 = v115;
LABEL_159:
        v28 = 2;
        v25 = 3;
        goto LABEL_30;
      }
      RtlpCheckRelativeDrive(v73);
      String = 61;
      *(_WORD *)v162 = v73;
      *(_DWORD *)&v162[2] = 58;
      p_String = &String;
      v75 = 2 * wcslen(&String);
      v119 = v75;
      if ( v75 >= 0xFFFE )
      {
        LOWORD(v75) = -4;
        v119 = 65532LL;
      }
      v158 = v75;
      v159 = v75 + 2;
      ReturnLength = 0LL;
      v76 = RtlQueryEnvironmentVariable(
              0LL,
              &String,
              (unsigned __int64)(unsigned __int16)v75 >> 1,
              a3,
              (unsigned __int64)v114 >> 1,
              &ReturnLength);
      v124 = v76;
      v77 = ReturnLength;
      if ( ReturnLength > 0x7FFF )
      {
        v124 = -1073741801;
      }
      else
      {
        if ( v76 == STATUS_BUFFER_TOO_SMALL )
        {
          v77 = ReturnLength - 1;
        }
        v78 = 2 * v77;
        LOWORD(v115) = v78;
        v30 = v78;
        if ( v76 >= 0 )
        {
          v79 = (unsigned __int64)v78 >> 1;
          if ( (unsigned int)v79 <= 3 || (unsigned int)v79 >= v113 )
          {
            LOWORD(v29) = v78;
            DosPath.Length = v78;
          }
          else
          {
            a3[(unsigned int)v79] = 92;
            v30 = v78 + 2;
            LOWORD(v115) = v78 + 2;
            LOWORD(v29) = v78 + 2;
            DosPath.Length = v78 + 2;
          }
          goto LABEL_159;
        }
        if ( v76 == STATUS_BUFFER_TOO_SMALL )
        {
          v29 = v78 + 2;
          if ( v29 > 0xFFFF )
          {
            v32 = 0;
            v41 = v113;
            v27 = 1;
            v26 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
          goto LABEL_198;
        }
      }
      LOWORD(v115) = 0;
      String = v73;
      *(_DWORD *)v162 = 6029370;
      *(_WORD *)&v162[4] = 0;
      v134 = 0LL;
      v135 = 0LL;
      if ( (int)RtlUnicodeStringValidateWorker((unsigned __int16 *)&v115) >= 0 )
      {
        v89 = a3;
        v134 = a3;
        v90 = (unsigned __int64)v114 >> 1;
        v135 = v90;
        v148 = v88;
        v91 = &String;
        v146 = &String;
        v147 = v90;
        v145 = a3;
        v127 = 0;
        v149 = 0LL;
        v92 = 0LL;
        while ( v90 )
        {
          if ( !v88 || !*v91 )
          {
            goto LABEL_196;
          }
          *v89++ = *v91;
          v145 = v89;
          v146 = ++v91;
          v147 = --v90;
          v148 = --v88;
          v149 = ++v92;
        }
        if ( v88 )
        {
          v93 = 0;
          if ( *v91 )
          {
            v93 = -2147483643;
          }
          v127 = v93;
        }
LABEL_196:
        v30 = 2 * v92;
        LOWORD(v115) = v30;
      }
      LOWORD(v29) = 8;
LABEL_198:
      DosPath.Length = v29;
      v28 = 2;
      v25 = 3;
      goto LABEL_30;
    case 3:
      v81 = RtlpReferenceCurrentDirectory(1);
      BaseAddress = v81;
      v111 = 1;
      if ( v81 )
      {
        v82 = (_CURDIR *)(v81 + 12);
      }
      else
      {
        v82 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v83 = RtlpComputeBackupIndex(&v82->DosPath.Length);
      LODWORD(v119) = v83;
      DosPath = *v84;
      if ( v83 == 3 )
      {
        LOWORD(v29) = 4;
        DosPath.Length = 4;
      }
      else
      {
        LOWORD(v29) = 2 * v83;
        DosPath.Length = 2 * v83;
      }
      RtlUnicodeStringCopy((__int64)&v115, &DosPath.Length);
      a3 = v116;
      v25 = v119;
      goto LABEL_29;
    case 4:
      v61 = RtlpReferenceCurrentDirectory(0);
      BaseAddress = v61;
      v111 = 1;
      if ( v61 )
      {
        v62 = (_CURDIR *)(v61 + 12);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v61 + 10);
      }
      else
      {
        v62 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v63 = (__m128i)v62->DosPath;
      DosPath = v62->DosPath;
      LODWORD(v119) = RtlpComputeBackupIndex(&v62->DosPath.Length);
      v64 = 0LL;
      v136 = 0LL;
      v137 = 0LL;
      if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v115) >= 0 )
      {
        v65 = a3;
        v136 = a3;
        v137 = (unsigned __int64)v114 >> 1;
        v138 = 0LL;
        v139 = 0LL;
        v66 = RtlUnicodeStringValidateWorker_0(&DosPath.Length);
        if ( v66 < 0 )
        {
          LOWORD(v29) = DosPath.Length;
        }
        else
        {
          v69 = (_WORD *)_mm_srli_si128(v63, 8).m128i_u64[0];
          v138 = v69;
          LOWORD(v29) = _mm_cvtsi128_si32(v63);
          v68 = (unsigned __int64)(unsigned __int16)v29 >> 1;
          v139 = v68;
        }
        if ( v66 >= 0 )
        {
          v153 = v68;
          v151 = v69;
          v152 = v67;
          v150 = a3;
          v128 = 0;
          v154 = 0LL;
          while ( v67 )
          {
            if ( !v68 )
            {
              goto LABEL_143;
            }
            *v65++ = *v69;
            v150 = v65;
            v151 = ++v69;
            v152 = --v67;
            v153 = --v68;
            v154 = ++v64;
          }
          v85 = 0;
          if ( v68 )
          {
            v85 = -2147483643;
          }
          v128 = v85;
        }
LABEL_143:
        v30 = 2 * v64;
        LOWORD(v115) = 2 * v64;
        v25 = v119;
        goto LABEL_30;
      }
      LOWORD(v29) = DosPath.Length;
      v30 = v115;
      v31 = v112;
      goto LABEL_31;
    case 5:
    case 6:
      LODWORD(v119) = 4;
      v28 = 4;
      if ( v11 < 4 )
      {
        v28 = v11;
      }
      DosPath = *(_UNICODE_STRING *)&RtlpSlashSlashDot;
      v53 = 0;
      v141 = 0LL;
      v131 = 0LL;
      v54 = 0;
      v123 = 0;
      v30 = v115;
      if ( ((v114 | (unsigned __int16)v115) & 1) != 0 || (unsigned __int16)v115 > v114 || v114 == 0xFFFF )
      {
        v123 = -1073741811;
      }
      else
      {
        if ( !a3 && ((_WORD)v115 || v114) )
        {
          v54 = -1073741811;
          v123 = -1073741811;
        }
        if ( v54 >= 0 )
        {
          v55 = a3;
          v141 = a3;
          v56 = (unsigned __int64)v114 >> 1;
          v131 = v56;
          v57 = 0LL;
          v132 = 0LL;
          v133 = 0LL;
          v122 = 0;
          if ( (_mm_cvtsi128_si32(*(__m128i *)&RtlpSlashSlashDot) & 1) != 0
            || (LOWORD(v29) = RtlpSlashSlashDot, (RtlpSlashSlashDot & 0x10000) != 0) )
          {
            LOWORD(v29) = DosPath.Length;
          }
          else if ( (unsigned __int16)RtlpSlashSlashDot <= WORD1(RtlpSlashSlashDot)
                 && WORD1(RtlpSlashSlashDot) != 0xFFFF )
          {
            v58 = _mm_srli_si128(*(__m128i *)&RtlpSlashSlashDot, 8).m128i_u64[0];
            if ( !v58 && (_DWORD)RtlpSlashSlashDot )
            {
              v53 = -1073741811;
              v122 = -1073741811;
            }
            if ( v53 >= 0 )
            {
              v59 = (_WORD *)v58;
              v132 = v58;
              v60 = (unsigned __int64)(unsigned __int16)RtlpSlashSlashDot >> 1;
              v133 = v60;
              v143 = v60;
              v157 = (_WORD *)v58;
              v142 = (unsigned __int64)v114 >> 1;
              v156 = a3;
              v126 = 0;
              v144 = 0LL;
              while ( v56 )
              {
                if ( !v60 )
                {
                  goto LABEL_128;
                }
                *v55++ = *v59;
                v156 = v55;
                v157 = ++v59;
                v142 = --v56;
                v143 = --v60;
                v144 = ++v57;
              }
              v70 = 0;
              if ( v60 )
              {
                v70 = -2147483643;
              }
              v126 = v70;
            }
LABEL_128:
            v30 = 2 * v57;
            LOWORD(v115) = v30;
            goto LABEL_129;
          }
          v122 = -1073741811;
          goto LABEL_128;
        }
      }
      LOWORD(v29) = DosPath.Length;
LABEL_129:
      if ( v30 >= 6u )
      {
        a3[2] = *(_WORD *)(a1->m128i_i64[1] + 4);
      }
      v25 = v119;
      if ( *(_DWORD *)ReturnLength == 7 )
      {
        v31 = 0;
        goto LABEL_31;
      }
LABEL_30:
      v31 = v112;
LABEL_31:
      v32 = (unsigned __int16)v29;
      v33 = v129 + (unsigned __int16)v29 - 2 * v28;
      if ( v33 + 2 > v155 )
      {
        if ( v11 > 1 || *(_WORD *)a1->m128i_i64[1] != 46 )
        {
          v32 = 0;
          if ( (unsigned int)(v33 + 2) <= 0xFFFF )
          {
            v32 = v33 + 2;
          }
          v41 = v113;
          v27 = v111;
          v26 = (HANDLE *)BaseAddress;
          goto LABEL_210;
        }
        if ( v11 != 1 )
        {
          v32 = 0;
          if ( (unsigned int)v33 <= 0xFFFF )
          {
            v32 = v129 + (unsigned __int16)v29 - 2 * v28;
          }
          v41 = v113;
          v27 = v111;
          v26 = (HANDLE *)BaseAddress;
          goto LABEL_210;
        }
        if ( (_WORD)v29 == 8 )
        {
          if ( Size <= (unsigned __int16)v29 )
          {
            v32 = (unsigned __int16)v29 + 2;
            v41 = v113;
            v27 = v111;
            v26 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
        }
        else
        {
          if ( Size < (unsigned __int16)v29 )
          {
            v41 = v113;
            v27 = v111;
            v26 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
          v50 = v30;
          v51 = (unsigned __int64)v30 >> 1;
          if ( (_DWORD)v51 && a3[(unsigned int)(v51 - 1)] == 92 )
          {
            v30 -= 2;
            LOWORD(v115) = v50 - 2;
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        v35 = v30 >> 1;
        if ( i >= (unsigned int)v35 )
        {
          break;
        }
        if ( a3[i] == 47 )
        {
          a3[i] = 92;
        }
      }
      while ( v28 < v11 )
      {
        v36 = a1->m128i_i64[1];
        v37 = *(_WORD *)(v36 + 2LL * v28);
        if ( v37 == 47 )
        {
          goto LABEL_45;
        }
        if ( v37 != 46 )
        {
          if ( v37 != 92 )
          {
            goto LABEL_38;
          }
LABEL_45:
          if ( !(_DWORD)v35 || a3[(unsigned int)(v35 - 1)] != 92 )
          {
            a3[v35] = 92;
            v35 = (unsigned int)(v35 + 1);
          }
          goto LABEL_44;
        }
        v43 = v28 + 1;
        if ( (_DWORD)v43 == v11 )
        {
          goto LABEL_44;
        }
        v44 = *(_WORD *)(v36 + 2 * v43);
        if ( v44 == 92 || v44 == 47 )
        {
          goto LABEL_89;
        }
        if ( v44 == 46 )
        {
          v45 = v28 + 2;
          if ( (_DWORD)v45 == v11 || (v52 = *(_WORD *)(v36 + 2 * v45), v52 == 47) || v52 == 92 )
          {
            while ( (unsigned int)v35 >= v25 )
            {
              v46 = a3[v35];
              a3[v35] = 0;
              if ( v46 == 92 )
              {
                while ( (unsigned int)v35 >= v25 )
                {
                  v49 = a3[v35];
                  a3[v35] = 0;
                  if ( v49 == 92 )
                  {
                    if ( (unsigned int)v35 >= v25 )
                    {
                      goto LABEL_89;
                    }
                    goto LABEL_88;
                  }
                  v35 = (unsigned int)(v35 - 1);
                }
                break;
              }
              v35 = (unsigned int)(v35 - 1);
            }
LABEL_88:
            v35 = (unsigned int)(v35 + 1);
LABEL_89:
            ++v28;
            goto LABEL_44;
          }
        }
LABEL_38:
        while ( v28 < v11 )
        {
          v38 = *(_WORD *)(a1->m128i_i64[1] + 2LL * v28);
          if ( v38 == 92 || v38 == 47 )
          {
            if ( v28 < v11 && (unsigned int)v35 >= 2 )
            {
              v39 = (unsigned int)(v35 - 1);
              if ( a3[v39] == 46 && a3[(unsigned int)(v35 - 2)] != 46 )
              {
                v35 = (unsigned int)v39;
              }
            }
            break;
          }
          a3[v35] = v38;
          v35 = (unsigned int)(v35 + 1);
          ++v28;
        }
        --v28;
LABEL_44:
        ++v28;
      }
      if ( v31 && (unsigned int)v35 > v25 )
      {
        v40 = (unsigned int)(v35 - 1);
        if ( a3[v40] == 92 )
        {
          v35 = (unsigned int)v40;
        }
      }
      v41 = v113;
      if ( (unsigned int)v35 < v113 )
      {
        a3[v35] = 0;
      }
      while ( (_DWORD)v35 )
      {
        v35 = (unsigned int)(v35 - 1);
        v42 = a3[v35];
        if ( v42 != 32 && v42 != 46 )
        {
          LODWORD(v35) = v35 + 1;
          break;
        }
        a3[v35] = 0;
      }
      LOWORD(v115) = 2 * v35;
      if ( v140 )
      {
        LODWORD(v47) = v35;
        do
        {
          v48 = (unsigned int)v47;
          if ( !(_DWORD)v47 )
          {
            break;
          }
          v47 = (unsigned int)(v47 - 1);
        }
        while ( a3[v47] != 92 );
        if ( (unsigned int)v48 < v25 || (unsigned int)v48 >= (unsigned int)v35 )
        {
          *v140 = 0LL;
        }
        else
        {
          *v140 = &a3[v48];
        }
      }
      v32 = (unsigned __int16)(2 * v35);
      v27 = v111;
      v26 = (HANDLE *)BaseAddress;
LABEL_210:
      if ( v27 )
      {
        if ( v26 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) == 1 )
          {
            NtClose(v26[1]);
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
          }
        }
        else
        {
          RtlLeaveCriticalSection(&FastPebLock);
        }
      }
      if ( v32 >= 2 * (unsigned __int64)v41 && v41 )
      {
        *a3 = 0;
      }
      return v32;
  }
}
