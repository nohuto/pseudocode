/*
 * XREFs of EtwpEventWriteFull
 * Callers:
 *     EtwpDiskProvTraceDisk
 *     EtwpStackWalkApc
 *     EtwWriteErrorLogEntry
 *     EtwWriteEx
 *     EtwWriteKMSecurityEvent
 *     EtwWriteString
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DecodeProviderTraits
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilter
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkIdFilter
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpIsEventNameFilterEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwpQueueStackWalkApc
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeGetEffectiveIrql
 *     KiLeaveCriticalRegionUnsafe
 *     memcmp
 *     memmove
 *     memset_0
 *     MmCanThreadFault
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpEventWriteFull(
        __int64 a1,
        int a2,
        __int16 a3,
        int a4,
        __int16 *a5,
        __int16 a6,
        __int16 a7,
        _OWORD *a8,
        _OWORD *a9,
        unsigned int a10,
        char *a11,
        struct _KTHREAD *a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        void *a16,
        unsigned __int64 *a17)
{
  __int64 v19; // rdi
  char v20; // dl
  _QWORD *CurrentServerSiloGlobals; // r8
  int v23; // r12d
  char v24; // si
  char v25; // r14
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v27; // rax
  int v28; // edx
  __int16 *v29; // r10
  bool v30; // zf
  __int64 v31; // rbx
  __int64 v32; // rdi
  int v33; // eax
  bool v34; // al
  __int64 v35; // r9
  __int64 v36; // r8
  struct _KTHREAD *v37; // rax
  __int64 v38; // r11
  __int64 v39; // rcx
  int v40; // ecx
  char v41; // al
  char v42; // al
  __int64 v43; // rax
  __int64 v44; // rbx
  signed __int64 v45; // rcx
  BOOLEAN v46; // al
  __int64 v47; // rax
  __int64 v48; // r11
  int v49; // ebx
  signed __int64 v50; // rdi
  unsigned int j; // ebx
  __int64 v52; // r11
  int v53; // ebx
  unsigned int v54; // esi
  int v55; // edx
  int v56; // esi
  int v57; // r8d
  unsigned int v58; // ebx
  _DWORD *v59; // rcx
  struct _KPRCB *CurrentPrcb; // r12
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v62; // rdx
  __int64 v63; // r8
  struct _KLOCK_ENTRIES *v64; // r9
  _GENERAL_LOOKASIDE *L; // rdi
  int v66; // ecx
  int v67; // edi
  unsigned int v68; // r12d
  char v69; // al
  int v70; // ecx
  __int64 v71; // rcx
  char v72; // di
  int v73; // ecx
  __int16 *v74; // r12
  PSLIST_ENTRY StackLookasideListEntry; // rax
  _SLIST_ENTRY *v76; // rdi
  char v77; // r12
  signed __int64 *v78; // rax
  unsigned __int16 *v79; // rdi
  char CrimsonStackKey; // al
  int v81; // r10d
  unsigned int v82; // r8d
  char v83; // al
  unsigned int v84; // eax
  int v85; // eax
  int v86; // ebx
  unsigned int v87; // eax
  int v88; // ecx
  __int64 v89; // rdx
  int ReserveTraceBufferStatus; // ebx
  __int64 v91; // rdi
  unsigned int v92; // esi
  unsigned int v93; // edi
  unsigned int *v94; // r12
  __int64 v95; // rax
  _WORD *v96; // r9
  __int128 v97; // xmm0
  __int16 v98; // cx
  struct _KTHREAD *v99; // r8
  __int64 v100; // r9
  __int16 v101; // si
  unsigned __int16 v102; // di
  unsigned __int16 *v103; // rcx
  char *v104; // rax
  int CurrentProcessSessionId; // eax
  char *v106; // rcx
  __int64 v107; // r10
  unsigned __int16 *v108; // rdx
  unsigned __int16 *v109; // r8
  struct _KPRCB *v110; // rcx
  unsigned __int64 v111; // rax
  unsigned int *v112; // rcx
  char v113; // al
  _QWORD *v114; // r8
  unsigned __int16 *v115; // rcx
  size_t v116; // r8
  _WORD *v117; // rcx
  __int16 v118; // ax
  __int64 v119; // rbx
  unsigned int *v120; // rcx
  char *v121; // r10
  int v122; // r11d
  unsigned __int16 *v123; // rbx
  __int64 v124; // r8
  unsigned __int16 v125; // dx
  unsigned int i; // r12d
  size_t v127; // rdx
  _QWORD *v128; // r9
  char v129; // al
  char *v130; // rbx
  void *v131; // rcx
  __int64 v132; // r11
  _SLIST_ENTRY *v133; // r8
  struct _KPRCB *v134; // rdx
  _GENERAL_LOOKASIDE *v135; // rcx
  char v136; // [rsp+50h] [rbp-518h]
  unsigned __int8 EffectiveIrql; // [rsp+51h] [rbp-517h]
  unsigned int v138; // [rsp+54h] [rbp-514h]
  int v140; // [rsp+5Ch] [rbp-50Ch]
  __int64 v141; // [rsp+68h] [rbp-500h]
  char *v142; // [rsp+70h] [rbp-4F8h]
  unsigned int *v143; // [rsp+70h] [rbp-4F8h]
  char *v144; // [rsp+70h] [rbp-4F8h]
  int v145; // [rsp+78h] [rbp-4F0h]
  char v146; // [rsp+7Ch] [rbp-4ECh]
  char v147; // [rsp+80h] [rbp-4E8h]
  unsigned __int16 v148; // [rsp+80h] [rbp-4E8h]
  unsigned int Size; // [rsp+88h] [rbp-4E0h]
  _WORD v151[8]; // [rsp+90h] [rbp-4D8h] BYREF
  __int64 v152; // [rsp+A0h] [rbp-4C8h]
  unsigned int v153; // [rsp+A8h] [rbp-4C0h]
  __int16 *v154; // [rsp+B0h] [rbp-4B8h]
  __int16 v155; // [rsp+B8h] [rbp-4B0h]
  __int64 v156; // [rsp+C0h] [rbp-4A8h]
  __int64 v157; // [rsp+C8h] [rbp-4A0h]
  signed __int64 v158; // [rsp+D0h] [rbp-498h]
  void *Src; // [rsp+D8h] [rbp-490h]
  int v160; // [rsp+E0h] [rbp-488h]
  char *v161; // [rsp+E8h] [rbp-480h] BYREF
  signed __int64 *v162; // [rsp+F0h] [rbp-478h]
  __int64 v163; // [rsp+F8h] [rbp-470h]
  int v164; // [rsp+100h] [rbp-468h]
  int v165; // [rsp+108h] [rbp-460h]
  struct _KTHREAD *v166; // [rsp+110h] [rbp-458h]
  __int64 v167; // [rsp+118h] [rbp-450h]
  char *v168; // [rsp+120h] [rbp-448h]
  __int64 v169; // [rsp+128h] [rbp-440h]
  __int16 v170; // [rsp+130h] [rbp-438h]
  __int64 v171; // [rsp+138h] [rbp-430h]
  void *v172; // [rsp+140h] [rbp-428h]
  unsigned __int64 *v173; // [rsp+148h] [rbp-420h]
  PSLIST_ENTRY v174; // [rsp+150h] [rbp-418h] BYREF
  _DWORD *v175; // [rsp+158h] [rbp-410h]
  unsigned int v176; // [rsp+160h] [rbp-408h]
  void *v177; // [rsp+168h] [rbp-400h]
  _QWORD v178[6]; // [rsp+170h] [rbp-3F8h] BYREF
  unsigned __int64 v179; // [rsp+1A0h] [rbp-3C8h]
  struct _KTHREAD *v180; // [rsp+1A8h] [rbp-3C0h]
  _QWORD *v181; // [rsp+1B0h] [rbp-3B8h]
  _OWORD *v182; // [rsp+1B8h] [rbp-3B0h]
  void *v183; // [rsp+1C0h] [rbp-3A8h]
  PSLIST_ENTRY ListEntry; // [rsp+1C8h] [rbp-3A0h]
  __int128 v185; // [rsp+1D0h] [rbp-398h] BYREF
  __int64 v186; // [rsp+1E0h] [rbp-388h]
  char *v187; // [rsp+1E8h] [rbp-380h]
  char *v188; // [rsp+1F0h] [rbp-378h]
  _QWORD v189[96]; // [rsp+200h] [rbp-368h] BYREF
  unsigned int v190; // [rsp+500h] [rbp-68h]

  v162 = (signed __int64 *)a1;
  v168 = a11;
  v188 = a11;
  v19 = a14;
  v178[3] = a1;
  v165 = a4;
  v154 = a5;
  v178[4] = a11;
  v166 = a12;
  v157 = a13;
  v183 = a16;
  v173 = a17;
  memset_0(v189, 0, 0x308uLL);
  v176 = 0;
  v151[0] = 0;
  v178[0] = 0LL;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v174 = 0LL;
  if ( a10 > 0x80 )
  {
    return 3221225485LL;
  }
  v176 = a10;
  v182 = a9;
  v170 = a6;
  v187 = a11;
  v23 = 0;
  v140 = 0;
  v160 = 0;
  Src = 0LL;
  v175 = 0LL;
  v172 = 0LL;
  ListEntry = 0LL;
  v179 = 0LL;
  v155 = a15 & 0x100;
  v171 = CurrentServerSiloGlobals[104];
  v178[2] = v171;
  v24 = 0;
  v141 = 1LL;
  LODWORD(v167) = 0;
  if ( !a14 )
  {
    v19 = a1;
  }
  v152 = v19;
  DecodeProviderTraits((unsigned __int16 *)v183, v20, v151, v178);
  v25 = 0;
  v158 = v162[81];
  v178[1] = v158;
  if ( v173 && *v173 )
  {
    v179 = *v173;
    v25 = 4;
  }
  CurrentThread = KeGetCurrentThread();
  v180 = CurrentThread;
  v27 = v166;
  if ( !v166 )
  {
    v27 = CurrentThread;
  }
  v166 = v27;
  v178[5] = v27;
  EffectiveIrql = KeGetEffectiveIrql();
  v146 = 0;
  if ( !EffectiveIrql )
  {
    --v180->KernelApcDisable;
    v146 = 1;
  }
  HIWORD(v28) = HIWORD(a2);
  LOWORD(v28) = ~a3 & a2;
  LOWORD(a2) = v28;
LABEL_167:
  v29 = v154;
  v36 = v157;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v30 = !_BitScanForward((unsigned int *)&v31, (unsigned __int16)v28);
        v138 = v31;
        if ( v30 )
        {
          goto LABEL_46;
        }
        v185 = 0LL;
        v186 = 0LL;
        v161 = 0LL;
        v24 = 0;
        v147 = 0;
        v141 = 1LL;
        v169 = 1LL;
        v174 = 0LL;
        LOWORD(v28) = (v28 - 1) & v28;
        a2 = v28;
        v151[4] = v28;
        v32 = 32 * (v31 + 4) + v19;
        v156 = v32;
        if ( v36 )
        {
          v33 = *(_DWORD *)(v36 + 4LL * (*(unsigned __int16 *)(v32 + 6) >> 5));
          if ( _bittest(&v33, *(_BYTE *)(v32 + 6) & 0x1F) )
          {
            goto LABEL_15;
          }
        }
        v34 = EtwpLevelKeywordEnabled(v32, *((_BYTE *)v29 + 4), *((_QWORD *)v29 + 1));
        v28 = a2;
        v36 = v157;
        if ( !v34 )
        {
          goto LABEL_15;
        }
        v37 = KeGetCurrentThread();
        if ( (a4 & 2) != 0 || SLODWORD(v37->ApcState.Process[1].DirectoryTableBase) < 0 )
        {
          v28 = a2;
          if ( (*(_DWORD *)(v32 + 8) & 0x200) != 0 )
          {
            goto LABEL_15;
          }
        }
        v38 = v152;
        v39 = *(_QWORD *)(v152 + 640);
        if ( !v39 )
        {
          break;
        }
        v40 = *(_DWORD *)(104 * v35 + v39);
        if ( (v40 & 0x80000200) != 0x80000200 && (v40 & 0x80000100) != 0x80000100 )
        {
          break;
        }
        v41 = EtwpApplyEventIdPayloadFilter(v152, v31, 0, *v29, *((_BYTE *)v29 + 2), a10, v168, 0, EffectiveIrql);
        v28 = a2;
        v29 = v154;
        v36 = v157;
        if ( v41 )
        {
          v38 = v152;
          break;
        }
LABEL_15:
        v19 = v152;
      }
      if ( v155 )
      {
        if ( EtwpIsEventNameFilterEnabled(v38, v31, EffectiveIrql, *((_BYTE *)v29 + 4), *((_QWORD *)v29 + 1), 0) )
        {
          v42 = EtwpApplyEventNameFilter(
                  v152,
                  v31,
                  a10,
                  v168,
                  0,
                  EffectiveIrql,
                  *((_BYTE *)v154 + 4),
                  *((_QWORD *)v154 + 1),
                  0);
          v28 = a2;
          v36 = v157;
          if ( !v42 )
          {
            v29 = v154;
            goto LABEL_15;
          }
        }
      }
      v43 = *(unsigned __int16 *)(v32 + 6);
      v167 = v43;
      v164 = v43;
      v44 = 8 * v43;
      v142 = (char *)(8 * v43);
      v45 = v158;
      if ( EffectiveIrql >= 2u )
      {
        v142 = (char *)(8 * v43);
        if ( (unsigned int)v43 >= *(_DWORD *)(v158 + 16) )
        {
          v48 = 1LL;
          v141 = 1LL;
          v169 = 1LL;
        }
        else
        {
          _mm_lfence();
          v48 = *(_QWORD *)(v44 + *(_QWORD *)(v158 + 712));
          v141 = v48;
          v169 = v48;
        }
      }
      else
      {
        v46 = ExAcquireRundownProtectionCacheAwareEx(
                *(PEX_RUNDOWN_REF_CACHE_AWARE *)(v44 + *(_QWORD *)(v158 + 704)),
                1u);
        v45 = v158;
        if ( v46 )
        {
          if ( (unsigned int)v167 >= *(_DWORD *)(v158 + 16) )
          {
            v47 = 1LL;
          }
          else
          {
            _mm_lfence();
            v47 = *(_QWORD *)(v44 + *(_QWORD *)(v158 + 712));
          }
          v169 = v47;
          v141 = v47;
          v24 = 1;
          v147 = 1;
        }
        v48 = v141;
      }
      if ( (v48 & 1) == 0 )
      {
        break;
      }
      if ( v24 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v44 + *(_QWORD *)(v45 + 704)), 1u);
        v24 = 0;
        v45 = v158;
      }
      v28 = a2;
      v19 = v152;
      v36 = v157;
      if ( (_WORD)v167 == 3 )
      {
        v23 = *(_DWORD *)(v45 + 4340) != 0 ? -1073741058 : -1073741816;
        v140 = v23;
LABEL_46:
        LOWORD(v49) = a2;
        goto LABEL_47;
      }
      v29 = v154;
    }
    v153 = 0;
    v145 = 0;
    v53 = v182 != 0LL ? 0x10 : 0;
    v54 = v182 != 0LL ? 104 : 80;
    Size = v54;
    if ( (*(_DWORD *)(v32 + 8) & 0xFFFFFF9F) != 0 )
    {
      if ( a4 & 1 | (unsigned __int8)EtwpPagingDisabled || !MmCanThreadFault() || (v55 = 256, BYTE6(v180[1].Queue)) )
      {
        v55 = 0;
      }
      v56 = v53 | v55;
      v57 = *(_DWORD *)(v32 + 8);
      if ( (v57 & 0x800) != 0 && v171 && v171 != EtwpHostSiloState )
      {
        v56 = (v182 != 0LL ? 528 : 512) | v55;
        v58 = Size + ((*(unsigned __int16 *)(v171 + 4496) + 15) & 0xFFFFFFF8);
      }
      else
      {
        v58 = Size;
      }
      if ( (v57 & 1) != 0 && (v56 & 0x100) != 0 )
      {
        v59 = Src;
        if ( Src )
        {
          goto LABEL_81;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        P = CurrentPrcb->PPLookasideList[8].P;
        ++P->TotalAllocates;
        v59 = RtlpInterlockedPopEntrySList(&P->ListHead);
        Src = v59;
        if ( !v59 )
        {
          ++P->AllocateMisses;
          L = CurrentPrcb->PPLookasideList[8].L;
          ++L->TotalAllocates;
          v59 = RtlpInterlockedPopEntrySList(&L->ListHead);
          Src = v59;
          if ( !v59 )
          {
            ++L->AllocateMisses;
            v59 = (_DWORD *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
            Src = v59;
          }
        }
        if ( v59 )
        {
          *v59 = CurrentPrcb->Number;
        }
        v175 = v59;
        if ( v59 )
        {
          EtwpGetSidExtendedHeaderItem((__int64)v59, v62, v63, v64);
          v59 = Src;
        }
        v32 = v156;
        if ( v59 )
        {
LABEL_81:
          v56 |= 2u;
          v58 += *(unsigned __int16 *)v59;
        }
      }
      v66 = *(_DWORD *)(v32 + 8);
      v67 = v56 | 1;
      if ( (v66 & 2) == 0 )
      {
        v67 = v56;
      }
      v68 = v58 + 16;
      if ( (v66 & 2) == 0 )
      {
        v68 = v58;
      }
      if ( (v66 & 0x80u) != 0 )
      {
        if ( KeGetEffectiveIrql() < 2u || (v69 = 1, !KeGetCurrentPrcb()->NestingLevel) )
        {
          v69 = 0;
        }
        if ( !v69 )
        {
          v67 |= 0x40u;
          v68 += 16;
        }
      }
      v70 = *(_DWORD *)(v156 + 8);
      v53 = v67 | 0x80;
      if ( (v70 & 0x100) == 0 )
      {
        v53 = v67;
      }
      v54 = v68 + 16;
      if ( (v70 & 0x100) == 0 )
      {
        v54 = v68;
      }
      Size = v54;
      if ( (v70 & 4) == 0 || EtwpPagingDisabled )
      {
        v48 = v141;
      }
      else
      {
        v71 = *(_QWORD *)(v152 + 640);
        if ( v71 )
        {
          v72 = v138;
          v73 = *(_DWORD *)(104LL * v138 + v71);
          if ( (v73 & 0x80001000) == 0x80001000 || (v73 & 0x80002000) == 0x80002000 || (v73 & 0x80004000) == 0x80004000 )
          {
            v74 = v154;
            if ( !EtwpApplyLevelKwFilter(v152, v138, *((_BYTE *)v154 + 4), *((_QWORD *)v154 + 1), EffectiveIrql < 2u)
              || !EtwpApplyStackWalkIdFilter(*v74, v152, v138, EffectiveIrql < 2u) )
            {
              Size = v54;
LABEL_105:
              v23 = v140;
              v48 = v141;
              goto LABEL_124;
            }
            if ( !EtwpApplyEventNameFilter(
                    v152,
                    v138,
                    a10,
                    v168,
                    0,
                    EffectiveIrql,
                    *((_BYTE *)v74 + 4),
                    *((_QWORD *)v74 + 1),
                    1) )
            {
              goto LABEL_105;
            }
          }
        }
        if ( (v25 & 1) == 0 )
        {
          StackLookasideListEntry = EtwpGetStackLookasideListEntry();
          v76 = StackLookasideListEntry;
          ListEntry = StackLookasideListEntry;
          if ( StackLookasideListEntry )
          {
            v136 = v25;
            v172 = &StackLookasideListEntry[2];
            v25 |= 2u;
            v77 = (*(_DWORD *)(v141 + 816) & 0x40000000) == 0;
            if ( !memcmp(v162 + 5, &EventTracingProvGuid, 0x10uLL) && *v154 == 18 )
            {
              v53 |= 0x20u;
              v78 = v162 + 10;
              v77 = 0;
            }
            else
            {
              v78 = 0LL;
            }
            if ( !EtwpGetStackExtendedHeaderItem(v141, v166, a4, (__int64)v76, v77, v78) )
            {
              EtwpReleaseStackLookasideListEntry(v76);
              v25 = v136 & 0xFD;
              v172 = 0LL;
            }
          }
          v25 |= 1u;
        }
        v79 = (unsigned __int16 *)v172;
        v48 = v141;
        if ( v172 )
        {
          if ( (*(_DWORD *)(v141 + 820) & 1) != 0
            && (CrimsonStackKey = EtwpGetCrimsonStackKey(v141, (__int64)v172, &v174), v48 = v141, CrimsonStackKey) )
          {
            v53 |= 8u;
            v54 += 24;
          }
          else
          {
            v53 |= 4u;
            v54 += *v79;
          }
        }
      }
      Size = v54;
      v23 = v140;
    }
    v72 = v138;
LABEL_124:
    v81 = 0;
    if ( a10 )
    {
      break;
    }
LABEL_136:
    if ( v145 )
    {
      v84 = (v153 + 15) & 0xFFFFFFF8;
      if ( v84 > 0xFFFF )
      {
        goto LABEL_138;
      }
      v54 += v84;
      Size = v54;
    }
    if ( v151[0] )
    {
      v87 = (v151[0] + 15) & 0xFFFFFFF8;
      if ( v87 > 0xFFFF )
      {
LABEL_138:
        v85 = -1073741675;
        v86 = (unsigned __int16)a2;
        goto LABEL_140;
      }
      v54 += v87;
      Size = v54;
    }
    v156 = 48LL * v190;
    *(_DWORD *)((char *)&v189[5] + v156) = v54;
    v88 = (a4 & 4) != 0 ? 0x200 : 0;
    if ( (a4 & 8) != 0 )
    {
      v88 = 1536;
    }
    v89 = EtwpReserveTraceBuffer((unsigned int *)v48, v54, (__int64)&v185, (signed __int64 *)&v161, v88);
    v163 = v89;
    if ( v174 )
    {
      EtwpDereferenceStackEntry(v174, *(_SLIST_HEADER **)(v141 + 1056));
      v174 = 0LL;
      v89 = v163;
    }
    if ( !v89 )
    {
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v141, v54);
      v91 = (__int64)v188;
      if ( !v145 )
      {
        v91 = 0LL;
      }
      v92 = v176;
      if ( !v145 )
      {
        v92 = 0;
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
      {
        EtwpTraceLostEvent(
          v162 + 5,
          v154,
          (unsigned __int16 *)(v141 + 136),
          a4,
          ReserveTraceBufferStatus,
          v92,
          v91,
          EffectiveIrql < 2u,
          0);
      }
      if ( v23 >= 0 )
      {
        if ( (*(_DWORD *)(v141 + 12) & 0x8000000) == 0 )
        {
          v23 = ReserveTraceBufferStatus;
        }
        v140 = v23;
        v160 = v23;
      }
      v24 = v147;
      if ( v147 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)&v142[*(_QWORD *)(v158 + 704)], 1u);
        v24 = 0;
      }
      if ( ReserveTraceBufferStatus == -1073741675 )
      {
        v23 = -1073741675;
        v140 = -1073741675;
        goto LABEL_46;
      }
      v28 = a2;
      v19 = v152;
      goto LABEL_167;
    }
    v93 = 80;
    v94 = 0LL;
    v95 = v156;
    *(_QWORD *)((char *)v189 + v156) = v141;
    *(_QWORD *)((char *)&v189[1] + v95) = v89;
    *(_OWORD *)((char *)&v189[2] + v95) = v185;
    *(_QWORD *)((char *)&v189[4] + v95) = v186;
    ++v190;
    *(_DWORD *)v89 = v54 | 0xC0130000;
    v96 = (_WORD *)(v89 + 4);
    v156 = v89 + 4;
    *(_WORD *)(v89 + 4) = a6;
    *(_WORD *)(v89 + 6) = a7;
    *(_OWORD *)(v89 + 40) = *(_OWORD *)v154;
    if ( v178[0] )
    {
      v97 = *(_OWORD *)v178[0];
      v98 = a6 | 0x80;
      *v96 = a6 | 0x80;
    }
    else
    {
      v97 = *(_OWORD *)(v162 + 5);
      v98 = v170;
    }
    *(_OWORD *)(v89 + 24) = v97;
    if ( a8 )
    {
      *(_OWORD *)(v89 + 64) = *a8;
    }
    else
    {
      *(_OWORD *)(v89 + 64) = NullGuid;
    }
    v181 = (_QWORD *)(v89 + 16);
    *(_QWORD *)(v89 + 16) = v161;
    v99 = v166;
    *(_DWORD *)(v89 + 8) = v166[1].CurrentRunTime;
    *(_DWORD *)(v89 + 12) = v99[1].CycleTime;
    *(_DWORD *)(v89 + 56) = v99->SchedulerApc.SpareLong0;
    *(_DWORD *)(v89 + 60) = v99->UserTime;
    if ( (a15 & 0x400) != 0 )
    {
      *v96 = v98 | 0x400;
    }
    if ( v53 )
    {
      if ( (v53 & 0x200) != 0 )
      {
        v94 = (unsigned int *)(v89 + 80);
        v100 = v171;
        v101 = (*(_WORD *)(v171 + 4496) + 15) & 0xFFF8;
        *(_WORD *)(v89 + 80) = v101;
        *(_WORD *)(v89 + 82) = 16;
        *(_WORD *)(v89 + 86) = *(_WORD *)(v100 + 4496);
        *(_WORD *)(v89 + 84) = 0;
        v102 = *(_WORD *)(v100 + 4496);
        memmove((void *)(v89 + 88), *(const void **)(v100 + 4488), v102);
        memset_0((void *)(*(unsigned __int16 *)(v171 + 4496) + v163 + 88), 0, (unsigned __int16)(v101 - v102 - 8));
        v96 = (_WORD *)v156;
        *(_WORD *)v156 |= 1u;
        v93 = *(unsigned __int16 *)v94 + 80;
        v54 = Size;
        v89 = v163;
      }
      if ( (v53 & 0x10) != 0 )
      {
        v103 = (unsigned __int16 *)(v89 + v93);
        *(_DWORD *)v103 = 65560;
        *((_DWORD *)v103 + 1) = 0x100000;
        *(_OWORD *)(v103 + 4) = *a9;
        *v96 |= 1u;
        v93 += 24;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v103;
      }
      if ( (v53 & 2) != 0 )
      {
        v161 = (char *)(v89 + v93);
        memmove(v161, Src, *(unsigned __int16 *)Src);
        v96 = (_WORD *)v156;
        *(_WORD *)v156 |= 1u;
        v93 += *(unsigned __int16 *)Src;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v161;
      }
      if ( (v53 & 1) != 0 )
      {
        v104 = (char *)(v163 + v93);
        v161 = v104;
        *(_DWORD *)v104 = 196624;
        *((_DWORD *)v104 + 1) = 0x40000;
        CurrentProcessSessionId = PsGetCurrentProcessSessionId();
        v106 = v161;
        *((_DWORD *)v161 + 2) = CurrentProcessSessionId;
        v96 = (_WORD *)v156;
        *(_WORD *)v156 |= 1u;
        v93 += 16;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v106;
      }
      v107 = v163;
      if ( (v53 & 0x40) != 0 )
      {
        v108 = (unsigned __int16 *)(v163 + v93);
        *(_DWORD *)v108 = 851984;
        *((_DWORD *)v108 + 1) = 0x80000;
        *((_QWORD *)v108 + 1) = KeGetCurrentThread()->ApcState.Process[3].CycleTime | ((unsigned __int64)SharedUserData.BootId << 48);
        *v96 |= 1u;
        v93 += 16;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v108;
      }
      if ( (v53 & 0x80u) != 0 )
      {
        v109 = (unsigned __int16 *)(v107 + v93);
        *(_DWORD *)v109 = 655376;
        *((_DWORD *)v109 + 1) = 0x80000;
        if ( (v25 & 4) == 0 )
        {
          v110 = KeGetCurrentPrcb();
          v111 = _InterlockedIncrement64((volatile signed __int64 *)v110->EtwSupport + 1) & 0xFFFFFFFFFFFFLL | ((unsigned __int64)v110->Number << 48);
          v179 = v111;
          v25 |= 4u;
          if ( v173 )
          {
            *v173 = v111;
          }
        }
        *((_QWORD *)v109 + 1) = v179;
        *v96 |= 1u;
        v93 += 16;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v109;
      }
      if ( (v53 & 4) != 0 )
      {
        v143 = (unsigned int *)(v107 + v93);
        memmove(v143, v172, *(unsigned __int16 *)v172);
        v112 = v143;
        if ( *((_QWORD *)v143 + 1) )
        {
          if ( (v53 & 0x20) == 0 )
          {
            v113 = EtwpQueueStackWalkApc((__int64)v166, EffectiveIrql, v141, 1u, v143 + 2);
            v112 = v143;
            if ( !v113 )
            {
              *((_QWORD *)v143 + 1) = 0LL;
            }
          }
        }
        v96 = (_WORD *)v156;
        *(_WORD *)v156 |= 1u;
        v114 = v172;
        v93 += *(unsigned __int16 *)v172;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = v112;
      }
      else
      {
        v114 = v172;
      }
      v89 = v163;
      if ( (v53 & 8) != 0 )
      {
        v115 = (unsigned __int16 *)(v163 + v93);
        *(_DWORD *)v115 = 1179672;
        *((_DWORD *)v115 + 1) = 0x100000;
        *((_QWORD *)v115 + 2) = v174;
        *((_QWORD *)v115 + 1) = v114[1];
        *v96 |= 1u;
        v93 += 24;
        if ( v94 )
        {
          *((_WORD *)v94 + 2) |= 1u;
        }
        v94 = (unsigned int *)v115;
      }
    }
    v116 = v151[0];
    if ( v151[0] )
    {
      v117 = (_WORD *)(v89 + v93);
      v177 = v117;
      v118 = (v151[0] + 15) & 0xFFF8;
      *v117 = v118;
      *(_DWORD *)(v117 + 1) = 12;
      v117[3] = v116;
      v148 = v118 - v116 - 8;
      v161 = (char *)(v117 + 4);
      v119 = (unsigned int)v116;
      memmove(v117 + 4, v183, v116);
      memset_0(&v161[v119], 0, v148);
      *(_WORD *)v156 |= 1u;
      v120 = (unsigned int *)v177;
      v93 += *(unsigned __int16 *)v177;
      if ( v94 )
      {
        *((_WORD *)v94 + 2) |= 1u;
      }
      v94 = v120;
    }
    v121 = 0LL;
    v144 = 0LL;
    v161 = 0LL;
    v122 = v145;
    if ( v145 )
    {
      v123 = (unsigned __int16 *)(v163 + v93);
      v124 = v153;
      v125 = (v153 + 15) & 0xFFF8;
      *v123 = v125;
      *(_DWORD *)(v123 + 1) = 11;
      v123[3] = v124;
      v144 = (char *)(v123 + 4);
      v161 = (char *)v123 + v124 + 8;
      memset_0(v161, 0, (unsigned __int16)(v125 - v124 - 8));
      *(_WORD *)v156 |= 1u;
      v93 += *v123;
      v121 = (char *)(v123 + 4);
      v122 = v145;
      if ( v94 )
      {
        *((_WORD *)v94 + 2) |= 1u;
      }
    }
    for ( i = 0; ; ++i )
    {
      v153 = i;
      if ( i >= a10 )
      {
        break;
      }
      v127 = *(unsigned int *)&v168[16 * i + 8];
      v128 = *(_QWORD **)&v168[16 * i];
      if ( v155 )
      {
        v129 = v168[16 * i + 12];
      }
      else
      {
        v129 = 0;
      }
      if ( v129 )
      {
        if ( v129 == 1 )
        {
          if ( !v121 || (v130 = &v121[v127], v177 = &v121[v127], &v121[v127] > v161) || !v122 )
          {
            KeBugCheckEx(0x11Du, 5uLL, v93, v54, 0LL);
          }
          memmove(v121, v128, v127);
          v121 = v130;
          v144 = v130;
          v122 = --v145;
        }
        else if ( v129 == 3 && (_DWORD)v127 == 8 )
        {
          *v181 = *v128;
        }
      }
      else
      {
        v131 = (void *)(v163 + v93);
        v177 = v131;
        v93 += v127;
        if ( v93 > v54 )
        {
          KeBugCheckEx(0x11Du, 5uLL, v93, v54, 0LL);
        }
        if ( (unsigned __int64)v128 >= 0x7FFFFFFF0000LL )
        {
          RtlCopyVolatileMemory(v131, v128, v127);
        }
        else
        {
          RtlCopyFromUser(v131, v128, v127);
        }
        v121 = v144;
        v122 = v145;
      }
    }
    v24 = 0;
    v132 = v141;
    if ( (*(_DWORD *)(v141 + 12) & 0x80000) != 0
      && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
    {
      EtwpSendTraceEvent(v141, (__int64)&v185);
      v132 = v141;
    }
    if ( *(_QWORD *)(v132 + 1568) )
    {
      EtwpInvokeEventCallback(v132, (__int64)&v185, (__int64)(v162 + 5), 0LL);
    }
    v36 = v157;
    v23 = v140;
    v28 = a2;
    v29 = v154;
    v19 = v152;
    if ( v157 )
    {
      *(_DWORD *)(v157 + 4LL * ((unsigned int)v167 >> 5)) |= 1 << (v167 & 0x1F);
      v28 = a2;
    }
  }
  while ( 1 )
  {
    v82 = *(_DWORD *)&v187[16 * v81 + 8];
    if ( v82 > 0xFFFF )
    {
      break;
    }
    v83 = 0;
    if ( v155 )
    {
      v83 = v187[16 * v81 + 12];
    }
    if ( v83 )
    {
      if ( v83 == 1 )
      {
        v153 += v82;
        ++v145;
      }
      else if ( v83 == 4 && v82 == 16 )
      {
        v178[0] = *(_QWORD *)&v187[16 * v81];
      }
    }
    else
    {
      v54 += v82;
      Size = v54;
    }
    if ( ++v81 >= a10 )
    {
      goto LABEL_136;
    }
  }
  v85 = -2147483643;
  v86 = (unsigned __int16)a2;
LABEL_140:
  if ( v23 >= 0 )
  {
    v23 = v85;
  }
  v140 = v23;
  v49 = v86 | (1 << v72);
  v24 = v147;
LABEL_47:
  if ( v174 )
  {
    EtwpDereferenceStackEntry(v174, *(_SLIST_HEADER **)(v141 + 1056));
  }
  v50 = v158;
  if ( v24 )
  {
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v158 + 704) + 8LL * (unsigned int)v167),
      1u);
  }
  if ( (v25 & 2) != 0 )
  {
    EtwpReleaseStackLookasideListEntry(ListEntry);
  }
  if ( v23 < 0 )
  {
    EtwpFailLogging(
      (__int64)v154,
      (__int64)v162,
      (__int64)v189,
      v49,
      a4,
      v23,
      EffectiveIrql < 2u,
      a10,
      (__int64)v168,
      0);
  }
  else if ( v190 )
  {
    for ( j = 0; j < v190; ++j )
    {
      EtwpReleaseTraceBuffer(&v189[6 * j + 2]);
      if ( EffectiveIrql < 2u )
      {
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v50 + 704) + 8LL * **(unsigned int **)((char *)v189 + v52)),
          1u);
      }
    }
    v23 = v140;
  }
  if ( v146 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)v180);
  }
  v133 = (_SLIST_ENTRY *)Src;
  if ( Src )
  {
    v134 = KeGetCurrentPrcb();
    v135 = v134->PPLookasideList[8].P;
    ++v135->TotalFrees;
    if ( LOWORD(v135->ListHead.Alignment) < v135->Depth
      || (++v135->FreeMisses,
          v135 = v134->PPLookasideList[8].L,
          ++v135->TotalFrees,
          LOWORD(v135->ListHead.Alignment) < v135->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v135->ListHead, v133);
    }
    else
    {
      ++v135->FreeMisses;
      guard_dispatch_icall_no_overrides((__int64)v133);
    }
  }
  return (unsigned int)v23;
}
