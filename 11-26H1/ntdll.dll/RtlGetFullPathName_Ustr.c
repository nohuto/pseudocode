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
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int IsDosDeviceName_Ustr; // r14d
  _WORD *v21; // rax
  __int16 v22; // cx
  __int16 v23; // cx
  unsigned int v24; // r13d
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // r10d
  HANDLE *v28; // r8
  char v29; // r9
  unsigned int v30; // ebx
  unsigned int v31; // r12d
  unsigned __int16 v32; // r9
  bool v33; // r11
  unsigned int v34; // r14d
  __int64 v35; // rdx
  unsigned int i; // ecx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int16 v39; // ax
  __int16 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned int v43; // ebx
  __int16 v44; // cx
  __int64 v45; // r9
  __int16 v46; // r8
  __int64 v47; // rax
  __int16 v48; // cx
  __int64 v49; // rcx
  __int64 v50; // r9
  __int16 v51; // cx
  unsigned __int16 v52; // dx
  unsigned __int64 v53; // rax
  __int16 v54; // r8
  int v55; // r14d
  int v56; // r8d
  _WORD *v57; // r10
  unsigned __int64 v58; // rdx
  __int64 v59; // r9
  unsigned __int64 v60; // xmm0_8
  _WORD *v61; // r8
  unsigned __int64 v62; // rcx
  unsigned __int16 *v63; // rax
  __int64 v64; // rdx
  _CURDIR *v65; // rcx
  __m128i v66; // xmm1
  __int64 v67; // r13
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  _WORD *v72; // r14
  int v73; // eax
  __int64 v74; // r9
  unsigned __int64 v75; // r10
  _WORD *v76; // r11
  int v77; // eax
  unsigned __int16 *v78; // rax
  _CURDIR *p_CurrentDirectory; // rbx
  wchar_t v80; // r14
  __int64 v81; // r11
  size_t v82; // rax
  NTSTATUS v83; // eax
  __int16 v84; // cx
  unsigned __int16 v85; // cx
  unsigned __int64 v86; // rax
  __m128i v87; // xmm0
  unsigned __int16 *v88; // rax
  __int64 v89; // rdx
  _CURDIR *v90; // r11
  int v91; // eax
  _UNICODE_STRING *v92; // r11
  int v93; // eax
  int v94; // r8d
  __int16 v95; // dx
  __int64 v96; // r11
  wchar_t *v97; // rbx
  unsigned __int64 v98; // r10
  wchar_t *v99; // rcx
  __int64 v100; // r9
  int v101; // eax
  __int64 result; // rax
  unsigned int v103; // edi
  unsigned __int64 v104; // r12
  unsigned int v105; // ebx
  unsigned __int64 v106; // r14
  int v107; // r11d
  int v108; // eax
  __int64 v109; // r9
  _WORD *v110; // r10
  __int16 v111; // r11
  const wchar_t *v112; // rcx
  int v113; // eax
  unsigned __int16 v114; // r11
  unsigned __int64 v115; // rdx
  __int16 v116; // dx
  __int16 v117; // dx
  __int16 v118; // dx
  char v119; // [rsp+30h] [rbp-1B8h]
  bool v120; // [rsp+31h] [rbp-1B7h]
  unsigned int v121; // [rsp+34h] [rbp-1B4h]
  unsigned __int16 v122; // [rsp+44h] [rbp-1A4h]
  __int64 v123; // [rsp+50h] [rbp-198h] BYREF
  _WORD *v124; // [rsp+58h] [rbp-190h]
  PVOID BaseAddress; // [rsp+60h] [rbp-188h]
  _UNICODE_STRING DosPath; // [rsp+68h] [rbp-180h] BYREF
  __int64 v127; // [rsp+78h] [rbp-170h]
  unsigned int Size; // [rsp+80h] [rbp-168h]
  int Size_4; // [rsp+84h] [rbp-164h]
  int v130; // [rsp+88h] [rbp-160h]
  int v131; // [rsp+8Ch] [rbp-15Ch]
  int v132; // [rsp+90h] [rbp-158h]
  ULONG_PTR ReturnLength; // [rsp+98h] [rbp-150h] BYREF
  int v134; // [rsp+A0h] [rbp-148h]
  int v135; // [rsp+A4h] [rbp-144h]
  int v136; // [rsp+A8h] [rbp-140h]
  int v137; // [rsp+ACh] [rbp-13Ch]
  unsigned int v138; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v139; // [rsp+B8h] [rbp-130h]
  unsigned __int64 v140; // [rsp+C0h] [rbp-128h]
  unsigned __int64 v141; // [rsp+C8h] [rbp-120h]
  _WORD *v142; // [rsp+D0h] [rbp-118h]
  unsigned __int64 v143; // [rsp+D8h] [rbp-110h]
  _WORD *v144; // [rsp+E0h] [rbp-108h]
  unsigned __int64 v145; // [rsp+E8h] [rbp-100h]
  _WORD *v146; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v147; // [rsp+F8h] [rbp-F0h]
  _QWORD *v148; // [rsp+100h] [rbp-E8h] BYREF
  _WORD *v149; // [rsp+108h] [rbp-E0h]
  unsigned __int64 v150; // [rsp+110h] [rbp-D8h]
  unsigned __int64 v151; // [rsp+118h] [rbp-D0h]
  __int64 v152; // [rsp+120h] [rbp-C8h]
  wchar_t *v153; // [rsp+128h] [rbp-C0h]
  wchar_t *v154; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v155; // [rsp+138h] [rbp-B0h]
  __int64 v156; // [rsp+140h] [rbp-A8h]
  __int64 v157; // [rsp+148h] [rbp-A0h]
  _WORD *v158; // [rsp+150h] [rbp-98h]
  _WORD *v159; // [rsp+158h] [rbp-90h]
  __int64 v160; // [rsp+160h] [rbp-88h]
  unsigned __int64 v161; // [rsp+168h] [rbp-80h]
  __int64 v162; // [rsp+170h] [rbp-78h]
  unsigned __int64 v163; // [rsp+178h] [rbp-70h]
  _WORD *v164; // [rsp+180h] [rbp-68h]
  _WORD *v165; // [rsp+188h] [rbp-60h]
  __int16 v166; // [rsp+190h] [rbp-58h]
  __int16 v167; // [rsp+192h] [rbp-56h]
  wchar_t *p_String; // [rsp+198h] [rbp-50h]
  wchar_t String; // [rsp+1A0h] [rbp-48h] BYREF
  _BYTE v170[6]; // [rsp+1A2h] [rbp-46h]

  v148 = a4;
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
  v137 = a1->m128i_u16[0];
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
  v120 = v15;
  v16 = (unsigned int)v8 >> 1;
  v121 = (unsigned int)v8 >> 1;
  v163 = (unsigned int)v8;
  memset_thunk_772440563353939046(a3, 0, v8);
  v123 = 0LL;
  v17 = 2 * v16;
  v122 = 2 * v16;
  *(_DWORD *)((char *)&v123 + 2) = (unsigned __int16)(2 * v16);
  v124 = a3;
  IsDosDeviceName_Ustr = RtlpIsDosDeviceName_Ustr(a1);
  if ( IsDosDeviceName_Ustr )
  {
    v103 = HIWORD(IsDosDeviceName_Ustr);
    if ( !a5 || !v103 || (int)RtlpCheckDeviceName((const void **)a1, v103, a5) >= 0 && !*a5 )
    {
      v104 = (unsigned __int16)IsDosDeviceName_Ustr;
      v105 = (unsigned __int16)IsDosDeviceName_Ustr + 8;
      if ( v105 >= v17 )
      {
        result = 0LL;
        if ( (unsigned int)(unsigned __int16)IsDosDeviceName_Ustr + 10 <= 0xFFFF )
        {
          return (unsigned int)(unsigned __int16)IsDosDeviceName_Ustr + 10;
        }
      }
      else
      {
        v106 = 0LL;
        v107 = 0;
        if ( !a3 && v17 )
        {
          v107 = -1073741811;
        }
        if ( v107 >= 0 )
        {
          v108 = RtlUnicodeStringValidateWorker_0(
                   (unsigned __int16 *)&RtlpSlashSlashDot,
                   v18,
                   v19,
                   (unsigned __int64)v17 >> 1);
          if ( v108 < 0 )
          {
            v112 = 0LL;
          }
          else
          {
            v112 = L"\\\\.\\";
            v106 = 4LL;
          }
          if ( v108 >= 0 && v109 )
          {
            do
            {
              if ( !v106 )
              {
                break;
              }
              *v110++ = *v112++;
              --v106;
              ++v111;
              --v109;
            }
            while ( v109 );
          }
          LOWORD(v123) = 2 * v111;
          v106 = 0LL;
        }
        v113 = RtlUnicodeStringValidateWorker((unsigned __int16 *)&v123);
        if ( v113 < 0 )
        {
          a3 = 0LL;
          v115 = 0LL;
        }
        else
        {
          v115 = (unsigned __int64)v17 >> 1;
          v106 = (unsigned __int64)v114 >> 1;
        }
        if ( v113 >= 0 )
        {
          RtlWideCharArrayCopyStringWorker(
            &a3[v106],
            v115 - v106,
            &v148,
            (_WORD *)(a1->m128i_i64[1] + 2 * ((unsigned __int64)v103 >> 1)),
            v104 >> 1);
        }
        return v105;
      }
      return result;
    }
    return 0LL;
  }
  v138 = v121;
  v21 = (_WORD *)a1->m128i_i64[1];
  v22 = a1->m128i_i16[0];
  if ( a1->m128i_i16[0] >= 2u && (*v21 == 92 || *v21 == 47) )
  {
    if ( (unsigned __int16)v22 >= 4u && ((v116 = v21[1], v116 == 92) || v116 == 47) )
    {
      if ( (unsigned __int16)v22 >= 6u && ((v117 = v21[2], v117 == 46) || v117 == 63) )
      {
        if ( (unsigned __int16)v22 >= 8u && ((v118 = v21[3], v118 == 92) || v118 == 47) )
        {
          v25 = 6;
          v26 = 5;
          v27 = 3;
          v24 = 2;
        }
        else
        {
          v27 = 3;
          v24 = 2;
          if ( v22 == 6 )
          {
            v25 = 7;
            v26 = 6;
          }
          else
          {
            v25 = 1;
            v26 = 0;
          }
        }
      }
      else
      {
        v25 = 1;
        v26 = 0;
        v27 = 3;
        v24 = 2;
      }
    }
    else
    {
      v25 = 4;
      v27 = 3;
      v26 = 3;
      v24 = 2;
    }
  }
  else if ( (unsigned __int16)v22 >= 4u && *v21 && v21[1] == 58 )
  {
    if ( (unsigned __int16)v22 >= 6u && ((v23 = v21[2], v23 == 92) || v23 == 47) )
    {
      v24 = 2;
      v25 = 2;
      v26 = 1;
      v27 = 3;
    }
    else
    {
      v27 = 3;
      v25 = 3;
      v24 = 2;
      v26 = 2;
    }
  }
  else
  {
    v25 = 5;
    v26 = 4;
    v27 = 3;
    v24 = 2;
  }
  *(_DWORD *)a6 = v25;
  DosPath = 0LL;
  v28 = 0LL;
  BaseAddress = 0LL;
  v29 = 0;
  v119 = 0;
  v30 = 0;
  if ( v25 == 2 )
  {
    LOWORD(v31) = DosPath.Length;
LABEL_29:
    v32 = v123;
    goto LABEL_30;
  }
  switch ( v26 )
  {
    case 0:
      v94 = 0;
      Size_4 = 0;
      v30 = 2;
      while ( v24 < v11 )
      {
        v95 = *(_WORD *)(a1->m128i_i64[1] + 2LL * v24);
        if ( v95 == 92 || v95 == 47 )
        {
          Size_4 = ++v94;
          if ( v94 == 2 )
          {
            break;
          }
        }
        v30 = ++v24;
      }
      DosPath.Buffer = (wchar_t *)a1->m128i_i64[1];
      LOWORD(v31) = 2 * v24;
      DosPath.Length = 2 * v24;
      DosPath.MaximumLength = a1->m128i_u16[1];
      RtlUnicodeStringCopy((__int64)&v123, &DosPath.Length);
      v27 = v24;
      a3 = v124;
      goto LABEL_29;
    case 1:
      v34 = 0;
      v43 = v121;
      goto LABEL_210;
    case 2:
      v78 = RtlpReferenceCurrentDirectory(0);
      BaseAddress = v78;
      v119 = 1;
      if ( v78 )
      {
        p_CurrentDirectory = (_CURDIR *)(v78 + 12);
      }
      else
      {
        p_CurrentDirectory = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v80 = NLS_UPCASE(qword_1801C3038, *(unsigned __int16 *)a1->m128i_i64[1]);
      if ( (unsigned __int16)NLS_UPCASE(v81, *p_CurrentDirectory->DosPath.Buffer) == v80 )
      {
        DosPath = p_CurrentDirectory->DosPath;
        v87 = (__m128i)DosPath;
        RtlUnicodeStringCopy((__int64)&v123, &DosPath.Length);
        LOWORD(v31) = _mm_cvtsi128_si32(v87);
        a3 = v124;
        v32 = v123;
LABEL_159:
        v30 = 2;
        v27 = 3;
        goto LABEL_30;
      }
      RtlpCheckRelativeDrive(v80);
      String = 61;
      *(_WORD *)v170 = v80;
      *(_DWORD *)&v170[2] = 58;
      p_String = &String;
      v82 = 2 * wcslen(&String);
      v127 = v82;
      if ( v82 >= 0xFFFE )
      {
        LOWORD(v82) = -4;
        v127 = 65532LL;
      }
      v166 = v82;
      v167 = v82 + 2;
      ReturnLength = 0LL;
      v83 = RtlQueryEnvironmentVariable(
              0LL,
              &String,
              (unsigned __int64)(unsigned __int16)v82 >> 1,
              a3,
              (unsigned __int64)v122 >> 1,
              &ReturnLength);
      v132 = v83;
      v84 = ReturnLength;
      if ( ReturnLength > 0x7FFF )
      {
        v132 = -1073741801;
      }
      else
      {
        if ( v83 == STATUS_BUFFER_TOO_SMALL )
        {
          v84 = ReturnLength - 1;
        }
        v85 = 2 * v84;
        LOWORD(v123) = v85;
        v32 = v85;
        if ( v83 >= 0 )
        {
          v86 = (unsigned __int64)v85 >> 1;
          if ( (unsigned int)v86 <= 3 || (unsigned int)v86 >= v121 )
          {
            LOWORD(v31) = v85;
            DosPath.Length = v85;
          }
          else
          {
            a3[(unsigned int)v86] = 92;
            v32 = v85 + 2;
            LOWORD(v123) = v85 + 2;
            LOWORD(v31) = v85 + 2;
            DosPath.Length = v85 + 2;
          }
          goto LABEL_159;
        }
        if ( v83 == STATUS_BUFFER_TOO_SMALL )
        {
          v31 = v85 + 2;
          if ( v31 > 0xFFFF )
          {
            v34 = 0;
            v43 = v121;
            v29 = 1;
            v28 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
          goto LABEL_198;
        }
      }
      LOWORD(v123) = 0;
      String = v80;
      *(_DWORD *)v170 = 6029370;
      *(_WORD *)&v170[4] = 0;
      v142 = 0LL;
      v143 = 0LL;
      if ( (int)RtlUnicodeStringValidateWorker((unsigned __int16 *)&v123) >= 0 )
      {
        v97 = a3;
        v142 = a3;
        v98 = (unsigned __int64)v122 >> 1;
        v143 = v98;
        v156 = v96;
        v99 = &String;
        v154 = &String;
        v155 = v98;
        v153 = a3;
        v135 = 0;
        v157 = 0LL;
        v100 = 0LL;
        while ( v98 )
        {
          if ( !v96 || !*v99 )
          {
            goto LABEL_196;
          }
          *v97++ = *v99;
          v153 = v97;
          v154 = ++v99;
          v155 = --v98;
          v156 = --v96;
          v157 = ++v100;
        }
        if ( v96 )
        {
          v101 = 0;
          if ( *v99 )
          {
            v101 = -2147483643;
          }
          v135 = v101;
        }
LABEL_196:
        v32 = 2 * v100;
        LOWORD(v123) = v32;
      }
      LOWORD(v31) = 8;
LABEL_198:
      DosPath.Length = v31;
      v30 = 2;
      v27 = 3;
      goto LABEL_30;
    case 3:
      v88 = RtlpReferenceCurrentDirectory(1);
      BaseAddress = v88;
      v119 = 1;
      if ( v88 )
      {
        v90 = (_CURDIR *)(v88 + 12);
      }
      else
      {
        v90 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v91 = RtlpComputeBackupIndex(&v90->DosPath.Length, v89);
      LODWORD(v127) = v91;
      DosPath = *v92;
      if ( v91 == 3 )
      {
        LOWORD(v31) = 4;
        DosPath.Length = 4;
      }
      else
      {
        LOWORD(v31) = 2 * v91;
        DosPath.Length = 2 * v91;
      }
      RtlUnicodeStringCopy((__int64)&v123, &DosPath.Length);
      a3 = v124;
      v27 = v127;
      goto LABEL_29;
    case 4:
      v63 = RtlpReferenceCurrentDirectory(0);
      BaseAddress = v63;
      v119 = 1;
      if ( v63 )
      {
        v65 = (_CURDIR *)(v63 + 12);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v63 + 10);
      }
      else
      {
        v65 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
      }
      v66 = (__m128i)v65->DosPath;
      DosPath = v65->DosPath;
      LODWORD(v127) = RtlpComputeBackupIndex(&v65->DosPath.Length, v64);
      v67 = 0LL;
      v144 = 0LL;
      v145 = 0LL;
      if ( (int)RtlUnicodeStringValidateWorker_0((unsigned __int16 *)&v123, v68, v69, 0LL) >= 0 )
      {
        v72 = a3;
        v144 = a3;
        v145 = (unsigned __int64)v122 >> 1;
        v146 = 0LL;
        v147 = 0LL;
        v73 = RtlUnicodeStringValidateWorker_0(&DosPath.Length, v70, v71, v145);
        if ( v73 < 0 )
        {
          LOWORD(v31) = DosPath.Length;
        }
        else
        {
          v76 = (_WORD *)_mm_srli_si128(v66, 8).m128i_u64[0];
          v146 = v76;
          LOWORD(v31) = _mm_cvtsi128_si32(v66);
          v75 = (unsigned __int64)(unsigned __int16)v31 >> 1;
          v147 = v75;
        }
        if ( v73 >= 0 )
        {
          v161 = v75;
          v159 = v76;
          v160 = v74;
          v158 = a3;
          v136 = 0;
          v162 = 0LL;
          while ( v74 )
          {
            if ( !v75 )
            {
              goto LABEL_143;
            }
            *v72++ = *v76;
            v158 = v72;
            v159 = ++v76;
            v160 = --v74;
            v161 = --v75;
            v162 = ++v67;
          }
          v93 = 0;
          if ( v75 )
          {
            v93 = -2147483643;
          }
          v136 = v93;
        }
LABEL_143:
        v32 = 2 * v67;
        LOWORD(v123) = 2 * v67;
        v27 = v127;
        goto LABEL_30;
      }
      LOWORD(v31) = DosPath.Length;
      v32 = v123;
      v33 = v120;
      goto LABEL_31;
    case 5:
    case 6:
      LODWORD(v127) = 4;
      v30 = 4;
      if ( v11 < 4 )
      {
        v30 = v11;
      }
      DosPath = *(_UNICODE_STRING *)&RtlpSlashSlashDot;
      v55 = 0;
      v149 = 0LL;
      v139 = 0LL;
      v56 = 0;
      v131 = 0;
      v32 = v123;
      if ( ((v122 | (unsigned __int16)v123) & 1) != 0 || (unsigned __int16)v123 > v122 || v122 == 0xFFFF )
      {
        v131 = -1073741811;
      }
      else
      {
        if ( !a3 && ((_WORD)v123 || v122) )
        {
          v56 = -1073741811;
          v131 = -1073741811;
        }
        if ( v56 >= 0 )
        {
          v57 = a3;
          v149 = a3;
          v58 = (unsigned __int64)v122 >> 1;
          v139 = v58;
          v59 = 0LL;
          v140 = 0LL;
          v141 = 0LL;
          v130 = 0;
          if ( (_mm_cvtsi128_si32(*(__m128i *)&RtlpSlashSlashDot) & 1) != 0
            || (LOWORD(v31) = RtlpSlashSlashDot, (RtlpSlashSlashDot & 0x10000) != 0) )
          {
            LOWORD(v31) = DosPath.Length;
          }
          else if ( (unsigned __int16)RtlpSlashSlashDot <= WORD1(RtlpSlashSlashDot)
                 && WORD1(RtlpSlashSlashDot) != 0xFFFF )
          {
            v60 = _mm_srli_si128(*(__m128i *)&RtlpSlashSlashDot, 8).m128i_u64[0];
            if ( !v60 && (_DWORD)RtlpSlashSlashDot )
            {
              v55 = -1073741811;
              v130 = -1073741811;
            }
            if ( v55 >= 0 )
            {
              v61 = (_WORD *)v60;
              v140 = v60;
              v62 = (unsigned __int64)(unsigned __int16)RtlpSlashSlashDot >> 1;
              v141 = v62;
              v151 = v62;
              v165 = (_WORD *)v60;
              v150 = (unsigned __int64)v122 >> 1;
              v164 = a3;
              v134 = 0;
              v152 = 0LL;
              while ( v58 )
              {
                if ( !v62 )
                {
                  goto LABEL_128;
                }
                *v57++ = *v61;
                v164 = v57;
                v165 = ++v61;
                v150 = --v58;
                v151 = --v62;
                v152 = ++v59;
              }
              v77 = 0;
              if ( v62 )
              {
                v77 = -2147483643;
              }
              v134 = v77;
            }
LABEL_128:
            v32 = 2 * v59;
            LOWORD(v123) = v32;
            goto LABEL_129;
          }
          v130 = -1073741811;
          goto LABEL_128;
        }
      }
      LOWORD(v31) = DosPath.Length;
LABEL_129:
      if ( v32 >= 6u )
      {
        a3[2] = *(_WORD *)(a1->m128i_i64[1] + 4);
      }
      v27 = v127;
      if ( *(_DWORD *)ReturnLength == 7 )
      {
        v33 = 0;
        goto LABEL_31;
      }
LABEL_30:
      v33 = v120;
LABEL_31:
      v34 = (unsigned __int16)v31;
      v35 = v137 + (unsigned __int16)v31 - 2 * v30;
      if ( v35 + 2 > v163 )
      {
        if ( v11 > 1 || *(_WORD *)a1->m128i_i64[1] != 46 )
        {
          v34 = 0;
          if ( (unsigned int)(v35 + 2) <= 0xFFFF )
          {
            v34 = v35 + 2;
          }
          v43 = v121;
          v29 = v119;
          v28 = (HANDLE *)BaseAddress;
          goto LABEL_210;
        }
        if ( v11 != 1 )
        {
          v34 = 0;
          if ( (unsigned int)v35 <= 0xFFFF )
          {
            v34 = v137 + (unsigned __int16)v31 - 2 * v30;
          }
          v43 = v121;
          v29 = v119;
          v28 = (HANDLE *)BaseAddress;
          goto LABEL_210;
        }
        if ( (_WORD)v31 == 8 )
        {
          if ( Size <= (unsigned __int16)v31 )
          {
            v34 = (unsigned __int16)v31 + 2;
            v43 = v121;
            v29 = v119;
            v28 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
        }
        else
        {
          if ( Size < (unsigned __int16)v31 )
          {
            v43 = v121;
            v29 = v119;
            v28 = (HANDLE *)BaseAddress;
            goto LABEL_210;
          }
          v52 = v32;
          v53 = (unsigned __int64)v32 >> 1;
          if ( (_DWORD)v53 && a3[(unsigned int)(v53 - 1)] == 92 )
          {
            v32 -= 2;
            LOWORD(v123) = v52 - 2;
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        v37 = v32 >> 1;
        if ( i >= (unsigned int)v37 )
        {
          break;
        }
        if ( a3[i] == 47 )
        {
          a3[i] = 92;
        }
      }
      while ( v30 < v11 )
      {
        v38 = a1->m128i_i64[1];
        v39 = *(_WORD *)(v38 + 2LL * v30);
        if ( v39 == 47 )
        {
          goto LABEL_45;
        }
        if ( v39 != 46 )
        {
          if ( v39 != 92 )
          {
            goto LABEL_38;
          }
LABEL_45:
          if ( !(_DWORD)v37 || a3[(unsigned int)(v37 - 1)] != 92 )
          {
            a3[v37] = 92;
            v37 = (unsigned int)(v37 + 1);
          }
          goto LABEL_44;
        }
        v45 = v30 + 1;
        if ( (_DWORD)v45 == v11 )
        {
          goto LABEL_44;
        }
        v46 = *(_WORD *)(v38 + 2 * v45);
        if ( v46 == 92 || v46 == 47 )
        {
          goto LABEL_89;
        }
        if ( v46 == 46 )
        {
          v47 = v30 + 2;
          if ( (_DWORD)v47 == v11 || (v54 = *(_WORD *)(v38 + 2 * v47), v54 == 47) || v54 == 92 )
          {
            while ( (unsigned int)v37 >= v27 )
            {
              v48 = a3[v37];
              a3[v37] = 0;
              if ( v48 == 92 )
              {
                while ( (unsigned int)v37 >= v27 )
                {
                  v51 = a3[v37];
                  a3[v37] = 0;
                  if ( v51 == 92 )
                  {
                    if ( (unsigned int)v37 >= v27 )
                    {
                      goto LABEL_89;
                    }
                    goto LABEL_88;
                  }
                  v37 = (unsigned int)(v37 - 1);
                }
                break;
              }
              v37 = (unsigned int)(v37 - 1);
            }
LABEL_88:
            v37 = (unsigned int)(v37 + 1);
LABEL_89:
            ++v30;
            goto LABEL_44;
          }
        }
LABEL_38:
        while ( v30 < v11 )
        {
          v40 = *(_WORD *)(a1->m128i_i64[1] + 2LL * v30);
          if ( v40 == 92 || v40 == 47 )
          {
            if ( v30 < v11 && (unsigned int)v37 >= 2 )
            {
              v41 = (unsigned int)(v37 - 1);
              if ( a3[v41] == 46 && a3[(unsigned int)(v37 - 2)] != 46 )
              {
                v37 = (unsigned int)v41;
              }
            }
            break;
          }
          a3[v37] = v40;
          v37 = (unsigned int)(v37 + 1);
          ++v30;
        }
        --v30;
LABEL_44:
        ++v30;
      }
      if ( v33 && (unsigned int)v37 > v27 )
      {
        v42 = (unsigned int)(v37 - 1);
        if ( a3[v42] == 92 )
        {
          v37 = (unsigned int)v42;
        }
      }
      v43 = v121;
      if ( (unsigned int)v37 < v121 )
      {
        a3[v37] = 0;
      }
      while ( (_DWORD)v37 )
      {
        v37 = (unsigned int)(v37 - 1);
        v44 = a3[v37];
        if ( v44 != 32 && v44 != 46 )
        {
          LODWORD(v37) = v37 + 1;
          break;
        }
        a3[v37] = 0;
      }
      LOWORD(v123) = 2 * v37;
      if ( v148 )
      {
        LODWORD(v49) = v37;
        do
        {
          v50 = (unsigned int)v49;
          if ( !(_DWORD)v49 )
          {
            break;
          }
          v49 = (unsigned int)(v49 - 1);
        }
        while ( a3[v49] != 92 );
        if ( (unsigned int)v50 < v27 || (unsigned int)v50 >= (unsigned int)v37 )
        {
          *v148 = 0LL;
        }
        else
        {
          *v148 = &a3[v50];
        }
      }
      v34 = (unsigned __int16)(2 * v37);
      v29 = v119;
      v28 = (HANDLE *)BaseAddress;
LABEL_210:
      if ( v29 )
      {
        if ( v28 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) == 1 )
          {
            NtClose(v28[1]);
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
          }
        }
        else
        {
          RtlLeaveCriticalSection(&FastPebLock);
        }
      }
      if ( v34 >= 2 * (unsigned __int64)v43 && v43 )
      {
        *a3 = 0;
      }
      return v34;
  }
}
