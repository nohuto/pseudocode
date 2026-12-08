/*
 * XREFs of SeLogAccessFailure
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     SepFlattenAcl
 *     SepGetLearningModeObjectInformation
 */

void __fastcall SeLogAccessFailure(char *Object, __int64 a2, __int64 a3, ULONGLONG a4, __int64 a5, char a6, char a7)
{
  __int64 v7; // r13
  ULONG_PTR v8; // rdi
  bool v9; // cl
  bool v10; // zf
  const wchar_t *v11; // rax
  struct _LIST_ENTRY *LearningModeObjectInformation; // rax
  struct _LIST_ENTRY *v13; // r15
  struct _LIST_ENTRY *Flink; // rax
  unsigned __int64 v15; // rcx
  const WCHAR *Blink; // rdx
  struct _LIST_ENTRY *v17; // r8
  const WCHAR *v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 LastRebalanceQpc; // rax
  int v21; // ecx
  const WCHAR *v22; // rdx
  __int64 v23; // rax
  int *v24; // rax
  unsigned int v25; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v27; // rsi
  int *v28; // rax
  int v29; // ebx
  int **v30; // rcx
  unsigned int *v31; // rdx
  int *v32; // r8
  int v33; // r12d
  char *v34; // r9
  char *v35; // r10
  char *v36; // r11
  __int64 v37; // rax
  int v38; // edx
  int v39; // r14d
  __int64 v40; // rax
  int v41; // ecx
  ULONGLONG v42; // r8
  int v43; // r12d
  __int64 v44; // rax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  int v48; // ecx
  int v49; // r11d
  __int64 v50; // rax
  unsigned int v51; // ebx
  __int64 v52; // rsi
  __int16 v53; // r8
  __int64 v54; // rax
  unsigned __int8 *v55; // rdx
  __int64 v56; // rcx
  int v57; // eax
  unsigned __int8 *v58; // rdx
  int v59; // eax
  __int64 v60; // rcx
  unsigned int v61; // ecx
  __int64 v62; // r14
  __int64 v63; // rbx
  int v64; // eax
  void *v65; // rdx
  __int64 v66; // rcx
  int v67; // r12d
  ULONG v68; // eax
  __int16 v69; // ax
  __int64 v70; // rsi
  __int64 v71; // r14
  __int64 v72; // rbx
  int v73; // eax
  int v74; // ecx
  int v75; // edx
  ULONG v76; // eax
  __int64 v77; // rcx
  PVOID v78; // rbx
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rcx
  int v82; // eax
  ULONG v83; // esi
  unsigned int v84; // r9d
  unsigned int i; // edx
  __int64 v86; // rax
  PVOID v87; // rax
  PVOID v88; // rdx
  unsigned int v89; // ecx
  __int64 v90; // rax
  __int64 v91; // rcx
  _DWORD *v92; // r15
  unsigned int v93; // r13d
  __int64 v94; // rbx
  unsigned __int8 *v95; // rdx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  char v100; // [rsp+40h] [rbp-C0h] BYREF
  bool v101; // [rsp+41h] [rbp-BFh] BYREF
  char v102[2]; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v103[2]; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v104[2]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v105[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v106; // [rsp+50h] [rbp-B0h] BYREF
  int v107; // [rsp+54h] [rbp-ACh] BYREF
  int v108; // [rsp+58h] [rbp-A8h]
  int v109; // [rsp+5Ch] [rbp-A4h] BYREF
  int v110; // [rsp+60h] [rbp-A0h] BYREF
  int v111; // [rsp+64h] [rbp-9Ch]
  unsigned int v112; // [rsp+68h] [rbp-98h]
  int v113; // [rsp+6Ch] [rbp-94h] BYREF
  int v114; // [rsp+70h] [rbp-90h]
  int v115; // [rsp+74h] [rbp-8Ch] BYREF
  int v116; // [rsp+78h] [rbp-88h]
  ULONG v117; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v118; // [rsp+80h] [rbp-80h] BYREF
  void *v119; // [rsp+88h] [rbp-78h] BYREF
  PVOID v120; // [rsp+90h] [rbp-70h] BYREF
  PVOID v121; // [rsp+98h] [rbp-68h]
  PVOID v122; // [rsp+A0h] [rbp-60h]
  struct _LIST_ENTRY *v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h]
  ULONGLONG v125; // [rsp+C0h] [rbp-40h]
  void *v126; // [rsp+C8h] [rbp-38h]
  PVOID P; // [rsp+D0h] [rbp-30h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-20h] BYREF
  const WCHAR *v129; // [rsp+F0h] [rbp-10h]
  int v130; // [rsp+F8h] [rbp-8h]
  int v131; // [rsp+FCh] [rbp-4h]
  const WCHAR *v132; // [rsp+100h] [rbp+0h]
  int v133; // [rsp+108h] [rbp+8h]
  int v134; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v135; // [rsp+110h] [rbp+10h]
  int v136; // [rsp+118h] [rbp+18h]
  int v137; // [rsp+11Ch] [rbp+1Ch]
  const WCHAR *v138; // [rsp+120h] [rbp+20h]
  __int64 v139; // [rsp+128h] [rbp+28h]
  char *v140; // [rsp+130h] [rbp+30h]
  __int64 v141; // [rsp+138h] [rbp+38h]
  int *v142; // [rsp+140h] [rbp+40h]
  __int64 v143; // [rsp+148h] [rbp+48h]
  int *v144; // [rsp+150h] [rbp+50h]
  __int64 v145; // [rsp+158h] [rbp+58h]
  ULONG_PTR v146; // [rsp+160h] [rbp+60h]
  __int64 v147; // [rsp+168h] [rbp+68h]
  int *v148; // [rsp+170h] [rbp+70h]
  __int64 v149; // [rsp+178h] [rbp+78h]
  int *v150; // [rsp+180h] [rbp+80h]
  __int64 v151; // [rsp+188h] [rbp+88h]
  _DWORD *v152; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v153; // [rsp+198h] [rbp+98h] BYREF
  int v154; // [rsp+19Ch] [rbp+9Ch] BYREF
  char v155; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v156[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v157[4]; // [rsp+1ACh] [rbp+ACh] BYREF
  char v158; // [rsp+1B0h] [rbp+B0h] BYREF
  char v159; // [rsp+1B8h] [rbp+B8h] BYREF
  char v160; // [rsp+1BCh] [rbp+BCh] BYREF

  v7 = a5;
  v125 = a4;
  v122 = 0LL;
  v8 = (ULONG_PTR)Object;
  v119 = 0LL;
  v126 = 0LL;
  v120 = 0LL;
  v124 = a5;
  v106 = 0;
  v104[0] = 0;
  v117 = 0;
  v118 = 0;
  v105[0] = 0;
  v102[0] = 0;
  v110 = 0;
  v115 = 1;
  v113 = 0;
  v109 = 0;
  v107 = 0;
  v100 = 0;
  v103[0] = 0;
  if ( KeGetCurrentIrql() >= 2u || !EtwKernelProvRegHandle )
  {
    return;
  }
  if ( Object )
  {
    v9 = 0;
    v109 = *(_DWORD *)(v8 + 192);
    v110 = *(_DWORD *)(v8 + 196);
  }
  else
  {
    v8 = PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x67446553u, &v109, &v101, &v110, 0LL);
    if ( !v8 )
    {
      return;
    }
    v9 = 1;
  }
  v10 = (*(_DWORD *)(v8 + 200) & 0x1000000) == 0;
  v101 = v9;
  if ( v10 )
  {
    if ( v9 )
    {
      ObfDereferenceObjectWithTag((PVOID)v8, 'gDeS');
    }
    return;
  }
  UserData.Reserved = 0;
  v11 = L"Normal";
  if ( a7 )
  {
    v11 = L"Permissive";
  }
  UserData.Ptr = (ULONGLONG)v11;
  v116 = 8;
  v114 = 14;
  UserData.Size = a7 != 0 ? 22 : 14;
  LearningModeObjectInformation = SepGetLearningModeObjectInformation(v102);
  v123 = LearningModeObjectInformation;
  v13 = LearningModeObjectInformation;
  if ( LearningModeObjectInformation && (Flink = LearningModeObjectInformation[1].Flink) != 0LL )
  {
    v15 = LOWORD(Flink->Flink) + 2LL;
    if ( v15 >= WORD1(Flink->Flink) )
    {
      LODWORD(v15) = WORD1(Flink->Flink);
    }
    Blink = (const WCHAR *)Flink->Blink;
  }
  else
  {
    LODWORD(v15) = 2;
    Blink = &SourceString;
  }
  v129 = Blink;
  v130 = v15;
  v131 = 0;
  if ( v13 && (v17 = v13[1].Blink) != 0LL )
  {
    if ( v13[2].Flink && (v18 = (const WCHAR *)v13[3].Flink) != 0LL )
    {
      LODWORD(v19) = WORD1(v13[2].Blink);
    }
    else
    {
      v18 = (const WCHAR *)v17->Blink;
      v19 = LOWORD(v17->Flink) + 2LL;
      if ( v19 >= WORD1(v17->Flink) )
      {
        LODWORD(v19) = WORD1(v17->Flink);
      }
    }
  }
  else
  {
    LODWORD(v19) = 2;
    v18 = &SourceString;
  }
  v134 = 0;
  v132 = v18;
  v133 = v19;
  LastRebalanceQpc = KeGetCurrentThread()->Process[1].LastRebalanceQpc;
  if ( LastRebalanceQpc )
  {
    v21 = *(unsigned __int16 *)(LastRebalanceQpc + 2);
    v22 = *(const WCHAR **)(LastRebalanceQpc + 8);
  }
  else
  {
    v21 = 2;
    v22 = &SourceString;
  }
  v135 = v22;
  v140 = &a6;
  v142 = &v109;
  v144 = &v110;
  v146 = v8 + 120;
  v136 = v21;
  v137 = 0;
  v138 = &SourceString;
  v139 = 2LL;
  v141 = 4LL;
  v143 = 4LL;
  v145 = 4LL;
  v147 = 4LL;
  v23 = *(_QWORD *)(v8 + 1080);
  if ( v23 )
  {
    v24 = (int *)(v23 + 40);
  }
  else
  {
    v24 = &v107;
  }
  v148 = v24;
  v149 = 4LL;
  v113 = 1;
  v25 = 4 * *(unsigned __int8 *)(**(_QWORD **)(v8 + 152) + 1LL) + 12;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v25, 'iSeS');
  P = Pool2;
  v27 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = *(_DWORD *)(*(_QWORD *)(v8 + 152) + 8LL);
    memmove(Pool2 + 1, **(const void ***)(v8 + 152), 4LL * *(unsigned __int8 *)(**(_QWORD **)(v8 + 152) + 1LL) + 8);
    v153 = v25;
    v28 = &v113;
    v29 = 12;
    v152 = v27;
    v154 = 0;
    v30 = (int **)&v155;
    v31 = (unsigned int *)v156;
    v32 = (int *)v157;
    v33 = 13;
    v34 = &v158;
    v35 = &v159;
    v36 = &v160;
  }
  else
  {
    v29 = 11;
    v114 = 13;
    v28 = &v107;
    v30 = &v152;
    v31 = &v153;
    v33 = 12;
    v32 = &v154;
    v34 = &v155;
    v35 = v156;
    v36 = v157;
  }
  v151 = 4LL;
  v150 = v28;
  v37 = *(_QWORD *)(v8 + 784);
  *v31 = 4;
  *v32 = 0;
  v38 = 3;
  if ( v37 )
  {
    v108 = 3;
    *v30 = &v115;
    v81 = *(_QWORD *)(v8 + 784);
    v82 = *(unsigned __int8 *)(v81 + 1);
    *(_DWORD *)v36 = 0;
    v39 = 2;
    *(_QWORD *)v34 = v81;
    *(_DWORD *)v35 = 4 * v82 + 8;
  }
  else
  {
    v108 = 2;
    *v30 = &v107;
    v39 = 1;
  }
  v112 = v39 + v29;
  if ( !*(_DWORD *)(v8 + 800) )
  {
    v40 = 2LL * (unsigned int)(v39 + v29);
    v121 = 0LL;
    *(&UserData.Ptr + v40) = (ULONGLONG)&v107;
    *((_QWORD *)&UserData.Size + v40) = 4LL;
LABEL_31:
    v41 = v33;
    goto LABEL_32;
  }
  v106 = 0;
  v83 = 0;
  v84 = *(_DWORD *)(v8 + 800);
  if ( v84 )
  {
    for ( i = 0; i < v84; ++i )
    {
      v86 = i;
      v83 += 4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v8 + 792) + 16 * v86) + 1LL) + 12;
    }
  }
  v87 = ExAllocatePool2(POOL_FLAG_PAGED, v83, 'iSeS');
  v121 = v87;
  v88 = v87;
  if ( v87 )
  {
    v89 = *(_DWORD *)(v8 + 800);
    v106 = v89;
    if ( v89 )
    {
      v92 = v87;
      v93 = 0;
      do
      {
        v94 = 2LL * v93;
        *v92 = *(_DWORD *)(*(_QWORD *)(v8 + 792) + 16LL * v93 + 8);
        v95 = *(unsigned __int8 **)(*(_QWORD *)(v8 + 792) + 16LL * v93);
        memmove(v92 + 1, v95, 4LL * v95[1] + 8);
        ++v93;
        v89 = v106;
        v92 += *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v8 + 792) + 8 * v94) + 1LL) + 3;
      }
      while ( v93 < v106 );
      v13 = v123;
      v7 = v124;
      v88 = v121;
    }
  }
  else
  {
    v89 = v106;
  }
  v90 = 2LL * v112;
  *(&UserData.Ptr + v90) = (ULONGLONG)&v106;
  *((_QWORD *)&UserData.Size + v90) = 4LL;
  if ( !v89 )
  {
    v38 = 3;
    goto LABEL_31;
  }
  v91 = 2LL * (unsigned int)(v39 + v33);
  *(&UserData.Ptr + v91) = (ULONGLONG)v88;
  v38 = 3;
  *(&UserData.Size + 2 * v91) = v83;
  *(&UserData.Reserved + 2 * v91) = 0;
  v41 = v114;
LABEL_32:
  v42 = v125;
  v43 = v41 + v39;
  v44 = 2LL * (unsigned int)(v41 + v39);
  *((_QWORD *)&UserData.Size + 2 * (unsigned int)(v41 + v39)) = 4LL;
  if ( v42 )
  {
    v79 = (unsigned int)(v108 + v41);
    *(&UserData.Ptr + v44) = (ULONGLONG)&v115;
    v79 *= 2LL;
    v80 = *(unsigned __int8 *)(v42 + 1);
    *(&UserData.Ptr + v79) = v42;
    *(&UserData.Reserved + 2 * v79) = 0;
    *(&UserData.Size + 2 * v79) = 4 * v80 + 8;
    v46 = 2;
    v48 = 3;
    v38 = 4;
    v47 = 5;
    v45 = 6;
    v49 = 7;
  }
  else
  {
    v116 = 7;
    *(&UserData.Ptr + 2 * (unsigned int)(v41 + v39)) = (ULONGLONG)&v107;
    v45 = 5;
    v46 = 1;
    v47 = 4;
    v48 = 2;
    v49 = 6;
  }
  v50 = (unsigned int)(v43 + v46);
  v51 = v38 + v43;
  v108 = v50;
  v52 = 0LL;
  v50 *= 2LL;
  v111 = v38 + v43;
  *(&UserData.Ptr + v50) = v7;
  *((_QWORD *)&UserData.Size + v50) = 1LL;
  v112 = v48 + v43;
  v53 = *(_WORD *)(v7 + 2);
  v54 = 2LL * (unsigned int)(v48 + v43);
  *(&UserData.Ptr + v54) = v7 + 2;
  *((_QWORD *)&UserData.Size + v54) = 2LL;
  if ( v53 >= 0 )
  {
    v55 = *(unsigned __int8 **)(v7 + 8);
    goto LABEL_36;
  }
  v96 = *(unsigned int *)(v7 + 4);
  if ( (_DWORD)v96 )
  {
    v55 = (unsigned __int8 *)(v96 + v7);
LABEL_36:
    if ( v55 )
    {
      goto LABEL_38;
    }
  }
  v55 = (unsigned __int8 *)SeNullSid;
LABEL_38:
  v56 = 2LL * v51;
  v57 = 4 * v55[1] + 8;
  *(&UserData.Ptr + v56) = (ULONGLONG)v55;
  *(&UserData.Size + 2 * v56) = v57;
  *(&UserData.Reserved + 2 * v56) = 0;
  if ( v53 >= 0 )
  {
    v58 = *(unsigned __int8 **)(v7 + 8);
    goto LABEL_40;
  }
  v97 = *(unsigned int *)(v7 + 4);
  if ( (_DWORD)v97 )
  {
    v58 = (unsigned __int8 *)(v97 + v7);
LABEL_40:
    if ( v58 )
    {
      goto LABEL_42;
    }
  }
  v58 = (unsigned __int8 *)SeNullSid;
LABEL_42:
  v59 = v58[1];
  v60 = 2LL * (unsigned int)(v47 + v43);
  *(&UserData.Ptr + v60) = (ULONGLONG)v58;
  *(&UserData.Size + 2 * v60) = 4 * v59 + 8;
  *(&UserData.Reserved + 2 * v60) = 0;
  v61 = v45 + v43;
  if ( (v53 & 4) != 0 )
  {
    if ( v53 < 0 )
    {
      v98 = *(unsigned int *)(v7 + 16);
      if ( (_DWORD)v98 )
      {
        v52 = v98 + v7;
      }
    }
    else
    {
      v52 = *(_QWORD *)(v7 + 32);
    }
  }
  v62 = 2LL * v61;
  v63 = 2LL * (unsigned int)(v49 + v43);
  if ( v52 )
  {
    v64 = SepFlattenAcl(v52, &v119, &v117, v104);
    *((_QWORD *)&UserData.Size + v62) = 1LL;
    if ( v64 >= 0 )
    {
      v65 = v119;
      v66 = (unsigned int)(v43 + v116);
      *(&UserData.Ptr + v62) = v52;
      v67 = 7;
      *(&UserData.Ptr + v63) = (ULONGLONG)v104;
      v66 *= 2LL;
      v68 = v117;
      *((_QWORD *)&UserData.Size + v63) = 2LL;
      v122 = v65;
      *(&UserData.Ptr + v66) = (ULONGLONG)v65;
      *(&UserData.Size + 2 * v66) = v68;
      *(&UserData.Reserved + 2 * v66) = 0;
      goto LABEL_48;
    }
    *(&UserData.Ptr + v62) = (ULONGLONG)&v100;
    *(&UserData.Ptr + v63) = (ULONGLONG)v103;
    v122 = v119;
  }
  else
  {
    *((_QWORD *)&UserData.Size + 2 * v61) = 1LL;
    *(&UserData.Ptr + 2 * v61) = (ULONGLONG)&v100;
    *(&UserData.Ptr + 2 * (unsigned int)(v49 + v43)) = (ULONGLONG)v103;
  }
  v67 = 6;
  *((_QWORD *)&UserData.Size + v63) = 2LL;
LABEL_48:
  v69 = *(_WORD *)(v7 + 2);
  if ( (v69 & 0x10) == 0 )
  {
LABEL_73:
    v70 = 0LL;
    goto LABEL_51;
  }
  if ( v69 < 0 )
  {
    v99 = *(unsigned int *)(v7 + 12);
    if ( (_DWORD)v99 )
    {
      v70 = v99 + v7;
      goto LABEL_51;
    }
    goto LABEL_73;
  }
  v70 = *(_QWORD *)(v7 + 24);
LABEL_51:
  v71 = 2LL * (unsigned int)(v67 + v108);
  v72 = 2LL * (v67 + v112);
  if ( v70 )
  {
    v73 = SepFlattenAcl(v70, &v120, &v118, v105);
    *((_QWORD *)&UserData.Size + v71) = 1LL;
    if ( v73 < 0 )
    {
      *(&UserData.Ptr + v71) = (ULONGLONG)&v100;
      *(&UserData.Ptr + v72) = (ULONGLONG)v103;
      *((_QWORD *)&UserData.Size + v72) = 2LL;
      v75 = 2;
      v78 = v120;
    }
    else
    {
      v74 = v111;
      *(&UserData.Ptr + v71) = v70;
      v75 = 3;
      *(&UserData.Ptr + v72) = (ULONGLONG)v105;
      v76 = v118;
      v77 = 2LL * (unsigned int)(v67 + v74);
      *((_QWORD *)&UserData.Size + v72) = 2LL;
      v78 = v120;
      *(&UserData.Ptr + v77) = (ULONGLONG)v120;
      *(&UserData.Size + 2 * v77) = v76;
      *(&UserData.Reserved + 2 * v77) = 0;
    }
  }
  else
  {
    *((_QWORD *)&UserData.Size + 2 * (unsigned int)(v67 + v108)) = 1LL;
    *(&UserData.Ptr + v71) = (ULONGLONG)&v100;
    v75 = 2;
    *((_QWORD *)&UserData.Size + v72) = 2LL;
    *(&UserData.Ptr + v72) = (ULONGLONG)v103;
    v78 = v126;
  }
  EtwWriteEx(EtwKernelProvRegHandle, &AccessCheckLog, 0LL, 0, 0LL, 0LL, v75 + v67 + v108, &UserData);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v121 )
  {
    ExFreePoolWithTag(v121, 0);
  }
  if ( v122 )
  {
    ExFreePoolWithTag(v122, 0);
  }
  if ( v78 )
  {
    ExFreePoolWithTag(v78, 0);
  }
  if ( v101 )
  {
    ObfDereferenceObjectWithTag((PVOID)v8, 'gDeS');
  }
  if ( v102[0] )
  {
    ExFreePoolWithTag(v13[1].Flink->Blink, 0);
    ExFreePoolWithTag(v13[1].Flink, 0);
    ExFreePoolWithTag(v13[1].Blink->Blink, 0);
    ExFreePoolWithTag(v13[1].Blink, 0);
    ExFreePoolWithTag(v13, 0);
  }
}
