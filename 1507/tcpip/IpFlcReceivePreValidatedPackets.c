/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C005B120
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     IppFindAddressInAddressSet @ 0x1C005AF94 (IppFindAddressInAddressSet.c)
 *     IppDereferenceNlClient @ 0x1C005C078 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016728C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r15
  ULONG CurrentProcessorNumber; // eax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r10
  signed __int32 v14; // eax
  unsigned int (__fastcall *v15)(__int64); // rax
  char *v16; // rsi
  KIRQL v17; // r12
  char *p_OrderedPointer; // r15
  PRTL_AVL_TABLE *v19; // r13
  PRTL_AVL_TABLE Parent; // rbx
  size_t v21; // r12
  __int64 v22; // r8
  KIRQL v23; // cl
  unsigned __int8 v24; // r10
  int v25; // ecx
  _BYTE *v26; // r11
  int v27; // ebx
  struct _NET_BUFFER *v28; // rsi
  __int64 v29; // rax
  _QWORD *v30; // r9
  char v31; // r13
  _WORD *v32; // r12
  unsigned __int8 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r13
  int v36; // eax
  _QWORD *v37; // rcx
  char v38; // r12
  unsigned int v39; // eax
  unsigned int v40; // r9d
  ULONG DataLength; // ecx
  int v42; // r8d
  ULONG v43; // edx
  ULONG v44; // r8d
  __int64 v45; // rcx
  unsigned int v46; // r12d
  char v47; // al
  int v48; // eax
  _QWORD *v49; // rdx
  unsigned __int8 v50; // r13
  __int64 *v51; // rax
  _QWORD *v52; // rsi
  int *v53; // rbx
  int v54; // eax
  __int64 *v55; // r14
  __int64 v56; // rcx
  _QWORD *v57; // r12
  _DWORD *v58; // rbx
  _QWORD *v59; // rdx
  _DWORD *v60; // rcx
  bool v61; // zf
  __int64 v62; // rdx
  __int64 v63; // r9
  __int64 v64; // r13
  ULONG v65; // r12d
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdx
  _QWORD *v69; // r8
  int v70; // ecx
  struct _NET_BUFFER *v71; // rcx
  unsigned int v72; // eax
  int *v73; // rax
  int v74; // ecx
  _DWORD *v75; // rax
  __int64 v76; // rcx
  _QWORD *v77; // rcx
  __int64 *v78; // r14
  _QWORD *v79; // rsi
  _QWORD *v80; // rdx
  _QWORD *v81; // r8
  _DWORD *v82; // rcx
  bool v83; // zf
  __int64 v84; // r9
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 v87; // rcx
  __int64 v88; // r12
  __int64 v89; // r15
  unsigned int v90; // r8d
  __int64 AddressInAddressSet; // rax
  unsigned int v92; // ebx
  _QWORD *v93; // rsi
  _QWORD *v94; // rax
  KIRQL v95; // r13
  PRTL_AVL_TABLE *v96; // r12
  PRTL_AVL_TABLE v97; // rbx
  size_t v98; // r13
  __int64 v99; // r8
  __int64 v100; // rsi
  __int64 v101; // r8
  _DWORD *v102; // r14
  int v103; // ebx
  int v104; // r9d
  ULONG v105; // r10d
  struct _NET_BUFFER *v106; // rax
  ULONG CurrentMdlOffset; // r8d
  struct _NET_BUFFER *v108; // rcx
  unsigned int v109; // edx
  int v110; // ecx
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r9
  char *v114; // rax
  char *v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // r9
  ULONG v120; // [rsp+30h] [rbp-D0h]
  unsigned int v121; // [rsp+34h] [rbp-CCh]
  _QWORD *v122; // [rsp+38h] [rbp-C8h]
  __int16 v123; // [rsp+40h] [rbp-C0h]
  char v124; // [rsp+42h] [rbp-BEh]
  ULONG v125; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v126; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v127; // [rsp+4Ah] [rbp-B6h]
  _DWORD *v128; // [rsp+50h] [rbp-B0h]
  __int64 *v129; // [rsp+50h] [rbp-B0h]
  int v130; // [rsp+58h] [rbp-A8h]
  _BYTE *v131; // [rsp+60h] [rbp-A0h]
  _QWORD *Context; // [rsp+68h] [rbp-98h]
  _QWORD *v133; // [rsp+70h] [rbp-90h]
  TABLE_SEARCH_RESULT v134; // [rsp+78h] [rbp-88h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v136; // [rsp+80h] [rbp-80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+84h] [rbp-7Ch] BYREF
  _QWORD *v138; // [rsp+88h] [rbp-78h]
  __int64 v139; // [rsp+90h] [rbp-70h]
  _QWORD *v140; // [rsp+98h] [rbp-68h]
  _QWORD *v141; // [rsp+A0h] [rbp-60h]
  __int64 v142; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v143; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v144; // [rsp+B8h] [rbp-48h]
  PVOID v145; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v146; // [rsp+C8h] [rbp-38h]
  _QWORD *v147; // [rsp+D0h] [rbp-30h]
  PVOID NodeOrParent; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v149; // [rsp+E0h] [rbp-20h]
  __int64 *v150; // [rsp+E8h] [rbp-18h]
  __int64 v151; // [rsp+F0h] [rbp-10h]
  _WORD *v152; // [rsp+F8h] [rbp-8h]
  _QWORD *v153; // [rsp+100h] [rbp+0h]
  struct _NET_BUFFER *v154; // [rsp+108h] [rbp+8h]
  __int64 v155; // [rsp+110h] [rbp+10h]
  _QWORD v156[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v157[2]; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v159; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int8 v162; // [rsp+1D0h] [rbp+D0h]
  KIRQL v163; // [rsp+1D8h] [rbp+D8h]
  unsigned __int8 v164; // [rsp+1D8h] [rbp+D8h]
  KIRQL v165; // [rsp+1D8h] [rbp+D8h]

  v2 = *(_QWORD *)(a1 + 8);
  v122 = 0LL;
  v133 = 0LL;
  v121 = 0;
  v5 = *(_QWORD *)v2;
  v6 = *(_QWORD *)(v2 + 88);
  v125 = 0;
  v149 = v2;
  v7 = *(_QWORD *)(v5 + 120);
  v139 = v7;
  v123 = *(_WORD *)(v7 + 28);
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v2 + 88) + 16LL), 1u);
    return;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v9 = CurrentProcessorNumber;
  v120 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01C1620[8 * (v123 & 1)]) )
    goto LABEL_179;
  v10 = (unsigned __int8)byte_1C01C161C[16 * (v123 & 1)];
  v11 = (unsigned __int8)byte_1C01C161F[16 * (v123 & 1)];
  v136 = (unsigned __int8)byte_1C01C161A[16 * (v123 & 1)];
  v126 = (unsigned __int8)byte_1C01C161E[16 * (v123 & 1)];
  v127 = (unsigned __int8)byte_1C01C161D[16 * (v123 & 1)];
  v146 = 8 * v9;
  v155 = v10;
  v12 = a2[14];
  v131 = (_BYTE *)*((_QWORD *)qword_1C01C6F60 + v9);
  LODWORD(v10) = *(unsigned __int8 *)(v10 + v12);
  v162 = v10;
  v13 = ((unsigned __int64)(unsigned int)v10 << 6) + v7 + 496;
  v144 = v13;
  Context = *(_QWORD **)(v13 + 48);
  if ( *v131 || *(_DWORD *)(v2 + 416) )
    goto LABEL_179;
  do
  {
    v14 = *(_DWORD *)(v13 + 44);
    if ( (v14 & 1) != 0 )
      goto LABEL_179;
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 44), v14 + 2, v14) );
  if ( (*(_BYTE *)(v2 + 392) & 1) != 0 )
  {
LABEL_179:
    v65 = v9;
    goto LABEL_108;
  }
  v15 = *(unsigned int (__fastcall **)(__int64))(v7 + 176);
  v16 = (char *)(v11 + v12);
  v140 = 0LL;
  v151 = v11;
  if ( v15(v11 + v12) == 1 )
  {
    v17 = KfRaiseIrql(2u);
    v163 = v17;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 376), &v158);
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v158);
    }
    p_OrderedPointer = 0LL;
    v19 = (PRTL_AVL_TABLE *)(v2 + 592);
    if ( *(_QWORD *)(v2 + 600) )
    {
      Parent = *v19;
      if ( *v19 == (PRTL_AVL_TABLE)v19 )
      {
LABEL_192:
        NodeOrParent = (PVOID)(v2 + 592);
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, v16, v21) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v19 )
          {
            v17 = v163;
            goto LABEL_192;
          }
        }
        v17 = v163;
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
    }
    else
    {
      v114 = (char *)RtlLookupElementGenericTableFullAvl(*v19, v16 - 96, &NodeOrParent, &SearchResult);
      if ( !v114 )
      {
LABEL_21:
        v23 = v17;
        goto LABEL_22;
      }
      Parent = (PRTL_AVL_TABLE)(v114 - 32);
    }
    if ( Parent )
    {
      p_OrderedPointer = (char *)&Parent[-1].OrderedPointer;
      v22 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    }
    goto LABEL_21;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v16) != 3 )
    goto LABEL_229;
  v95 = KfRaiseIrql(2u);
  v165 = v95;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 376), &v159);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v159);
  }
  v96 = (PRTL_AVL_TABLE *)(v2 + 664);
  p_OrderedPointer = 0LL;
  if ( *(_QWORD *)(v2 + 672) )
  {
    v97 = *v96;
    if ( *v96 == (PRTL_AVL_TABLE)v96 )
    {
LABEL_195:
      v145 = (PVOID)(v2 + 664);
      v97 = 0LL;
      v134 = TableInsertAsLeft;
    }
    else
    {
      v98 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
      while ( memcmp(&v97[1].DepthOfTree, v16, v98) )
      {
        v97 = (PRTL_AVL_TABLE)v97->BalancedRoot.Parent;
        if ( v97 == (PRTL_AVL_TABLE)v96 )
        {
          v95 = v165;
          goto LABEL_195;
        }
      }
      v95 = v165;
      v145 = v97;
      v134 = TableFoundNode;
    }
    goto LABEL_128;
  }
  v115 = (char *)RtlLookupElementGenericTableFullAvl(*v96, v16 - 120, &v145, &v134);
  if ( v115 )
  {
    v97 = (PRTL_AVL_TABLE)(v115 - 32);
LABEL_128:
    if ( v97 )
    {
      p_OrderedPointer = (char *)&v97[-1].OrderedPointer;
      v99 = *(_QWORD *)&v97[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v99
                                        + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v99 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v99 + 24), 2uLL);
    }
  }
  v23 = v95;
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
  KeLowerIrql(v23);
  if ( !p_OrderedPointer )
  {
LABEL_229:
    IppDereferenceNlClient(Context);
    v65 = v120;
LABEL_108:
    v64 = a1;
    v69 = v122;
    goto LABEL_109;
  }
  if ( *((_QWORD *)p_OrderedPointer + 1) != v2
    || *((_DWORD *)p_OrderedPointer + 6) == 1 && *((int *)p_OrderedPointer + 26) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_229;
  }
  v24 = v162;
  v25 = 8;
  v26 = v131;
  v27 = a1;
  if ( v162 == 6 )
    v25 = 20;
  v130 = v25;
  *v131 = 1;
  do
  {
    v28 = (struct _NET_BUFFER *)a2[1];
    v153 = a2 + 14;
    v29 = a2[14];
    v30 = (_QWORD *)(v29 + v151);
    v150 = a2;
    v61 = (a2[27] & 0xFFFF00) == 0;
    v154 = v28;
    v31 = *(_BYTE *)(v127 + v29);
    v32 = (_WORD *)(v126 + v29);
    v124 = v31;
    v152 = v32;
    v147 = (_QWORD *)(v29 + v151);
    v33 = *(_BYTE *)(v155 + v29);
    v164 = v33;
    if ( !v61 )
    {
      v34 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v34 )
      {
        v116 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v34 + 8);
        ++*(_QWORD *)(v34 + 8LL * (v116 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v34 + 16);
      }
    }
    if ( !v140 )
    {
LABEL_33:
      v27 = 0;
      v35 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
      v36 = (*(__int64 (__fastcall **)(_WORD *))(v35 + 168))(v32);
      if ( v36 == 14 )
      {
LABEL_34:
        v31 = v124;
        v33 = v164;
        v30 = v147;
        v24 = v162;
        v26 = v131;
        v140 = v32;
        goto LABEL_35;
      }
      if ( *(_WORD *)(v35 + 28) == 23 )
      {
        if ( !*v32 && !v32[1] && !v32[2] && !v32[3] && !v32[4] && !v32[5] && !v32[6] && v32[7] == 256 )
          goto LABEL_34;
      }
      else if ( *(_BYTE *)v32 == 127 )
      {
        goto LABEL_34;
      }
      if ( v36 <= 1 )
      {
        v103 = *(_DWORD *)(v2 + 8);
      }
      else if ( v36 >= 14 )
      {
        v103 = **(_DWORD **)v2;
      }
      else
      {
        v103 = *(_DWORD *)(v2 + 4LL * v36 + 760) & 0xFFFFFFF;
      }
      v27 = v103 & 0xFFFFFFF;
      goto LABEL_34;
    }
    if ( v123 == 23 )
    {
      if ( v140[1] != *((_QWORD *)v32 + 1) || *v140 != *(_QWORD *)v32 )
        goto LABEL_33;
    }
    else if ( *(_DWORD *)v140 != *(_DWORD *)v32 )
    {
      goto LABEL_33;
    }
LABEL_35:
    v37 = (_QWORD *)**((_QWORD **)p_OrderedPointer + 2);
    if ( v123 == 23 )
    {
      if ( v37[1] != v30[1] || *v37 != *v30 )
      {
LABEL_81:
        v38 = 1;
        goto LABEL_82;
      }
    }
    else if ( *(_DWORD *)v37 != *(_DWORD *)v30 )
    {
      goto LABEL_81;
    }
    v38 = 0;
    if ( v33 == v24 )
    {
      v39 = v121;
      if ( v121 != 32 )
        goto LABEL_40;
      goto LABEL_83;
    }
LABEL_82:
    v39 = v121;
LABEL_83:
    v140 = 0LL;
    *(_QWORD *)&v26[152 * v39 - 144] = 0LL;
    v138 = v26 + 8;
    v73 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v128 = v73;
    v74 = *v73;
    if ( *v73 )
    {
      if ( v74 == 1 )
      {
        ++v73[32];
      }
      else if ( v74 == 2 )
      {
        ++v73[28];
      }
    }
    else
    {
      v141 = v73 + 2;
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v73 + 2)) )
      {
        *v141 = MEMORY[0xFFFFF78000000008];
        *v128 = 2;
        memset(v128 + 4, 0, 0x30uLL);
        memset(v128 + 16, 0, 0x30uLL);
        v75 = v128;
      }
      else
      {
        *v128 = 1;
        memset(v128 + 8, 0, 0x30uLL);
        memset(v128 + 20, 0, 0x30uLL);
        v75 = v128;
        v128[32] = 1;
      }
      v75[28] = 1;
    }
    v143 = 0LL;
    v76 = *(_QWORD *)(v144 + 48);
    v156[0] = *(_QWORD *)(v76 + 32);
    v156[1] = v138;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v76 + 40) + 24LL))(v156, v121);
    v77 = v138;
    v78 = &v143;
    v79 = v133;
    do
    {
      v80 = (_QWORD *)v77[1];
      v81 = v77;
      v77 = (_QWORD *)*v77;
      v138 = v77;
      v141 = v80;
      if ( !v80 )
        continue;
      v104 = *((_DWORD *)v80 + 35);
      if ( v104 == -1073700844 )
      {
        *((_DWORD *)v80 + 35) = 0;
      }
      else
      {
        if ( (unsigned int)(v104 + 1073741250) > 1 && v104 != 1073741862 && v104 != -1073741790 && v104 != -1071513340 )
        {
          *v78 = (__int64)v80;
          v78 = v80;
          *((_DWORD *)v80 + 35) = 0;
          continue;
        }
        v80[14] = 255LL;
      }
      v105 = *((_DWORD *)v81 + 12);
      v106 = (struct _NET_BUFFER *)v80[1];
      CurrentMdlOffset = v106->CurrentMdlOffset;
      if ( CurrentMdlOffset < v105 )
      {
        NdisRetreatNetBufferDataStart(v106, v105, 0, NetioAllocateMdl);
        v77 = v138;
        v80 = v141;
      }
      else
      {
        v106->DataOffset -= v105;
        v106->DataLength += v105;
        v106->CurrentMdlOffset = CurrentMdlOffset - v105;
      }
      if ( v79 )
        *v79 = v80;
      else
        v122 = v80;
      v79 = v80;
    }
    while ( v77 );
    v133 = v79;
    v28 = v154;
    v129 = v78;
    v2 = v149;
    if ( v143 )
    {
      LOBYTE(v80) = 1;
      *v129 = 0LL;
      NetioDereferenceNetBufferListChain(v143, v80);
    }
    v82 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v82 == 1 )
    {
      v83 = v82[32]-- == 1;
LABEL_94:
      if ( v83 )
        *v82 = 0;
    }
    else if ( *v82 == 2 )
    {
      v83 = v82[28]-- == 1;
      goto LABEL_94;
    }
    v84 = v146;
    **(_QWORD **)(v146 + *(_QWORD *)(a1 + 96)) += v121;
    v85 = *(_QWORD *)(v84 + *(_QWORD *)(a1 + 96));
    v86 = v139;
    *(_QWORD *)(v85 + 8) += v125;
    v87 = 192LL * v120;
    *(_QWORD *)(*(_QWORD *)(v86 + 20232) + v87) += v121;
    *(_QWORD *)(*(_QWORD *)(v86 + 20232) + v87 + 24) += v121;
    *(_QWORD *)(*(_QWORD *)(v86 + 20232) + v87 + 8) += v125;
    if ( v122 )
    {
      IppDereferenceNlClient(Context);
      if ( *((_DWORD *)p_OrderedPointer + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(p_OrderedPointer);
      }
      else if ( CarReleaseCacheAwareReference(*((_QWORD *)p_OrderedPointer + 4)) )
      {
        IppCleanupLocalAddress(p_OrderedPointer, v111, v112, v113);
      }
      v65 = v120;
      *v131 = 0;
      goto LABEL_108;
    }
    v125 = 0;
    v121 = 0;
    if ( v164 != v162 )
    {
      v162 = v164;
      v110 = 8;
      if ( v164 == 6 )
        v110 = 20;
      v130 = v110;
      IppDereferenceNlClient(Context);
      v144 = v139 + 496 + ((unsigned __int64)v164 << 6);
      Context = *(_QWORD **)(v144 + 48);
      if ( !(unsigned __int8)RoReferenceEx(v144 + 44) )
      {
        IppDereferenceLocalAddress(p_OrderedPointer);
        v65 = v120;
        *v131 = 0;
        goto LABEL_108;
      }
    }
    if ( !v38 )
      goto LABEL_40;
    IppDereferenceLocalAddress(p_OrderedPointer);
    v88 = v139;
    v89 = (__int64)v147;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v139 + 176))(v147) != 1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(v88 + 176))(v89) == 3 )
      {
        v90 = 3;
        goto LABEL_102;
      }
      goto LABEL_215;
    }
    v90 = 1;
LABEL_102:
    AddressInAddressSet = IppFindAddressInAddressSet(v2, v89, v90);
    p_OrderedPointer = (char *)AddressInAddressSet;
    if ( !AddressInAddressSet )
    {
LABEL_215:
      IppDereferenceNlClient(Context);
      v65 = v120;
      *v131 = 0;
      goto LABEL_108;
    }
    if ( *(_QWORD *)(AddressInAddressSet + 8) != v2 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
      goto LABEL_215;
    }
LABEL_40:
    v40 = v136;
    DataLength = v28->DataLength;
    v42 = v130;
    v125 = DataLength + v125 - 14;
    v43 = v130 + v136 + 14;
    if ( v43 )
    {
      v44 = v43 + v28->CurrentMdlOffset;
      if ( v44 >= *(_DWORD *)(v28->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v28, v43, 0, 0LL);
        v40 = v136;
      }
      else
      {
        v28->DataOffset += v43;
        v28->CurrentMdlOffset = v44;
        v28->DataLength = DataLength - v43;
      }
      v42 = v130;
    }
    v26 = v131;
    v45 = 152LL * v121;
    v46 = ++v121;
    *(_QWORD *)&v131[v45 + 8] = &v131[v45 + 160];
    v47 = v131[v45 + 24] & 0xFE;
    *(_QWORD *)&v131[v45 + 16] = a2;
    v131[v45 + 25] = 0;
    v131[v45 + 24] = v47 | 8;
    *(_QWORD *)&v131[v45 + 32] = v152;
    *(_DWORD *)&v131[v45 + 28] = v27;
    *(_QWORD *)&v131[v45 + 40] = p_OrderedPointer;
    if ( *((_DWORD *)p_OrderedPointer + 6) == 1 )
      v48 = *((_DWORD *)p_OrderedPointer + 39);
    else
      v48 = 0;
    v49 = v153;
    v50 = v31 & 0x1F;
    v24 = v162;
    *(_DWORD *)&v131[v45 + 48] = v48;
    *(_DWORD *)&v131[v45 + 56] = v42 + v40;
    *(_DWORD *)&v131[v45 + 52] = v162;
    *(_QWORD *)&v131[v45 + 64] = v2;
    *(_DWORD *)&v131[v45 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v131[v45 + 80] = *v49 + v40;
    v51 = v150;
    *(_QWORD *)&v131[v45 + 88] = 0LL;
    a2 = (__int64 *)*a2;
    *v49 = 0LL;
    *v51 = 0LL;
    *((_DWORD *)v51 + 35) = 261;
    if ( v50 < *(_BYTE *)(v2 + 451) && v50 )
      *(_BYTE *)(v2 + 451) = v50;
  }
  while ( a2 );
  v52 = v131 + 8;
  *(_QWORD *)&v131[152 * v46 - 144] = 0LL;
  v53 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v54 = *v53;
  if ( *v53 )
  {
    if ( v54 == 1 )
    {
      ++v53[32];
    }
    else if ( v54 == 2 )
    {
      ++v53[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v53 + 2)) )
    {
      *((_QWORD *)v53 + 1) = MEMORY[0xFFFFF78000000008];
      *v53 = 2;
      memset(v53 + 4, 0, 0x30uLL);
      memset(v53 + 16, 0, 0x30uLL);
    }
    else
    {
      *v53 = 1;
      memset(v53 + 8, 0, 0x30uLL);
      memset(v53 + 20, 0, 0x30uLL);
      v53[32] = 1;
    }
    v53[28] = 1;
  }
  v55 = &v142;
  v142 = 0LL;
  v56 = *(_QWORD *)(v144 + 48);
  v157[0] = *(_QWORD *)(v56 + 32);
  v157[1] = v131 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v56 + 40) + 24LL))(v157, v46);
  v57 = v133;
  while ( 2 )
  {
    v58 = (_DWORD *)v52[1];
    v59 = v52;
    v52 = (_QWORD *)*v52;
    if ( v58 )
    {
      v70 = v58[35];
      if ( v70 == -1073700844 )
      {
        v58[35] = 0;
      }
      else
      {
        if ( v70 != 1073741862 && (unsigned int)(v70 + 1073741250) > 1 && v70 != -1071513340 && v70 != -1073741790 )
        {
          *v55 = (__int64)v58;
          v55 = (__int64 *)v58;
          v58[35] = 0;
          goto LABEL_56;
        }
        *((_QWORD *)v58 + 14) = 255LL;
      }
      v71 = (struct _NET_BUFFER *)*((_QWORD *)v58 + 1);
      v59 = (_QWORD *)*((unsigned int *)v59 + 12);
      v72 = v71->CurrentMdlOffset;
      if ( v72 < (unsigned int)v59 )
      {
        NdisRetreatNetBufferDataStart(v71, (ULONG)v59, 0, NetioAllocateMdl);
      }
      else
      {
        v71->DataOffset -= (unsigned int)v59;
        v71->DataLength += (unsigned int)v59;
        v71->CurrentMdlOffset = v72 - (_DWORD)v59;
      }
      if ( v57 )
        *v57 = v58;
      else
        v122 = v58;
      v57 = v58;
    }
LABEL_56:
    if ( v52 )
      continue;
    break;
  }
  v133 = v57;
  if ( v142 )
  {
    *v55 = 0LL;
    LOBYTE(v59) = 1;
    NetioDereferenceNetBufferListChain(v142, v59);
  }
  v60 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v60 == 1 )
  {
    v61 = v60[32]-- == 1;
LABEL_61:
    if ( v61 )
      *v60 = 0;
  }
  else if ( *v60 == 2 )
  {
    v61 = v60[28]-- == 1;
    goto LABEL_61;
  }
  v62 = v146;
  v63 = v139;
  v64 = a1;
  **(_QWORD **)(v146 + *(_QWORD *)(a1 + 96)) += v121;
  v65 = v120;
  *(_QWORD *)(*(_QWORD *)(v62 + *(_QWORD *)(a1 + 96)) + 8LL) += v125;
  v66 = 192LL * v120;
  *(_QWORD *)(*(_QWORD *)(v63 + 20232) + v66) += v121;
  *(_QWORD *)(*(_QWORD *)(v63 + 20232) + v66 + 24) += v121;
  *(_QWORD *)(*(_QWORD *)(v63 + 20232) + v66 + 8) += v125;
  if ( *((_DWORD *)p_OrderedPointer + 6) == 3 )
  {
    v100 = *((_QWORD *)p_OrderedPointer + 1);
    _InterlockedIncrement((volatile signed __int32 *)(v100 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v100 + 376), &LockHandle);
    while ( *(_DWORD *)(v100 + 384) )
      ;
    v101 = *((_QWORD *)p_OrderedPointer + 4);
    v102 = (_DWORD *)*((_QWORD *)p_OrderedPointer + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v101
                                      + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v101 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *((char **)p_OrderedPointer + 9) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v102 + 166);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v102 + 120LL),
        **((_QWORD **)p_OrderedPointer + 2),
        v102[2]);
      IppCleanupLocalAddress(p_OrderedPointer, v117, v118, v119);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v100 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v100);
  }
  else
  {
    v67 = *((_QWORD *)p_OrderedPointer + 4);
    v68 = (unsigned int)(*(_DWORD *)(v67 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)));
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v67 + (unsigned int)v68),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer, v68, v67, v63);
    }
  }
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6) + *Context + 540),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem((PIO_WORKITEM)Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
  v69 = v122;
  *v131 = 0;
  if ( v122 )
  {
LABEL_109:
    v92 = 0;
    v93 = a2;
    if ( a2 )
    {
      do
      {
        v108 = (struct _NET_BUFFER *)v93[1];
        v93[14] = 0LL;
        v109 = v108->CurrentMdlOffset + 14;
        if ( v109 >= *(_DWORD *)(v108->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v108, 0xEu, 0, 0LL);
        }
        else
        {
          v108->DataOffset += 14;
          v108->DataLength -= 14;
          v108->CurrentMdlOffset = v109;
        }
        v93 = (_QWORD *)*v93;
        ++v92;
      }
      while ( v93 );
      v69 = v122;
    }
    if ( v69 )
    {
      v94 = v69;
      do
      {
        v94 = (_QWORD *)*v94;
        ++v92;
      }
      while ( v94 );
      *v133 = a2;
      a2 = v69;
    }
    if ( TcpipPerfDiagCounters )
    {
      if ( v123 == 2 )
        *((_QWORD *)TcpipPerfDiagCounters + 11 * v65 + 3) += v92;
    }
    IppFlcReceivePacketsCore(v64, a2, 1, 0);
  }
}
