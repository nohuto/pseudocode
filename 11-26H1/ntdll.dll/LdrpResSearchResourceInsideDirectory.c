/*
 * XREFs of LdrpResSearchResourceInsideDirectory
 * Callers:
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_LdrpResSearchResourceInsideDirectory_BoundCheck_Fix__private_IsEnabledDeviceUsageNoInline
 *     LdrpGetSectionSize
 *     LdrpResCompareResourceNames
 *     LdrpResReadFile
 *     LdrpSectionTableFromVirtualAddress
 *     LdrpTraceLoadMUIDll
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlULongLongSub
 */

NTSTATUS __fastcall LdrpResSearchResourceInsideDirectory(
        __int64 a1,
        char *a2,
        ULONGLONG a3,
        ULONGLONG a4,
        __int64 a5,
        _DWORD *a6,
        const wchar_t **a7,
        int a8,
        unsigned __int16 *a9,
        unsigned __int64 *a10,
        _QWORD *a11,
        int a12,
        _WORD *a13)
{
  ULONGLONG v13; // r13
  ULONGLONG v14; // r12
  char *v15; // r10
  __int64 v16; // r14
  __int64 v17; // rdx
  _DWORD *v18; // r9
  unsigned int *v19; // r15
  unsigned int v20; // edi
  _DWORD *SharedData; // rcx
  _BYTE *v22; // rcx
  _DWORD *v23; // rcx
  unsigned __int8 *v24; // rcx
  const wchar_t **v25; // rdx
  int v26; // r11d
  __int16 v27; // r8
  int v28; // esi
  bool v29; // r9
  int v30; // ecx
  unsigned __int64 v31; // rbx
  int v32; // eax
  int v33; // ecx
  int v34; // ebx
  NTSTATUS result; // eax
  __int64 v36; // rdi
  unsigned __int64 v37; // rcx
  unsigned int *v38; // r14
  const wchar_t *v39; // rdx
  unsigned int *v40; // rcx
  int v41; // r11d
  int v42; // r11d
  unsigned int *Heap_0; // rax
  unsigned int *v44; // rbx
  unsigned int *v45; // r12
  unsigned int *v46; // rcx
  int v47; // r14d
  int v48; // eax
  int v49; // esi
  char v50; // r13
  bool v51; // zf
  __int64 v52; // rax
  unsigned int *v53; // rdi
  __int64 v54; // rax
  int v55; // edx
  __int64 v56; // rax
  int v57; // r8d
  unsigned __int64 v58; // rbx
  __int64 v59; // r13
  ULONGLONG v60; // rdi
  ULONGLONG v61; // r12
  __int64 v62; // r8
  __int16 v63; // ax
  unsigned int v64; // r9d
  __int64 v65; // r14
  _DWORD *v66; // rsi
  __int64 v67; // r8
  _DWORD *v68; // r9
  ULONGLONG v69; // rsi
  _DWORD *v70; // rax
  __int64 v71; // r8
  _DWORD *v72; // r9
  __int64 v73; // rdi
  _DWORD *v74; // rax
  _DWORD *v75; // r10
  __int64 v76; // rax
  unsigned __int64 v77; // rdx
  int v78; // eax
  __int64 v79; // r9
  ULONGLONG v80; // r11
  __int64 v81; // r9
  unsigned int v82; // r9d
  unsigned int v83; // ecx
  unsigned __int64 v84; // r9
  char v85; // r10
  ULONGLONG v86; // r14
  unsigned __int64 v87; // r12
  char v88; // si
  _DWORD *v89; // r13
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // r12
  unsigned int SectionSize; // esi
  unsigned int v93; // ecx
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  __int64 v96; // rdx
  unsigned __int64 *v97; // r9
  unsigned __int64 v98; // rcx
  ULONGLONG v99; // r8
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // r14
  _BYTE *v102; // rax
  unsigned __int8 *v103; // rax
  bool v104; // [rsp+44h] [rbp-194h]
  char v105; // [rsp+45h] [rbp-193h]
  ULONGLONG pullResult; // [rsp+48h] [rbp-190h] BYREF
  int v107; // [rsp+50h] [rbp-188h]
  unsigned int *v108; // [rsp+58h] [rbp-180h]
  int v109; // [rsp+60h] [rbp-178h]
  ULONGLONG v110; // [rsp+68h] [rbp-170h]
  int v111; // [rsp+70h] [rbp-168h]
  __int64 v112; // [rsp+78h] [rbp-160h]
  int v113; // [rsp+80h] [rbp-158h] BYREF
  ULONGLONG ullSubtrahend; // [rsp+88h] [rbp-150h]
  unsigned int v115; // [rsp+90h] [rbp-148h]
  unsigned __int64 v116; // [rsp+98h] [rbp-140h]
  unsigned __int64 v117; // [rsp+A0h] [rbp-138h]
  __int16 v118; // [rsp+A8h] [rbp-130h]
  int v119; // [rsp+ACh] [rbp-12Ch]
  int v120; // [rsp+B0h] [rbp-128h]
  unsigned __int64 v121; // [rsp+B8h] [rbp-120h]
  HANDLE FileHandle; // [rsp+C0h] [rbp-118h]
  __int64 v123; // [rsp+C8h] [rbp-110h]
  __int64 v124; // [rsp+D0h] [rbp-108h]
  __int64 v125; // [rsp+D8h] [rbp-100h]
  unsigned int *v126; // [rsp+E0h] [rbp-F8h]
  _DWORD *v127; // [rsp+E8h] [rbp-F0h]
  _QWORD v128[2]; // [rsp+F0h] [rbp-E8h] BYREF
  __int16 v129; // [rsp+100h] [rbp-D8h]
  _WORD *v130; // [rsp+108h] [rbp-D0h]
  PVOID BaseAddress; // [rsp+110h] [rbp-C8h]
  unsigned int *v132; // [rsp+118h] [rbp-C0h]
  unsigned int *v133; // [rsp+120h] [rbp-B8h]
  ULONGLONG v134; // [rsp+128h] [rbp-B0h]
  unsigned __int64 *v135; // [rsp+130h] [rbp-A8h]
  unsigned int *v136; // [rsp+138h] [rbp-A0h]
  _QWORD v137[2]; // [rsp+140h] [rbp-98h] BYREF
  int v138; // [rsp+150h] [rbp-88h]
  _QWORD *v139; // [rsp+158h] [rbp-80h]
  unsigned __int64 v140; // [rsp+160h] [rbp-78h]
  const wchar_t **v141; // [rsp+168h] [rbp-70h]
  __int128 v142; // [rsp+170h] [rbp-68h] BYREF
  __int128 v143; // [rsp+180h] [rbp-58h] BYREF

  v13 = a4;
  ullSubtrahend = a4;
  v14 = a3;
  v110 = a3;
  v15 = a2;
  FileHandle = a2;
  v16 = a1;
  v112 = a1;
  v17 = a5;
  v123 = a5;
  v18 = a6;
  v127 = a6;
  v135 = a10;
  v139 = a11;
  v130 = a13;
  v19 = 0LL;
  v113 = 0;
  v142 = 0LL;
  v115 = 0;
  LOWORD(v20) = 0;
  v143 = 0LL;
  BaseAddress = 0LL;
  v119 = 0;
  pullResult = 0LL;
  v128[0] = 5636180LL;
  v128[1] = L"LdrpResSearchResourceInsideDirectory Enter";
  v137[0] = 5505106LL;
  v137[1] = L"LdrpResSearchResourceInsideDirectory Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v22 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v22 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v22 & 1) != 0 )
  {
    v23 = NtCurrentPeb()->SharedData;
    if ( v23 && *v23 )
    {
      v24 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v24 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v128, *v24);
    v15 = (char *)FileHandle;
    v17 = v123;
    v18 = v127;
  }
  if ( !v13 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v25 = a7;
  if ( !a7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v26 = a8;
  if ( (unsigned int)(a8 - 1) > 3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v27) = a12;
  v109 = a12;
  if ( (a12 & 0x8000) != 0 && ((unsigned __int64)(v15 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !v18) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v28 = a12 & 0x1000;
  v107 = v28;
  v105 = v28 != 0;
  v29 = (a12 & 0x800) != 0 && (a12 & 0x8000) != 0;
  v104 = v29;
  if ( (a12 & 0x1000) != 0 && !v14 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v29 && !v16 || v29 && !v15 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v30 = a8;
  v120 = a8;
  v31 = v13;
  v121 = 0LL;
  if ( v130 )
  {
    *v130 = 0;
    v25 = a7;
  }
  while ( 2 )
  {
    if ( !v31 )
    {
      goto LABEL_144;
    }
    v32 = v30;
    v33 = v30 - 1;
    v120 = v33;
    v138 = v33;
    if ( !v32 )
    {
      goto LABEL_144;
    }
    v117 = (unsigned __int64)*v25;
    v128[0] = v117;
    if ( !v33 && v26 == 3 )
    {
      v121 = v31;
      v140 = v31;
      if ( !a9 )
      {
        v34 = -1073741811;
        goto LABEL_250;
      }
      v115 = *a9;
      v129 = v115;
      v119 = 0;
      v118 = 0;
      if ( (~(_BYTE)v27 & 4) != 0 )
      {
        v117 = a9[2];
        v128[0] = v117;
      }
    }
    if ( v29 )
    {
      result = LdrpResReadFile(v15, v31, &v142, 0x10u);
      if ( result < 0 )
      {
        return result;
      }
      v29 = v104;
      v26 = a8;
      if ( v104 )
      {
        goto LABEL_47;
      }
    }
    if ( v28 )
    {
      if ( v31 + 24 < v31 )
      {
        goto LABEL_45;
      }
      pullResult = v31 + 24;
      if ( v31 + 24 > v14 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_44;
      }
    }
    if ( v29 )
    {
LABEL_47:
      v36 = WORD6(v142);
    }
    else
    {
      v36 = *(unsigned __int16 *)(v31 + 12);
    }
    v111 = v36;
    if ( (_DWORD)v36 && v28 )
    {
      v124 = 8 * v36;
      v37 = v31 + 8 * v36 + 16;
      if ( v37 < v31 )
      {
        goto LABEL_45;
      }
      pullResult = v31 + 8 * v36 + 16;
      if ( v37 > v14 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v34 = -1073741701;
        goto LABEL_250;
      }
    }
    v38 = (unsigned int *)(v31 + 16);
    v124 = v31 + 16;
    v126 = (unsigned int *)(v31 + 16);
    v39 = (const wchar_t *)v117;
    if ( (v117 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      if ( (_DWORD)v36 )
      {
        if ( v28 )
        {
          if ( (unsigned int *)((char *)v38 + (int)v36) < v38 )
          {
            goto LABEL_45;
          }
          pullResult = (ULONGLONG)v38 + (int)v36;
        }
        v38 += 2 * (int)v36;
        v124 = (__int64)v38;
        v126 = v38;
      }
      v36 = HIWORD(v142);
      if ( !v29 )
      {
        v36 = *(unsigned __int16 *)(v31 + 14);
      }
      v111 = v36;
      if ( v28 )
      {
        v125 = 8 * v36;
        if ( (unsigned __int64)(8 * v36) > 0xFFFFFFFF )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
        v40 = &v38[2 * v36];
        if ( v40 < v38 )
        {
          goto LABEL_45;
        }
        pullResult = (ULONGLONG)&v38[2 * v36];
        if ( (unsigned __int64)v40 > v14 + (v112 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
      }
    }
    LODWORD(v125) = v36;
    if ( !(_DWORD)v36 )
    {
      v116 = 0LL;
LABEL_70:
      v41 = v26 - v120 - 1;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          if ( v42 == 1 )
          {
            v34 = -1073741308;
          }
          else
          {
            v34 = -1073741811;
          }
        }
        else
        {
          v34 = -1073741685;
        }
      }
      else
      {
        v34 = -1073741686;
      }
      goto LABEL_250;
    }
    if ( v29 )
    {
      if ( BaseAddress )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        v136 = 0LL;
      }
      Heap_0 = (unsigned int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 8LL * (int)v36);
      v44 = Heap_0;
      BaseAddress = Heap_0;
      v136 = Heap_0;
      if ( !Heap_0 )
      {
        v34 = -1073741801;
        goto LABEL_250;
      }
      result = LdrpResReadFile((char *)FileHandle, (__int64)v38, Heap_0, 8 * v36);
      if ( result < 0 )
      {
        return result;
      }
      v38 = v44;
      v124 = (__int64)v44;
      v126 = v44;
      v39 = (const wchar_t *)v117;
    }
    v27 = v109;
LABEL_82:
    if ( v121 && (v27 & 0x20) != 0 )
    {
      v31 = 0LL;
      v116 = 0LL;
      v19 = (unsigned int *)(v13 + v38[1]);
      if ( v28 )
      {
        if ( (unsigned __int64)v19 < v13 )
        {
          goto LABEL_45;
        }
        pullResult = v13 + v38[1];
      }
      v108 = v19;
      v20 = *v38;
      v128[0] = *v38;
      v16 = v112;
      goto LABEL_143;
    }
LABEL_88:
    v31 = 0LL;
    v116 = 0LL;
    v45 = v38;
    v126 = v38;
    v46 = &v38[2 * (int)v125 - 2];
    v133 = v46;
    v47 = v125;
    v111 = v125;
    v48 = v125;
    while ( 1 )
    {
      if ( v45 > v46 )
      {
        goto LABEL_102;
      }
      v49 = v48 >> 1;
      if ( !(v48 >> 1) )
      {
        v51 = v47 == 0;
        v16 = v112;
        if ( v51 )
        {
          v28 = v107;
        }
        else
        {
          result = LdrpResCompareResourceNames(v112, FileHandle, v110, v39, v13, v45, v27, &v113);
          if ( result < 0 )
          {
            return result;
          }
          v28 = v107;
          if ( !v113 )
          {
            v56 = v45[1];
            if ( (int)v56 >= 0 )
            {
              if ( v107 )
              {
                if ( !v121 )
                {
                  v34 = -1073741701;
                  goto LABEL_250;
                }
                v19 = (unsigned int *)(v56 + v13);
                if ( v56 + v13 < v13 )
                {
                  goto LABEL_45;
                }
                pullResult = v56 + v13;
                v108 = (unsigned int *)(v56 + v13);
              }
              else
              {
                v19 = (unsigned int *)(v56 + v13);
                v108 = (unsigned int *)(v56 + v13);
              }
            }
            else if ( v107 )
            {
              if ( v121 )
              {
                v34 = -1073741701;
                goto LABEL_250;
              }
              LODWORD(v56) = v56 & 0x7FFFFFFF;
              v31 = v56 + v13;
              if ( v56 + v13 < v13 )
              {
                goto LABEL_45;
              }
              pullResult = v56 + v13;
              v116 = v56 + v13;
            }
            else
            {
              v31 = v13 + (v56 & 0xFFFFFFFF7FFFFFFFuLL);
              v116 = v31;
            }
          }
        }
        goto LABEL_103;
      }
      v132 = v45;
      v50 = v47 & 1;
      v47 = v49 - 1;
      v51 = (v48 & 1) == 0;
      v52 = v49;
      if ( v51 )
      {
        v52 = v47;
      }
      v53 = &v45[2 * v52];
      v132 = v53;
      result = LdrpResCompareResourceNames(v112, FileHandle, v110, v39, ullSubtrahend, v53, v27, &v113);
      if ( result < 0 )
      {
        return result;
      }
      if ( !v113 )
      {
        break;
      }
      if ( v113 >= 0 )
      {
        v45 = v53 + 2;
        v126 = v53 + 2;
        v111 = v49;
        v46 = v133;
      }
      else
      {
        v46 = v53 - 2;
        v133 = v53 - 2;
        if ( !v50 )
        {
          v111 = v49 - 1;
          v48 = v49 - 1;
          goto LABEL_121;
        }
        v111 = v49;
      }
      v48 = v49;
      v47 = v49;
LABEL_121:
      v13 = ullSubtrahend;
      v28 = v107;
      v39 = (const wchar_t *)v117;
      v27 = v109;
    }
    v54 = v53[1];
    v28 = v107;
    if ( (int)v54 >= 0 )
    {
      v116 = 0LL;
      if ( v107 )
      {
        if ( !v121 )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
        v13 = ullSubtrahend;
        v19 = (unsigned int *)(v54 + ullSubtrahend);
        if ( v54 + ullSubtrahend < ullSubtrahend )
        {
          goto LABEL_45;
        }
        pullResult = v54 + ullSubtrahend;
        v108 = (unsigned int *)(v54 + ullSubtrahend);
      }
      else
      {
        v13 = ullSubtrahend;
        v19 = (unsigned int *)(v54 + ullSubtrahend);
        v108 = (unsigned int *)(v54 + ullSubtrahend);
      }
    }
    else
    {
      if ( v107 )
      {
        if ( v121 )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
        LODWORD(v54) = v54 & 0x7FFFFFFF;
        v13 = ullSubtrahend;
        v31 = v54 + ullSubtrahend;
        if ( v54 + ullSubtrahend >= ullSubtrahend )
        {
          pullResult = v54 + ullSubtrahend;
          goto LABEL_101;
        }
LABEL_45:
        pullResult = -1LL;
        v34 = -1073741701;
        goto LABEL_250;
      }
      v13 = ullSubtrahend;
      v31 = ullSubtrahend + (v54 & 0xFFFFFFFF7FFFFFFFuLL);
LABEL_101:
      v116 = v31;
    }
LABEL_102:
    v16 = v112;
LABEL_103:
    v27 = v109;
    if ( !v121 || v19 )
    {
LABEL_141:
      v25 = a7 + 1;
      a7 = v25;
      v141 = v25;
      LOWORD(v20) = v117;
      v14 = v110;
      v15 = (char *)FileHandle;
      v29 = v104;
      v26 = a8;
      v30 = v120;
      continue;
    }
    break;
  }
  if ( (v109 & 4) == 0 )
  {
    HIWORD(v55) = HIWORD(v119);
    LOWORD(v55) = v119 + 1;
    v119 = v55;
    v118 = v55;
    if ( (unsigned __int16)v55 < (__int16)v115 )
    {
      v39 = (const wchar_t *)a9[4 * (unsigned __int16)v55 + 2];
      v117 = (unsigned __int64)v39;
      v128[0] = v39;
      v38 = (unsigned int *)v124;
      goto LABEL_88;
    }
    if ( !*((_BYTE *)a9 + 516) )
    {
      v27 = v109 | 0x20;
      v109 |= 0x20u;
      v39 = (const wchar_t *)v117;
      v38 = (unsigned int *)v124;
      goto LABEL_82;
    }
    goto LABEL_141;
  }
  LOWORD(v20) = v117;
LABEL_143:
  v26 = a8;
  v14 = v110;
LABEL_144:
  v57 = v27 & 2;
  if ( !v19 || v57 )
  {
    if ( !v31 || !v57 )
    {
      goto LABEL_70;
    }
    if ( v28 )
    {
      if ( v31 + 24 < v31 )
      {
        pullResult = -1LL;
        v116 = 0LL;
        v34 = -1073741701;
        goto LABEL_250;
      }
      pullResult = v31 + 24;
      if ( v31 + 24 > v14 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v116 = 0LL;
        v34 = -1073741701;
        goto LABEL_250;
      }
    }
    if ( v135 )
    {
      if ( v28 )
      {
        v101 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v31 < v101 )
        {
          goto LABEL_44;
        }
        if ( v31 > v101 + v14 )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
      }
      *v135 = v31;
    }
    v34 = 0;
    goto LABEL_250;
  }
  if ( v28 && ((unsigned __int64)v19 <= v13 || (unsigned __int64)(v19 + 4) > v14 + (v16 & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_149;
  }
  if ( v130 )
  {
    *v130 = v20;
  }
  v58 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
  v59 = v16 & 1;
  if ( !(v104 | (unsigned __int64)v59) )
  {
    v60 = 0LL;
    v134 = 0LL;
    v61 = ullSubtrahend;
    goto LABEL_191;
  }
  v62 = v123;
  v63 = *(_WORD *)(v123 + 24);
  if ( v63 == 267 )
  {
    v64 = *(_DWORD *)(v123 + 136);
    goto LABEL_158;
  }
  if ( v63 != 523 )
  {
    goto LABEL_232;
  }
  v64 = *(_DWORD *)(v123 + 152);
LABEL_158:
  if ( !v64 )
  {
LABEL_232:
    v108 = 0LL;
    v34 = -1073741687;
    goto LABEL_250;
  }
  v65 = v64;
  if ( v28 )
  {
    if ( v64 + v58 < v58 )
    {
      goto LABEL_45;
    }
    pullResult = v64 + v58;
    v61 = ullSubtrahend;
    if ( RtlULongLongSub(pullResult, ullSubtrahend, &pullResult) < 0 )
    {
      v34 = -1073741701;
      goto LABEL_250;
    }
    v62 = v123;
  }
  else
  {
    v61 = ullSubtrahend;
  }
  v60 = v65 + v58 - v61;
  v134 = v60;
  v66 = LdrpSectionTableFromVirtualAddress(v58, v110, v62, v127, v64, v105, 0);
  if ( !v66 )
  {
    v108 = 0LL;
    v34 = -1073741701;
    goto LABEL_250;
  }
  if ( !v104 )
  {
LABEL_170:
    if ( *v19 <= v66[2] )
    {
      v28 = v107;
    }
    else
    {
      v69 = (unsigned int)v66[3];
      v70 = LdrpSectionTableFromVirtualAddress(v58, v110, v67, v68, *v19, v105, 0);
      if ( !v70 )
      {
        v108 = 0LL;
        v34 = -1073741701;
        goto LABEL_250;
      }
      v73 = (unsigned int)v70[3];
      v74 = LdrpSectionTableFromVirtualAddress(v58, v110, v71, v72, v70[3], v105, 0);
      v75 = v74;
      if ( v74 )
      {
        if ( v107 )
        {
          v76 = (unsigned int)v74[3];
          v77 = v58 + (unsigned int)v73 - v76;
          if ( v77 < v58 )
          {
            pullResult = -1LL;
            v78 = -1073741675;
            v77 = -1LL;
          }
          else
          {
            pullResult = v58 + (unsigned int)v73 - v76;
            v78 = 0;
          }
          if ( v78 < 0 )
          {
            v34 = -1073741701;
            goto LABEL_250;
          }
          if ( v77 + (unsigned int)v75[5] < v77 )
          {
            goto LABEL_45;
          }
          pullResult = v77 + (unsigned int)v75[5];
        }
        v79 = v73 + v58 + (unsigned int)v75[5] - (unsigned __int64)(unsigned int)v75[3];
      }
      else
      {
        v79 = 0LL;
      }
      v80 = v69;
      v28 = v107;
      if ( v107 )
      {
        if ( RtlULongLongSub((unsigned int)v75[3], v80, &pullResult) < 0 )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
        if ( RtlULongLongSub(pullResult, v81 - v61, &pullResult) < 0 )
        {
          v34 = -1073741701;
          goto LABEL_250;
        }
      }
      v60 = v58 + v65 + (unsigned int)v75[3] - v80 - v79;
      v134 = v60;
    }
LABEL_191:
    v82 = v19[1];
    v115 = v82;
    if ( !v28 )
    {
      v86 = 0LL;
      goto LABEL_217;
    }
    if ( RtlULongLongSub(*v19, v60, &pullResult) < 0 )
    {
      v34 = -1073741701;
      goto LABEL_250;
    }
    v86 = pullResult;
    if ( pullResult >= v61 - v112 && pullResult <= v110 )
    {
      if ( (_DWORD)v84 )
      {
        v87 = v84;
        if ( v84 <= v110 && v84 + pullResult <= v110 )
        {
          v88 = !v59 && !v85;
          v89 = LdrpSectionTableFromVirtualAddress(v58, v110, v123, v127, v83, v105, v88);
          if ( !v89 )
          {
            v108 = 0LL;
            v34 = -1073741701;
            goto LABEL_250;
          }
          v90 = *v19;
          v91 = v90 + v87;
          if ( v91 >= v90 )
          {
            SectionSize = LdrpGetSectionSize((__int64)v89, v88);
            if ( (unsigned int)Feature_Servicing_LdrpResSearchResourceInsideDirectory_BoundCheck_Fix__private_IsEnabledDeviceUsageNoInline() )
            {
              v93 = *(_DWORD *)(v123 + 60);
              if ( !v93
                || (v93 & 0x1FF) != 0
                || ((v93 - 1) & v93) != 0
                || (v93 - SectionSize % v93) % v93 + SectionSize < SectionSize )
              {
                goto LABEL_149;
              }
              SectionSize += (v93 - SectionSize % v93) % v93;
            }
            v94 = (unsigned int)v89[3];
            v95 = v94 + SectionSize;
            if ( v95 >= v94 )
            {
              if ( v91 > v95 )
              {
                v108 = 0LL;
                v34 = -1073741701;
                goto LABEL_250;
              }
              v82 = v115;
              v28 = v107;
LABEL_217:
              v96 = v82;
              v97 = v135;
              if ( v135 )
              {
                if ( v28 )
                {
                  v98 = v58 + v86;
                  if ( v58 + v86 >= v58 )
                  {
                    v99 = v110;
                    if ( v98 <= v58 + v110 )
                    {
                      *v135 = v98;
                      goto LABEL_224;
                    }
                  }
LABEL_44:
                  v34 = -1073741701;
                  goto LABEL_250;
                }
                *v135 = v58 + *v19 - v60;
              }
              v99 = v110;
LABEL_224:
              if ( v139 )
              {
                if ( v28 && v97 )
                {
                  v100 = *v97 + v96;
                  if ( v100 < *v97 )
                  {
                    goto LABEL_45;
                  }
                  pullResult = *v97 + v96;
                  if ( v100 > v58 + v99 )
                  {
                    v34 = -1073741701;
                    goto LABEL_250;
                  }
                }
                *v139 = v96;
              }
              v34 = 0;
LABEL_250:
              if ( BaseAddress )
              {
                RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
                v136 = 0LL;
              }
              if ( RtlGetCurrentServiceSessionId() )
              {
                v102 = (char *)NtCurrentPeb()->SharedData + 555;
              }
              else
              {
                v102 = (_BYTE *)(&SharedUserData + 901);
              }
              if ( (*v102 & 1) != 0 )
              {
                if ( RtlGetCurrentServiceSessionId() )
                {
                  v103 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
                }
                else
                {
                  v103 = (_BYTE *)(&SharedUserData + 900);
                }
                LdrpTraceLoadMUIDll((unsigned __int16 *)v137, *v103);
              }
              return v34;
            }
          }
        }
      }
    }
LABEL_149:
    v108 = 0LL;
    v34 = -1073741701;
    goto LABEL_250;
  }
  result = LdrpResReadFile((char *)FileHandle, (__int64)v19, &v143, 0x10u);
  if ( result >= 0 )
  {
    v19 = (unsigned int *)&v143;
    v108 = (unsigned int *)&v143;
    v67 = v123;
    v68 = v127;
    goto LABEL_170;
  }
  return result;
}
