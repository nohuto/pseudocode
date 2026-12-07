/*
 * XREFs of AslEnvBuildBasic
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslRegistryGetString
 *     AslRegistryGetStringExpand
 *     AslRegistryOpenKey
 *     memcpy_0
 *     memset_0
 *     RtlDownlevelGetNtSystemRoot
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  PVOID v2; // r12
  void *v3; // rdi
  PHEAP ProcessHeap; // r15
  PVOID Heap; // rax
  unsigned __int64 v6; // rsi
  SIZE_T v7; // rdi
  unsigned __int64 v8; // rbx
  size_t v9; // r13
  __int64 NtSystemRoot; // r14
  const void *v11; // rax
  __int64 v12; // rcx
  size_t v13; // r12
  unsigned __int64 v14; // r14
  PVOID v15; // rax
  PVOID v16; // r15
  unsigned int v17; // ebx
  unsigned __int64 v18; // r14
  PVOID v19; // rax
  PVOID v20; // r15
  __int64 v21; // r8
  _HEAP *v22; // rax
  unsigned __int64 v23; // r15
  PVOID v24; // rax
  PVOID v25; // rbx
  size_t v26; // rbx
  _DWORD *v27; // r12
  PVOID v28; // rax
  PVOID v29; // r14
  size_t v30; // r14
  PVOID v31; // rax
  PVOID v32; // r15
  unsigned __int64 v33; // rbx
  PVOID v34; // rax
  PVOID v35; // r15
  __int64 v36; // r14
  const void *v37; // rax
  __int64 v38; // rcx
  size_t v39; // r12
  unsigned __int64 v40; // r14
  PVOID v41; // rax
  PVOID v42; // r15
  unsigned __int64 v43; // r14
  PVOID v44; // rax
  PVOID v45; // r15
  unsigned int i; // eax
  __int64 v47; // rbx
  __int64 v48; // rax
  wchar_t *v49; // rcx
  bool v50; // zf
  void *v51; // rax
  unsigned __int64 v52; // r12
  PVOID v53; // rax
  PVOID v54; // rbx
  unsigned __int64 v55; // rbx
  PVOID v56; // rax
  PVOID v57; // r12
  PVOID v58; // r14
  __int64 v59; // rax
  void *v60; // rax
  unsigned __int64 v61; // r12
  PVOID v62; // rax
  PVOID v63; // r14
  PVOID v64; // rax
  PVOID v65; // r12
  __int64 v66; // r8
  int v67; // eax
  __int64 v68; // r8
  unsigned int j; // eax
  __int64 v70; // rbx
  wchar_t *v71; // rcx
  __int64 v72; // rax
  void *v73; // rax
  unsigned __int64 v74; // r12
  PVOID v75; // rax
  PVOID v76; // rbx
  unsigned __int64 v77; // rbx
  PVOID v78; // rax
  PVOID v79; // r12
  PVOID v80; // r14
  __int64 v81; // rax
  void *v82; // rax
  unsigned __int64 v83; // r12
  PVOID v84; // rax
  PVOID v85; // r14
  PVOID v86; // rax
  PVOID v87; // r12
  PVOID v88; // rax
  void *v89; // r12
  unsigned int k; // eax
  __int64 v91; // rbx
  wchar_t *v92; // r12
  wchar_t *v93; // rcx
  __int64 v94; // rax
  void *v95; // rax
  unsigned __int64 v96; // r12
  PVOID v97; // rax
  PVOID v98; // rbx
  unsigned __int64 v99; // rbx
  PVOID v100; // rax
  PVOID v101; // r12
  PVOID v102; // r14
  __int64 v103; // rax
  void *v104; // rax
  unsigned __int64 v105; // r12
  PVOID v106; // rax
  PVOID v107; // r14
  PVOID v108; // rax
  PVOID v109; // r12
  PVOID v110; // rax
  PVOID P; // [rsp+30h] [rbp-49h] BYREF
  PVOID v113; // [rsp+38h] [rbp-41h]
  HANDLE Handle; // [rsp+40h] [rbp-39h] BYREF
  void *v115; // [rsp+48h] [rbp-31h]
  void *Src; // [rsp+50h] [rbp-29h]
  const void *v119; // [rsp+F0h] [rbp+77h]
  const void *v120; // [rsp+F0h] [rbp+77h]
  unsigned int v121; // [rsp+F0h] [rbp+77h]
  unsigned int v122; // [rsp+F0h] [rbp+77h]
  unsigned int v123; // [rsp+F0h] [rbp+77h]
  _HEAP *HeapHandle; // [rsp+F8h] [rbp+7Fh]

  Handle = 0LL;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  v113 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  v6 = (unsigned __int64)Heap;
  if ( !Heap )
  {
    v17 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1313LL, (__int64)"Out of memory");
    v22 = 0LL;
    v6 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    goto LABEL_361;
  }
  memset_0(Heap, 0, 0x400uLL);
  v7 = 1024LL;
  v8 = 22LL;
  v9 = 22LL;
  *(_OWORD *)v6 = *(_OWORD *)L"SystemRoot=";
  *(_DWORD *)(v6 + 16) = *(_DWORD *)L"ot=";
  *(_WORD *)(v6 + 20) = aSystemroot_0[10];
  NtSystemRoot = RtlDownlevelGetNtSystemRoot();
  v11 = (const void *)RtlDownlevelGetNtSystemRoot();
  v12 = -1LL;
  v119 = v11;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(NtSystemRoot + 2 * v12) );
  v13 = 2 * v12;
  if ( 2 * v12 )
  {
    v14 = v13 + 22;
    if ( v13 + 22 < 0x16 )
    {
      v17 = -1073741811;
      goto LABEL_25;
    }
    if ( v14 > 0x400 )
    {
      if ( v13 + 1045 < v13 + 22 )
      {
        v17 = -1073741675;
        goto LABEL_25;
      }
      v7 = (v13 + 1045) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v6 )
      {
        v16 = RtlReAllocateHeap(ProcessHeap, 0, (PVOID)v6, v7);
      }
      else
      {
        v15 = RtlAllocateHeap(ProcessHeap, 0, v7);
        v16 = v15;
        if ( !v15 )
        {
LABEL_13:
          v17 = -1073741801;
LABEL_25:
          v21 = 1323LL;
          goto LABEL_26;
        }
        memset_0(v15, 0, v7);
      }
      if ( !v16 )
      {
        goto LABEL_13;
      }
      v6 = (unsigned __int64)v16;
      v11 = v119;
      ProcessHeap = HeapHandle;
    }
    memcpy_0((void *)(v6 + 22), v11, v13);
    v8 = v13 + 22;
    if ( v14 >= 0x16 )
    {
      v9 = v13 + 22;
    }
  }
  v18 = v8 + 2;
  if ( v8 + 2 < v8 )
  {
    v17 = -1073741811;
    goto LABEL_359;
  }
  if ( v18 > v7 )
  {
    if ( v8 + 1025 < v18 )
    {
      v17 = -1073741675;
      goto LABEL_359;
    }
    v7 = (v8 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v20 = RtlReAllocateHeap(ProcessHeap, 0, (PVOID)v6, v7);
    }
    else
    {
      v19 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v20 = v19;
      if ( v19 )
      {
        memset_0(v19, 0, v7);
      }
    }
    if ( !v20 )
    {
      v17 = -1073741801;
LABEL_359:
      v21 = 1327LL;
      goto LABEL_26;
    }
    v6 = (unsigned __int64)v20;
  }
  *(_WORD *)(v8 + v6) = 0;
  v23 = v8 + 26;
  if ( v9 <= v18 )
  {
    v9 = v8 + 2;
  }
  if ( v23 < v18 )
  {
    v17 = -1073741811;
    goto LABEL_357;
  }
  if ( v23 > v7 )
  {
    if ( v8 + 1049 < v23 )
    {
      v17 = -1073741675;
      goto LABEL_357;
    }
    v7 = (v8 + 1049) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v25 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
    }
    else
    {
      v24 = RtlAllocateHeap(HeapHandle, 0, v7);
      v25 = v24;
      if ( !v24 )
      {
LABEL_44:
        v17 = -1073741801;
LABEL_357:
        v21 = 1331LL;
        goto LABEL_26;
      }
      memset_0(v24, 0, v7);
    }
    if ( !v25 )
    {
      goto LABEL_44;
    }
    v6 = (unsigned __int64)v25;
  }
  *(_OWORD *)(v18 + v6) = *(_OWORD *)L"SystemDrive=";
  if ( v9 <= v23 )
  {
    v9 = v18 + 24;
  }
  *(_QWORD *)(v18 + v6 + 16) = *(_QWORD *)L"ive=";
  v26 = v18 + 28;
  v27 = (_DWORD *)RtlDownlevelGetNtSystemRoot();
  if ( v18 + 28 < v18 + 24 )
  {
    v17 = -1073741811;
    goto LABEL_355;
  }
  if ( v26 > v7 )
  {
    if ( v23 + 1027 < v23 + 4 )
    {
      v17 = -1073741675;
      goto LABEL_355;
    }
    v7 = (v23 + 1027) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v29 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
    }
    else
    {
      v28 = RtlAllocateHeap(HeapHandle, 0, v7);
      v29 = v28;
      if ( !v28 )
      {
LABEL_57:
        v17 = -1073741801;
LABEL_355:
        v21 = 1335LL;
        goto LABEL_26;
      }
      memset_0(v28, 0, v7);
    }
    if ( !v29 )
    {
      goto LABEL_57;
    }
    v6 = (unsigned __int64)v29;
  }
  v30 = v23 + 6;
  *(_DWORD *)(v23 + v6) = *v27;
  if ( v9 <= v26 )
  {
    v9 = v23 + 4;
  }
  if ( v30 < v26 )
  {
    v17 = -1073741811;
    goto LABEL_353;
  }
  if ( v30 > v7 )
  {
    if ( v26 + 1025 < v26 + 2 )
    {
      v17 = -1073741675;
      goto LABEL_353;
    }
    v7 = (v26 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v32 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
    }
    else
    {
      v31 = RtlAllocateHeap(HeapHandle, 0, v7);
      v32 = v31;
      if ( v31 )
      {
        memset_0(v31, 0, v7);
      }
    }
    if ( !v32 )
    {
      v17 = -1073741801;
LABEL_353:
      v21 = 1341LL;
      goto LABEL_26;
    }
    v6 = (unsigned __int64)v32;
  }
  *(_WORD *)(v26 + v6) = 0;
  v33 = v26 + 16;
  if ( v9 <= v30 )
  {
    v9 = v30;
  }
  if ( v33 < v30 )
  {
    v17 = -1073741811;
    goto LABEL_351;
  }
  if ( v33 > v7 )
  {
    if ( v30 + 1037 < v30 + 14 )
    {
      v17 = -1073741675;
      goto LABEL_351;
    }
    v7 = (v30 + 1037) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v35 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
    }
    else
    {
      v34 = RtlAllocateHeap(HeapHandle, 0, v7);
      v35 = v34;
      if ( v34 )
      {
        memset_0(v34, 0, v7);
      }
    }
    if ( !v35 )
    {
      v17 = -1073741801;
LABEL_351:
      v21 = 1345LL;
      goto LABEL_26;
    }
    v6 = (unsigned __int64)v35;
  }
  *(_QWORD *)(v30 + v6) = *(_QWORD *)L"WinDir=";
  if ( v9 <= v33 )
  {
    v9 = v30 + 14;
  }
  *(_DWORD *)(v30 + v6 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)(v30 + v6 + 12) = aWindir_0[6];
  v36 = RtlDownlevelGetNtSystemRoot();
  v37 = (const void *)RtlDownlevelGetNtSystemRoot();
  v120 = v37;
  v38 = -1LL;
  do
  {
    ++v38;
  }
  while ( *(_WORD *)(v36 + 2 * v38) );
  v39 = 2 * v38;
  if ( 2 * v38 )
  {
    v40 = v39 + v33;
    if ( v39 + v33 < v33 )
    {
      v17 = -1073741811;
      goto LABEL_111;
    }
    if ( v40 > v7 )
    {
      if ( v40 + 1023 < v40 )
      {
        v17 = -1073741675;
        goto LABEL_111;
      }
      v7 = (v40 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v6 )
      {
        v42 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
      }
      else
      {
        v41 = RtlAllocateHeap(HeapHandle, 0, v7);
        v42 = v41;
        if ( !v41 )
        {
LABEL_99:
          v17 = -1073741801;
LABEL_111:
          v21 = 1347LL;
          goto LABEL_26;
        }
        memset_0(v41, 0, v7);
      }
      if ( !v42 )
      {
        goto LABEL_99;
      }
      v6 = (unsigned __int64)v42;
      v37 = v120;
    }
    memcpy_0((void *)(v33 + v6), v37, v39);
    v33 += v39;
    if ( v9 <= v40 )
    {
      v9 = v40;
    }
  }
  v43 = v33 + 2;
  if ( v33 + 2 < v33 )
  {
    v17 = -1073741811;
    goto LABEL_349;
  }
  if ( v43 > v7 )
  {
    if ( v33 + 1025 < v33 + 2 )
    {
      v17 = -1073741675;
      goto LABEL_349;
    }
    v7 = (v33 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v6 )
    {
      v45 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
    }
    else
    {
      v44 = RtlAllocateHeap(HeapHandle, 0, v7);
      v45 = v44;
      if ( v44 )
      {
        memset_0(v44, 0, v7);
      }
    }
    if ( !v45 )
    {
      v17 = -1073741801;
LABEL_349:
      v21 = 1351LL;
      goto LABEL_26;
    }
    v6 = (unsigned __int64)v45;
  }
  *(_WORD *)(v33 + v6) = 0;
  if ( v9 <= v43 )
  {
    v9 = v33 + 2;
  }
  if ( (int)AslRegistryOpenKey(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment",
              1u) >= 0 )
  {
    for ( i = 0; ; i = v121 + 1 )
    {
      v121 = i;
      if ( i >= 3 )
      {
        break;
      }
      v47 = 2LL * i;
      if ( (int)AslRegistryGetString(&P, Handle, off_1807A3E10[2 * i]) >= 0 )
      {
        v48 = -1LL;
        v49 = off_1807A3E18[v47];
        Src = v49;
        do
        {
          ++v48;
        }
        while ( v49[v48] );
        v50 = 2 * v48 == 0;
        v51 = (void *)(2 * v48);
        v115 = v51;
        if ( !v50 )
        {
          v52 = (unsigned __int64)v51 + v43;
          if ( (unsigned __int64)v51 + v43 < v43 )
          {
            v17 = -1073741811;
            goto LABEL_177;
          }
          if ( v52 > v7 )
          {
            if ( v52 + 1023 < v52 )
            {
              v17 = -1073741675;
              goto LABEL_177;
            }
            v7 = (v52 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
            if ( v6 )
            {
              v54 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
            }
            else
            {
              v53 = RtlAllocateHeap(HeapHandle, 0, v7);
              v54 = v53;
              if ( !v53 )
              {
                goto LABEL_174;
              }
              memset_0(v53, 0, v7);
            }
            if ( !v54 )
            {
LABEL_174:
              v17 = -1073741801;
LABEL_177:
              v21 = 1369LL;
              goto LABEL_26;
            }
            v6 = (unsigned __int64)v54;
            v51 = v115;
          }
          memcpy_0((void *)(v43 + v6), Src, (size_t)v51);
          v43 = v52;
          if ( v9 <= v52 )
          {
            v9 = v52;
          }
        }
        v55 = v43 + 2;
        if ( v43 + 2 < v43 )
        {
          v17 = -1073741811;
          goto LABEL_190;
        }
        if ( v55 > v7 )
        {
          if ( v43 + 1025 < v43 + 2 )
          {
            v17 = -1073741675;
            goto LABEL_190;
          }
          v7 = (v43 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
          if ( v6 )
          {
            v57 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
          }
          else
          {
            v56 = RtlAllocateHeap(HeapHandle, 0, v7);
            v57 = v56;
            if ( v56 )
            {
              memset_0(v56, 0, v7);
            }
          }
          if ( !v57 )
          {
            v17 = -1073741801;
LABEL_190:
            v21 = 1371LL;
            goto LABEL_26;
          }
          v6 = (unsigned __int64)v57;
        }
        *(_WORD *)(v43 + v6) = 61;
        v58 = P;
        if ( v9 <= v55 )
        {
          v9 = v55;
        }
        v59 = -1LL;
        do
        {
          ++v59;
        }
        while ( *((_WORD *)P + v59) );
        v50 = 2 * v59 == 0;
        v60 = (void *)(2 * v59);
        Src = v60;
        if ( !v50 )
        {
          v61 = (unsigned __int64)v60 + v55;
          if ( (unsigned __int64)v60 + v55 < v55 )
          {
            v17 = -1073741811;
            goto LABEL_183;
          }
          if ( v61 > v7 )
          {
            if ( v61 + 1023 < v61 )
            {
              v17 = -1073741675;
              goto LABEL_183;
            }
            v7 = (v61 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
            if ( v6 )
            {
              v63 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
            }
            else
            {
              v62 = RtlAllocateHeap(HeapHandle, 0, v7);
              v63 = v62;
              if ( !v62 )
              {
                goto LABEL_180;
              }
              memset_0(v62, 0, v7);
            }
            if ( !v63 )
            {
LABEL_180:
              v17 = -1073741801;
LABEL_183:
              v21 = 1373LL;
              goto LABEL_26;
            }
            v6 = (unsigned __int64)v63;
            v60 = Src;
            v58 = P;
          }
          memcpy_0((void *)(v55 + v6), v58, (size_t)v60);
          v55 = v61;
          if ( v9 <= v61 )
          {
            v9 = v61;
          }
        }
        AslFree(NtCurrentPeb()->ProcessHeap, v58);
        v43 = v55 + 2;
        P = 0LL;
        v2 = 0LL;
        if ( v55 + 2 < v55 )
        {
          v17 = -1073741811;
          goto LABEL_187;
        }
        if ( v43 > v7 )
        {
          if ( v55 + 1025 < v55 + 2 )
          {
            v17 = -1073741675;
            goto LABEL_187;
          }
          v7 = (v55 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
          if ( v6 )
          {
            v65 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
          }
          else
          {
            v64 = RtlAllocateHeap(HeapHandle, 0, v7);
            v65 = v64;
            if ( !v64 )
            {
              goto LABEL_184;
            }
            memset_0(v64, 0, v7);
          }
          if ( !v65 )
          {
LABEL_184:
            v2 = P;
            v17 = -1073741801;
LABEL_187:
            v66 = 1380LL;
            goto LABEL_188;
          }
          v6 = (unsigned __int64)v65;
        }
        *(_WORD *)(v55 + v6) = 0;
        if ( v9 <= v43 )
        {
          v9 = v55 + 2;
        }
      }
    }
    ZwClose(Handle);
    Handle = 0LL;
  }
  v67 = AslRegistryOpenKey(&Handle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v17 = v67;
  if ( v67 < 0 )
  {
    v68 = 1397LL;
LABEL_194:
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v68, (__int64)"Failed to open reg key [%x]", v67);
    goto LABEL_27;
  }
  for ( j = 0; ; j = v122 + 1 )
  {
    v122 = j;
    if ( j >= 4 )
    {
      break;
    }
    v70 = 2LL * j;
    if ( (int)AslRegistryGetString(&P, Handle, off_1807A3DD0[2 * j]) >= 0 )
    {
      v71 = off_1807A3DD8[v70];
      v72 = -1LL;
      v115 = v71;
      do
      {
        ++v72;
      }
      while ( v71[v72] );
      v50 = 2 * v72 == 0;
      v73 = (void *)(2 * v72);
      Src = v73;
      if ( !v50 )
      {
        v74 = (unsigned __int64)v73 + v43;
        if ( (unsigned __int64)v73 + v43 < v43 )
        {
          v17 = -1073741811;
          goto LABEL_254;
        }
        if ( v74 > v7 )
        {
          if ( v74 + 1023 < v74 )
          {
            v17 = -1073741675;
            goto LABEL_254;
          }
          v7 = (v74 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
          if ( v6 )
          {
            v76 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
          }
          else
          {
            v75 = RtlAllocateHeap(HeapHandle, 0, v7);
            v76 = v75;
            if ( !v75 )
            {
              goto LABEL_251;
            }
            memset_0(v75, 0, v7);
          }
          if ( !v76 )
          {
LABEL_251:
            v17 = -1073741801;
LABEL_254:
            v21 = 1407LL;
            goto LABEL_26;
          }
          v6 = (unsigned __int64)v76;
          v73 = Src;
        }
        memcpy_0((void *)(v43 + v6), v115, (size_t)v73);
        v43 = v74;
        if ( v9 <= v74 )
        {
          v9 = v74;
        }
      }
      v77 = v43 + 2;
      if ( v43 + 2 < v43 )
      {
        v17 = -1073741811;
        goto LABEL_266;
      }
      if ( v77 > v7 )
      {
        if ( v43 + 1025 < v43 + 2 )
        {
          v17 = -1073741675;
          goto LABEL_266;
        }
        v7 = (v43 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
        if ( v6 )
        {
          v79 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
        }
        else
        {
          v78 = RtlAllocateHeap(HeapHandle, 0, v7);
          v79 = v78;
          if ( v78 )
          {
            memset_0(v78, 0, v7);
          }
        }
        if ( !v79 )
        {
          v17 = -1073741801;
LABEL_266:
          v21 = 1409LL;
          goto LABEL_26;
        }
        v6 = (unsigned __int64)v79;
      }
      *(_WORD *)(v43 + v6) = 61;
      v80 = P;
      if ( v9 <= v77 )
      {
        v9 = v77;
      }
      v81 = -1LL;
      do
      {
        ++v81;
      }
      while ( *((_WORD *)P + v81) );
      v50 = 2 * v81 == 0;
      v82 = (void *)(2 * v81);
      Src = v82;
      if ( !v50 )
      {
        v83 = (unsigned __int64)v82 + v77;
        if ( (unsigned __int64)v82 + v77 < v77 )
        {
          v17 = -1073741811;
          goto LABEL_260;
        }
        if ( v83 > v7 )
        {
          if ( v83 + 1023 < v83 )
          {
            v17 = -1073741675;
            goto LABEL_260;
          }
          v7 = (v83 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
          if ( v6 )
          {
            v85 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
          }
          else
          {
            v84 = RtlAllocateHeap(HeapHandle, 0, v7);
            v85 = v84;
            if ( !v84 )
            {
              goto LABEL_257;
            }
            memset_0(v84, 0, v7);
          }
          if ( !v85 )
          {
LABEL_257:
            v17 = -1073741801;
LABEL_260:
            v21 = 1411LL;
            goto LABEL_26;
          }
          v6 = (unsigned __int64)v85;
          v82 = Src;
          v80 = P;
        }
        memcpy_0((void *)(v77 + v6), v80, (size_t)v82);
        v77 = v83;
        if ( v9 <= v83 )
        {
          v9 = v83;
        }
      }
      if ( v80 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v80);
      }
      v43 = v77 + 2;
      P = 0LL;
      v2 = 0LL;
      if ( v77 + 2 < v77 )
      {
        v17 = -1073741811;
LABEL_264:
        v66 = 1418LL;
LABEL_188:
        AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v66, (__int64)"Out of memory");
        goto LABEL_28;
      }
      if ( v43 > v7 )
      {
        if ( v77 + 1025 < v77 + 2 )
        {
          v17 = -1073741675;
          goto LABEL_264;
        }
        v7 = (v77 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
        if ( v6 )
        {
          v87 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
        }
        else
        {
          v86 = RtlAllocateHeap(HeapHandle, 0, v7);
          v87 = v86;
          if ( !v86 )
          {
            goto LABEL_261;
          }
          memset_0(v86, 0, v7);
        }
        if ( !v87 )
        {
LABEL_261:
          v2 = P;
          v17 = -1073741801;
          goto LABEL_264;
        }
        v6 = (unsigned __int64)v87;
      }
      *(_WORD *)(v77 + v6) = 0;
      if ( v9 <= v43 )
      {
        v9 = v77 + 2;
      }
    }
  }
  ZwClose(Handle);
  Handle = 0LL;
  v88 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v9 + 2);
  v113 = v88;
  v89 = v88;
  if ( !v88 )
  {
    v17 = -1073741801;
    v21 = 1433LL;
    goto LABEL_26;
  }
  memcpy_0(v88, (const void *)v6, v9);
  v67 = AslRegistryOpenKey(
          &Handle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v17 = v67;
  if ( v67 < 0 )
  {
    v68 = 1443LL;
    goto LABEL_194;
  }
  for ( k = 0; ; k = v123 + 1 )
  {
    v123 = k;
    if ( k >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v89);
      v110 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v9 + 2);
      v3 = v110;
      if ( v110 )
      {
        memcpy_0(v110, (const void *)v6, v9);
        *a1 = v3;
        v3 = 0LL;
        *a2 = (v9 + 2) >> 1;
        v17 = 0;
      }
      else
      {
        v17 = -1073741801;
        AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1492LL, (__int64)"Out of memory");
      }
      v22 = HeapHandle;
      v2 = P;
      goto LABEL_361;
    }
    v91 = 2LL * k;
    if ( (int)AslRegistryGetStringExpand((wchar_t **)&P, Handle, off_1807A3E40[2 * k], (WCHAR *)v89) >= 0 )
    {
      break;
    }
LABEL_327:
    ;
  }
  v92 = (wchar_t *)P;
  if ( wcschr((const wchar_t *)P, 0x25u) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvBuildBasic",
      1460LL,
      (__int64)"Failed to expand: %ls %ls",
      off_1807A3E40[v91],
      v92);
    AslFree(NtCurrentPeb()->ProcessHeap, v92);
    P = 0LL;
LABEL_326:
    v89 = v113;
    goto LABEL_327;
  }
  v93 = off_1807A3E48[v91];
  v94 = -1LL;
  v115 = v93;
  do
  {
    ++v94;
  }
  while ( v93[v94] );
  v50 = 2 * v94 == 0;
  v95 = (void *)(2 * v94);
  Src = v95;
  if ( !v50 )
  {
    v96 = (unsigned __int64)v95 + v43;
    if ( (unsigned __int64)v95 + v43 < v43 )
    {
      v17 = -1073741811;
      goto LABEL_331;
    }
    if ( v96 > v7 )
    {
      if ( v96 + 1023 < v96 )
      {
        v17 = -1073741675;
        goto LABEL_331;
      }
      v7 = (v96 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v6 )
      {
        v98 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
      }
      else
      {
        v97 = RtlAllocateHeap(HeapHandle, 0, v7);
        v98 = v97;
        if ( !v97 )
        {
          goto LABEL_328;
        }
        memset_0(v97, 0, v7);
      }
      if ( !v98 )
      {
LABEL_328:
        v17 = -1073741801;
LABEL_331:
        v21 = 1466LL;
        goto LABEL_26;
      }
      v6 = (unsigned __int64)v98;
      v95 = Src;
    }
    memcpy_0((void *)(v43 + v6), v115, (size_t)v95);
    v43 = v96;
    if ( v9 <= v96 )
    {
      v9 = v96;
    }
  }
  v99 = v43 + 2;
  if ( v43 + 2 >= v43 )
  {
    if ( v99 > v7 )
    {
      if ( v43 + 1025 < v43 + 2 )
      {
        v17 = -1073741675;
        goto LABEL_343;
      }
      v7 = (v43 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v6 )
      {
        v101 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
      }
      else
      {
        v100 = RtlAllocateHeap(HeapHandle, 0, v7);
        v101 = v100;
        if ( v100 )
        {
          memset_0(v100, 0, v7);
        }
      }
      if ( !v101 )
      {
        v17 = -1073741801;
        goto LABEL_343;
      }
      v6 = (unsigned __int64)v101;
    }
    *(_WORD *)(v43 + v6) = 61;
    v102 = P;
    if ( v9 <= v99 )
    {
      v9 = v99;
    }
    v103 = -1LL;
    do
    {
      ++v103;
    }
    while ( *((_WORD *)P + v103) );
    v50 = 2 * v103 == 0;
    v104 = (void *)(2 * v103);
    Src = v104;
    if ( v50 )
    {
LABEL_315:
      AslFree(NtCurrentPeb()->ProcessHeap, v102);
      v43 = v99 + 2;
      P = 0LL;
      v2 = 0LL;
      if ( v99 + 2 < v99 )
      {
        v17 = -1073741811;
      }
      else
      {
        if ( v43 <= v7 )
        {
          goto LABEL_324;
        }
        if ( v99 + 1025 < v99 + 2 )
        {
          v17 = -1073741675;
        }
        else
        {
          v7 = (v99 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
          if ( v6 )
          {
            v109 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
          }
          else
          {
            v108 = RtlAllocateHeap(HeapHandle, 0, v7);
            v109 = v108;
            if ( v108 )
            {
              memset_0(v108, 0, v7);
            }
          }
          if ( v109 )
          {
            v6 = (unsigned __int64)v109;
LABEL_324:
            *(_WORD *)(v99 + v6) = 0;
            if ( v9 <= v43 )
            {
              v9 = v99 + 2;
            }
            goto LABEL_326;
          }
          v2 = P;
          v17 = -1073741801;
        }
      }
      v66 = 1477LL;
      goto LABEL_188;
    }
    v105 = (unsigned __int64)v104 + v99;
    if ( (unsigned __int64)v104 + v99 < v99 )
    {
      v17 = -1073741811;
    }
    else
    {
      if ( v105 <= v7 )
      {
LABEL_313:
        memcpy_0((void *)(v99 + v6), v102, (size_t)v104);
        v99 = v105;
        if ( v9 <= v105 )
        {
          v9 = v105;
        }
        goto LABEL_315;
      }
      if ( v105 + 1023 >= v105 )
      {
        v7 = (v105 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
        if ( v6 )
        {
          v107 = RtlReAllocateHeap(HeapHandle, 0, (PVOID)v6, v7);
        }
        else
        {
          v106 = RtlAllocateHeap(HeapHandle, 0, v7);
          v107 = v106;
          if ( !v106 )
          {
            goto LABEL_334;
          }
          memset_0(v106, 0, v7);
        }
        if ( !v107 )
        {
LABEL_334:
          v17 = -1073741801;
          goto LABEL_337;
        }
        v6 = (unsigned __int64)v107;
        v104 = Src;
        v102 = P;
        goto LABEL_313;
      }
      v17 = -1073741675;
    }
LABEL_337:
    v21 = 1470LL;
    goto LABEL_26;
  }
  v17 = -1073741811;
LABEL_343:
  v21 = 1468LL;
LABEL_26:
  AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v21, (__int64)"Out of memory");
LABEL_27:
  v2 = P;
LABEL_28:
  v22 = HeapHandle;
  v3 = v113;
LABEL_361:
  if ( v6 )
  {
    RtlFreeHeap(v22, 0, (PVOID)v6);
  }
  if ( v2 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v2);
  }
  if ( v3 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v3);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v17;
}
