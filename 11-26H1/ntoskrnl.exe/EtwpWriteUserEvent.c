/*
 * XREFs of EtwpWriteUserEvent
 * Callers:
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     DecodeProviderTraits
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilter
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkIdFilter
 *     EtwpCreateEventKey
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpIsEventNameFilterEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     IoGetStackLimits
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     memset_0
 *     ProbeForRead
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessStartKey
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpWriteUserEvent(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        volatile void *a7,
        unsigned int a8,
        volatile void *a9,
        __int64 a10,
        __int64 a11,
        __int16 a12,
        void *a13,
        unsigned __int64 *a14,
        char a15)
{
  int v16; // r12d
  unsigned int v17; // r15d
  _QWORD *CurrentServerSiloGlobals; // rax
  int v20; // r13d
  __int64 v21; // rcx
  char v22; // di
  __int64 v23; // r10
  __int64 v24; // r8
  bool v25; // zf
  __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  int v28; // eax
  bool v29; // al
  __int64 v30; // r9
  __int64 v31; // r11
  struct _KTHREAD *v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  char v35; // al
  char v36; // al
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // r11
  unsigned int v41; // r12d
  int v42; // ebx
  int v43; // ecx
  unsigned __int16 v44; // ax
  int v45; // edx
  int v46; // eax
  __int64 v47; // rdx
  int v48; // edx
  _SLIST_ENTRY *StackLookasideListEntry; // rax
  _SLIST_ENTRY *v50; // rsi
  unsigned __int16 *v51; // rdx
  void *v52; // rsp
  unsigned int v53; // esi
  unsigned int v54; // eax
  __int64 v55; // r12
  char *v56; // rdx
  unsigned int *v57; // rax
  unsigned int ULongFromUser; // esi
  volatile void *v59; // rbx
  char UCharFromUser; // al
  char *v61; // rax
  volatile void **v62; // rcx
  volatile void *ULong64FromUser; // rax
  unsigned int v64; // eax
  unsigned int v65; // eax
  __int64 v66; // r14
  unsigned __int16 *v67; // rsi
  __int64 v68; // r14
  int ReserveTraceBufferStatus; // r12d
  unsigned int v70; // ebx
  volatile void *v71; // rsi
  unsigned __int16 *v72; // r12
  volatile void *v73; // r9
  volatile void *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r14
  unsigned __int16 v77; // si
  size_t v78; // r8
  unsigned int v79; // r8d
  unsigned __int16 *v80; // r14
  volatile void *v81; // rcx
  unsigned __int16 *v82; // r14
  int v83; // r11d
  char *v84; // rdx
  ULONGLONG ProcessStartKey; // rax
  unsigned __int16 *v86; // rdx
  int v87; // r8d
  unsigned int v88; // r10d
  unsigned __int16 *v89; // r9
  char v90; // r11
  _QWORD *v91; // rdx
  unsigned __int16 *v92; // rcx
  unsigned __int16 *v93; // rbx
  unsigned int v94; // ecx
  _WORD *v95; // rax
  __int16 v96; // r14
  __int64 v97; // rsi
  _WORD *v98; // rbx
  unsigned __int64 v99; // rcx
  __int64 v100; // rbx
  __int64 v101; // rax
  unsigned __int16 v102; // cx
  unsigned int v103; // eax
  signed __int64 v104; // rbx
  __int64 v105; // r12
  _QWORD *v106; // rdx
  unsigned int *v107; // rax
  unsigned int v108; // eax
  unsigned __int64 v109; // rax
  char v110; // al
  char *v111; // rax
  signed __int64 *v112; // rbx
  unsigned int v113; // r12d
  char *v114; // rax
  unsigned int v115; // ecx
  char *v116; // rax
  volatile void *v117; // r12
  struct _KTHREAD *v118; // rcx
  __int64 v119; // r11
  _BYTE v120[400]; // [rsp+30h] [rbp-1E0h] BYREF
  char v121; // [rsp+210h] [rbp+0h]
  char v122; // [rsp+211h] [rbp+1h]
  unsigned int v123; // [rsp+214h] [rbp+4h]
  unsigned int v124; // [rsp+218h] [rbp+8h]
  unsigned __int16 v125; // [rsp+21Ch] [rbp+Ch] BYREF
  int v126; // [rsp+220h] [rbp+10h]
  unsigned int Length[3]; // [rsp+224h] [rbp+14h]
  __int16 v128; // [rsp+230h] [rbp+20h]
  volatile void *Address; // [rsp+238h] [rbp+28h]
  int v130; // [rsp+240h] [rbp+30h]
  unsigned __int64 LowLimit; // [rsp+248h] [rbp+38h] BYREF
  unsigned __int16 v132; // [rsp+250h] [rbp+40h]
  int v133; // [rsp+254h] [rbp+44h]
  __int16 v134; // [rsp+258h] [rbp+48h]
  unsigned __int16 v135; // [rsp+25Ah] [rbp+4Ah]
  unsigned __int16 v136; // [rsp+25Ch] [rbp+4Ch]
  int v137; // [rsp+260h] [rbp+50h]
  unsigned __int64 v138; // [rsp+268h] [rbp+58h]
  __int64 v139; // [rsp+270h] [rbp+60h]
  unsigned int v140; // [rsp+278h] [rbp+68h]
  __int64 v141; // [rsp+280h] [rbp+70h]
  __int64 v142; // [rsp+288h] [rbp+78h]
  unsigned int v143; // [rsp+290h] [rbp+80h]
  unsigned int v144; // [rsp+294h] [rbp+84h]
  __int64 v145; // [rsp+298h] [rbp+88h] BYREF
  void *v146; // [rsp+2A0h] [rbp+90h]
  __int64 v147; // [rsp+2A8h] [rbp+98h]
  volatile void *v148; // [rsp+2B0h] [rbp+A0h]
  unsigned __int16 *v149; // [rsp+2B8h] [rbp+A8h]
  __int64 v150; // [rsp+2C0h] [rbp+B0h]
  PSLIST_ENTRY v151; // [rsp+2C8h] [rbp+B8h] BYREF
  int v152; // [rsp+2D0h] [rbp+C0h]
  int v153; // [rsp+2D4h] [rbp+C4h]
  volatile void *Destination; // [rsp+2D8h] [rbp+C8h]
  volatile void *v155; // [rsp+2E0h] [rbp+D0h]
  unsigned __int64 v156; // [rsp+2E8h] [rbp+D8h] BYREF
  void *v157; // [rsp+2F0h] [rbp+E0h]
  signed __int64 v158; // [rsp+2F8h] [rbp+E8h] BYREF
  __int64 v159; // [rsp+300h] [rbp+F0h]
  volatile void *v160; // [rsp+308h] [rbp+F8h]
  struct _KTHREAD *CurrentThread; // [rsp+310h] [rbp+100h]
  unsigned __int64 HighLimit; // [rsp+318h] [rbp+108h] BYREF
  volatile void *Source; // [rsp+320h] [rbp+110h]
  unsigned __int64 *v164; // [rsp+328h] [rbp+118h]
  void *v165; // [rsp+330h] [rbp+120h]
  char *v166; // [rsp+338h] [rbp+128h]
  __int64 v167; // [rsp+340h] [rbp+130h]
  __int64 v168; // [rsp+348h] [rbp+138h]
  PSLIST_ENTRY ListEntry; // [rsp+350h] [rbp+140h]
  __int128 v170; // [rsp+358h] [rbp+148h] BYREF
  __int64 v171; // [rsp+368h] [rbp+158h]
  volatile void *v172; // [rsp+370h] [rbp+160h]
  __int64 v173; // [rsp+378h] [rbp+168h]
  volatile void *v174; // [rsp+380h] [rbp+170h]
  char *v175; // [rsp+388h] [rbp+178h]
  _QWORD v176[96]; // [rsp+390h] [rbp+180h] BYREF
  unsigned int v177; // [rsp+690h] [rbp+480h]
  __int128 v178; // [rsp+6A0h] [rbp+490h] BYREF
  _WORD Src[40]; // [rsp+6B0h] [rbp+4A0h] BYREF

  v135 = a3;
  v16 = a2;
  v147 = a1;
  v142 = a11;
  v168 = a1;
  Source = (volatile void *)a6;
  v160 = a7;
  Address = a9;
  v139 = a10;
  v165 = a13;
  v164 = a14;
  v178 = 0LL;
  memset_0(v176, 0, 0x308uLL);
  v17 = 0;
  LODWORD(v148) = 0;
  memset_0(Src, 0, sizeof(Src));
  v125 = 0;
  v145 = 0LL;
  v155 = 0LL;
  v172 = 0LL;
  v156 = 0LL;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v151 = 0LL;
  if ( !a9 )
  {
    if ( !a8 )
    {
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  if ( !a8 )
  {
    return 3221225485LL;
  }
LABEL_5:
  v134 = a12 & 0x100;
  v159 = CurrentServerSiloGlobals[104];
  if ( a8 > 0x80 )
  {
    return 3221225485LL;
  }
  RtlCopyFromUser(&v178, (volatile void *)(a6 + 40), 0x10uLL);
  v20 = 0;
  v146 = 0LL;
  ListEntry = 0LL;
  v157 = 0LL;
  v121 = 0;
  LODWORD(v141) = 0;
  v21 = v142;
  if ( !v142 )
  {
    v21 = v147;
  }
  v142 = v21;
  v22 = 0;
  v122 = 0;
  v150 = *(_QWORD *)(v147 + 648);
  v167 = v150;
  if ( v164 && *v164 )
  {
    v156 = *v164;
    v22 = 16;
    v122 = 16;
  }
  DecodeProviderTraits((unsigned __int16 *)v165, (a12 & 0x200) != 0, &v125, &v145);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  LOWORD(v16) = ~a4 & v16;
  v132 = Src[0];
  v136 = v125;
  v173 = v145;
LABEL_13:
  v24 = v139;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v25 = !_BitScanForward((unsigned int *)&v26, (unsigned __int16)v16);
            Length[0] = v26;
            LODWORD(v148) = v26;
            if ( v25 )
            {
              goto LABEL_255;
            }
            v170 = 0LL;
            v171 = 0LL;
            v158 = 0LL;
            v126 = 80;
            v140 = 0;
            v133 = 0;
            v152 = 0;
            v121 = 0;
            LOBYTE(v125) = 0;
            v23 = 1LL;
            *(_QWORD *)&Length[1] = 1LL;
            v145 = 1LL;
            v151 = 0LL;
            LOWORD(v16) = (v16 - 1) & v16;
            v130 = v16;
            v128 = v16;
            v27 = v142 + 32 * (v26 + 4);
            LowLimit = v27;
            if ( v24 )
            {
              v28 = *(_DWORD *)(v24 + 4LL * (*(unsigned __int16 *)(v27 + 6) >> 5));
              if ( _bittest(&v28, *(_BYTE *)(v27 + 6) & 0x1F) )
              {
                continue;
              }
            }
            v29 = EtwpLevelKeywordEnabled(v142 + 32 * (v26 + 4), BYTE4(v178), *((__int64 *)&v178 + 1));
            v24 = v139;
            if ( v29 )
            {
              v32 = KeGetCurrentThread();
              if ( (a5 & 2) == 0 && SLODWORD(v32->ApcState.Process[1].DirectoryTableBase) >= 0 )
              {
                break;
              }
              if ( (*(_DWORD *)(v27 + 8) & 0x200) == 0 )
              {
                break;
              }
            }
          }
          v33 = *(_QWORD *)(v31 + 640);
          if ( !v33 )
          {
            break;
          }
          v34 = *(_DWORD *)(104 * v30 + v33);
          if ( (v34 & 0x80000200) != 0x80000200 && (v34 & 0x80000100) != 0x80000100 )
          {
            break;
          }
          v35 = EtwpApplyEventIdPayloadFilter(v31, v26, v135, v178, SBYTE2(v178), a8, Address, 1, 0);
          v23 = *(_QWORD *)&Length[1];
          v24 = v139;
          if ( v35 )
          {
            v31 = v142;
            break;
          }
        }
        if ( !v134 )
        {
          break;
        }
        if ( !EtwpIsEventNameFilterEnabled(v31, v26, 0, BYTE4(v178), *((__int64 *)&v178 + 1), 0) )
        {
          break;
        }
        v36 = EtwpApplyEventNameFilter(v142, v26, a8, (char *)Address, 1, 0, BYTE4(v178), *((__int64 *)&v178 + 1), 0);
        v23 = *(_QWORD *)&Length[1];
        v24 = v139;
      }
      while ( !v36 );
      Destination = 0LL;
      v166 = 0LL;
      v141 = *(unsigned __int16 *)(v27 + 6);
      v153 = v141;
      v37 = v150;
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v150 + 704) + 8 * v141),
             1u) )
      {
        if ( (unsigned int)v141 >= *(_DWORD *)(v37 + 16) )
        {
          v39 = 1LL;
        }
        else
        {
          _mm_lfence();
          v39 = *(_QWORD *)(*(_QWORD *)(v37 + 712) + 8 * v141);
        }
        v145 = v39;
        *(_QWORD *)&Length[1] = v39;
        v40 = 1;
        v121 = 1;
        LOBYTE(v125) = 1;
      }
      else
      {
        v40 = v121;
      }
      v23 = *(_QWORD *)&Length[1];
      if ( (Length[1] & 1) == 0 )
      {
        break;
      }
      if ( v40 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v37 + 704) + 8 * v141), 1u);
        v121 = 0;
        v23 = *(_QWORD *)&Length[1];
      }
      v24 = v139;
      if ( (_WORD)v141 == 3 )
      {
        v20 = *(_DWORD *)(v37 + 4340) != 0 ? -1073741058 : -1073741816;
LABEL_255:
        v53 = a8;
        goto LABEL_256;
      }
    }
    v41 = 80;
    if ( v160 )
    {
      v41 = 104;
    }
    v124 = v41;
    v126 = v41;
    v42 = v160 != 0LL ? 0x10 : 0;
    v43 = *(_DWORD *)(v27 + 8);
    if ( (v43 & 0xFFFFFF9F) != 0 )
    {
      if ( (v43 & 0x800) != 0 )
      {
        v38 = v159;
        if ( v159 )
        {
          if ( v159 != EtwpHostSiloState )
          {
            v42 = v160 != 0LL ? 272 : 256;
            v41 += (*(unsigned __int16 *)(v159 + 4496) + 15) & 0xFFFFFFF8;
            v124 = v41;
            v126 = v41;
          }
        }
      }
      if ( (v43 & 1) != 0 )
      {
        if ( (v22 & 2) != 0 )
        {
          v44 = v132;
        }
        else
        {
          EtwpGetSidExtendedHeaderItem((__int64)Src, v38, (__int64)v160, (struct _KLOCK_ENTRIES *)0x10);
          v22 |= 2u;
          v122 = v22;
          v43 = *(_DWORD *)(v27 + 8);
          v44 = Src[0];
          v132 = Src[0];
        }
        v42 |= 2u;
        v41 += v44;
        v124 = v41;
        v126 = v41;
      }
      if ( (v43 & 2) != 0 )
      {
        v41 += 16;
        v124 = v41;
        v126 = v41;
      }
      v45 = v42 | 1;
      if ( (v43 & 2) == 0 )
      {
        v45 = v42;
      }
      if ( (v43 & 0x80) != 0 )
      {
        v41 += 16;
        v124 = v41;
        v126 = v41;
      }
      v46 = v45 | 0x40;
      if ( (v43 & 0x80) == 0 )
      {
        v46 = v45;
      }
      if ( (v43 & 0x100) != 0 )
      {
        v41 += 16;
        v124 = v41;
        v126 = v41;
      }
      v42 = v46 | 0x80;
      if ( (v43 & 0x100) == 0 )
      {
        v42 = v46;
      }
      if ( (v43 & 4) == 0 )
      {
        goto LABEL_85;
      }
      v47 = *(_QWORD *)(v142 + 640);
      if ( v47 )
      {
        v48 = *(_DWORD *)(104LL * Length[0] + v47);
        if ( ((v48 & 0x80001000) == 0x80001000 || (v48 & 0x80002000) == 0x80002000 || (v48 & 0x80004000) == 0x80004000)
          && (!EtwpApplyLevelKwFilter(v142, Length[0], BYTE4(v178), *((__int64 *)&v178 + 1), 1)
           || !EtwpApplyStackWalkIdFilter(v178, v142, Length[0], 1)
           || !EtwpApplyEventNameFilter(
                 v142,
                 Length[0],
                 a8,
                 (char *)Address,
                 1,
                 0,
                 BYTE4(v178),
                 *((__int64 *)&v178 + 1),
                 1)) )
        {
          goto LABEL_85;
        }
      }
      if ( (v22 & 1) == 0 )
      {
        StackLookasideListEntry = EtwpGetStackLookasideListEntry();
        v50 = StackLookasideListEntry;
        ListEntry = StackLookasideListEntry;
        if ( StackLookasideListEntry )
        {
          if ( EtwpGetStackExtendedHeaderItem(
                 *(__int64 *)&Length[1],
                 CurrentThread,
                 0,
                 (__int64)StackLookasideListEntry,
                 0,
                 0LL) )
          {
            v22 |= 8u;
            v146 = &v50[2];
          }
          else
          {
            EtwpReleaseStackLookasideListEntry(v50);
            v22 &= ~8u;
            v146 = 0LL;
          }
        }
        v22 |= 1u;
        v122 = v22;
        v27 = LowLimit;
      }
      v51 = (unsigned __int16 *)v146;
      if ( !v146 )
      {
        goto LABEL_85;
      }
      if ( (*(_DWORD *)(*(_QWORD *)&Length[1] + 820LL) & 1) != 0 )
      {
        if ( EtwpGetCrimsonStackKey(*(__int64 *)&Length[1], (__int64)v146, &v151) )
        {
          v42 |= 8u;
          v41 += 24;
LABEL_84:
          v126 = v41;
          v124 = v41;
LABEL_85:
          if ( (*(_DWORD *)(v27 + 8) & 8) != 0 )
          {
            if ( (v22 & 4) == 0 )
            {
              HighLimit = 0LL;
              LowLimit = 0LL;
              IoGetStackLimits(&LowLimit, &HighLimit);
              if ( (unsigned __int64)&HighLimit - LowLimit > 0x1E0 )
              {
                v52 = alloca(480LL);
                v157 = v120;
                EtwpGetPsmKeyExtendedHeaderItem((__int64)v120);
              }
              v22 |= 4u;
              v122 = v22;
            }
            if ( v157 )
            {
              v42 |= 0x20u;
              v41 += *(unsigned __int16 *)v157;
              v124 = v41;
              v126 = v41;
            }
          }
          goto LABEL_92;
        }
        v51 = (unsigned __int16 *)v146;
      }
      v42 |= 4u;
      v41 += *v51;
      goto LABEL_84;
    }
LABEL_92:
    v53 = a8;
    if ( a8 )
    {
      v143 = 0;
      if ( a15 )
      {
        ProbeForRead(Address, 16LL * a8, 4u);
      }
      v54 = 0;
      while ( 1 )
      {
        v143 = v54;
        if ( v54 >= v53 )
        {
          break;
        }
        v55 = 2LL * v54;
        v56 = (char *)Address;
        v57 = (unsigned int *)((char *)Address + 16 * v54);
        if ( a15 )
        {
          ULongFromUser = RtlReadULongFromUser(v57 + 2);
          v56 = (char *)Address;
        }
        else
        {
          ULongFromUser = v57[2];
        }
        if ( ULongFromUser > 0xFFFF )
        {
          v20 = -2147483643;
          v137 = -2147483643;
          v16 = (unsigned __int16)v130 | (1 << SLOBYTE(Length[0]));
          v128 = v130 | (1 << SLOBYTE(Length[0]));
          v23 = *(_QWORD *)&Length[1];
          v53 = a8;
          v59 = Address;
          goto LABEL_257;
        }
        LODWORD(v149) = v124;
        if ( v134 )
        {
          v61 = &v56[8 * v55];
          if ( a15 )
          {
            UCharFromUser = RtlReadUCharFromUser((__int64)(v61 + 12));
            v56 = (char *)Address;
          }
          else
          {
            UCharFromUser = v61[12];
          }
        }
        else
        {
          UCharFromUser = 0;
        }
        if ( UCharFromUser )
        {
          if ( UCharFromUser == 1 )
          {
            v140 += ULongFromUser;
            LODWORD(LowLimit) = v140;
            v152 = ++v133;
          }
          else if ( UCharFromUser == 4 && ULongFromUser == 16 )
          {
            v62 = (volatile void **)&v56[8 * v55];
            if ( KeGetCurrentThread()->PreviousMode )
            {
              ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)v62);
            }
            else
            {
              ULong64FromUser = *v62;
            }
            v155 = ULong64FromUser;
            v172 = ULong64FromUser;
          }
          v41 = v124;
        }
        else
        {
          v41 = ULongFromUser + v124;
          v124 = v41;
          v126 = v41;
        }
        if ( v41 < (unsigned int)v149 )
        {
          v20 = -2147483643;
          v137 = -2147483643;
          LOWORD(v16) = v130 | (1 << SLOBYTE(Length[0]));
          v128 = v16;
          v23 = *(_QWORD *)&Length[1];
          v53 = a8;
          v59 = Address;
          goto LABEL_257;
        }
        v54 = v143 + 1;
        v53 = a8;
      }
    }
    if ( v133 )
    {
      v64 = (v140 + 15) & 0xFFFFFFF8;
      if ( v64 > 0xFFFF )
      {
        goto LABEL_123;
      }
      v41 += v64;
      v124 = v41;
      v126 = v41;
    }
    if ( v136 )
    {
      break;
    }
LABEL_130:
    v66 = 6LL * v177;
    LODWORD(v176[6 * v177 + 5]) = v41;
    v67 = (unsigned __int16 *)EtwpReserveTraceBuffer(*(unsigned int **)&Length[1], v41, (__int64)&v170, &v158, 0);
    v149 = v67;
    if ( v151 )
    {
      EtwpDereferenceStackEntry(v151, *(_SLIST_HEADER **)(*(_QWORD *)&Length[1] + 1056LL));
      v151 = 0LL;
    }
    if ( !v67 )
    {
      v68 = *(_QWORD *)&Length[1];
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(*(__int64 *)&Length[1], v41);
      if ( v133 )
      {
        v70 = a8;
        v71 = Address;
      }
      else
      {
        v70 = 0;
        v71 = 0LL;
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
      {
        EtwpTraceLostEvent(
          (const void *)(v147 + 40),
          (__int16 *)&v178,
          (unsigned __int16 *)(v68 + 136),
          a5,
          ReserveTraceBufferStatus,
          v70,
          (__int64)v71,
          1,
          1);
      }
      if ( v20 >= 0 && (*(_DWORD *)(*(_QWORD *)&Length[1] + 12LL) & 0x8000000) == 0 )
      {
        v20 = ReserveTraceBufferStatus;
      }
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v150 + 704) + 8 * v141), 1u);
      v121 = 0;
      if ( ReserveTraceBufferStatus != -1073741675 )
      {
        goto LABEL_254;
      }
      v20 = -1073741675;
      LOWORD(v16) = v130;
      v23 = *(_QWORD *)&Length[1];
      goto LABEL_255;
    }
    v176[v66] = *(_QWORD *)&Length[1];
    v176[v66 + 1] = v67;
    *(_OWORD *)&v176[v66 + 2] = v170;
    v176[v66 + 4] = v171;
    ++v177;
    v121 = 0;
    v144 = 0;
    v123 = 80;
    v72 = 0LL;
    v138 = 0LL;
    if ( a15 )
    {
      RtlCopyFromUser(v67, Source, 0x50uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v67, Source, 0x50uLL);
    }
    v73 = v155;
    if ( (unsigned __int64)v155 | v173 )
    {
      if ( v155 )
      {
        if ( KeGetCurrentThread()->PreviousMode )
        {
          ProbeForRead(v155, 0x10uLL, 4u);
          v73 = v155;
        }
        v74 = v67 + 12;
        if ( KeGetCurrentThread()->PreviousMode )
        {
          RtlCopyFromUser(v74, v73, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v74, v73, 0x10uLL);
        }
      }
      else
      {
        *(_OWORD *)(v67 + 12) = *(_OWORD *)v173;
      }
      v67[2] |= 0x80u;
    }
    else
    {
      *(_OWORD *)(v67 + 12) = *(_OWORD *)(v147 + 40);
    }
    *(_DWORD *)v67 = *((_DWORD *)&qword_14003ADE0 + v135) | v124;
    if ( (a12 & 0x400) != 0 )
    {
      v67[2] |= 0x400u;
    }
    if ( v42 )
    {
      if ( (v42 & 0x100) != 0 )
      {
        v72 = v67 + 40;
        v75 = v159;
        v76 = (unsigned __int16)(*(_WORD *)(v159 + 4496) + 15) & 0xFFF8;
        v67[40] = v76;
        v67[41] = 16;
        v67[43] = *(_WORD *)(v75 + 4496);
        v67[42] &= ~1u;
        v67[42] = 0;
        v77 = *(_WORD *)(v75 + 4496);
        memmove(v149 + 44, *(const void **)(v75 + 4488), v77);
        v78 = (unsigned __int16)(v76 - v77 - 8);
        v67 = v149;
        memset_0((char *)v149 + *(unsigned __int16 *)(v159 + 4496) + 88, 0, v78);
        v67[2] |= 1u;
        v79 = *v72 + 80;
        v123 = v79;
        v138 = (unsigned __int64)v72;
      }
      else
      {
        v79 = v123;
      }
      if ( (v42 & 0x10) != 0 )
      {
        LowLimit = v79;
        v80 = (unsigned __int16 *)((char *)v67 + v79);
        *(_DWORD *)v80 = 65560;
        v80[3] = 16;
        v80[2] &= ~1u;
        v80[2] = 0;
        v81 = v80 + 4;
        if ( a15 )
        {
          RtlCopyFromUser(v81, v160, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v81, v160, 0x10uLL);
        }
        v67[2] |= 1u;
        v79 = LowLimit + 24;
        v123 = LowLimit + 24;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v80;
        v138 = (unsigned __int64)v80;
      }
      if ( (v42 & 2) != 0 )
      {
        LowLimit = (unsigned __int64)v67 + v79;
        memmove((void *)LowLimit, Src, v132);
        v67[2] |= 1u;
        v79 = v132 + v123;
        v123 = v79;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = (unsigned __int16 *)LowLimit;
        v138 = LowLimit;
      }
      if ( (v42 & 1) != 0 )
      {
        v82 = (unsigned __int16 *)((char *)v67 + v79);
        *(_DWORD *)v82 = 196624;
        v82[3] = 4;
        v82[2] &= ~1u;
        v82[2] = 0;
        *((_DWORD *)v82 + 2) = PsGetCurrentProcessSessionId();
        v67[2] |= 1u;
        v79 = v123 + 16;
        v123 += 16;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v82;
        v138 = (unsigned __int64)v82;
      }
      LOBYTE(v83) = 16;
      if ( (v42 & 0x40) != 0 )
      {
        v84 = (char *)v67 + v79;
        *(_DWORD *)v84 = 851984;
        *((_WORD *)v84 + 3) = 8;
        *((_WORD *)v84 + 2) &= ~1u;
        *((_WORD *)v84 + 2) = 0;
        ProcessStartKey = PsGetProcessStartKey(KeGetCurrentThread()->ApcState.Process);
        *((_QWORD *)v86 + 1) = ProcessStartKey;
        v67[2] |= 1u;
        v79 = v83 + v87;
        v123 = v79;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v86;
        v138 = (unsigned __int64)v86;
      }
      if ( (v42 & 0x80u) != 0 )
      {
        v88 = v79;
        v89 = (unsigned __int16 *)((char *)v67 + v79);
        *(_DWORD *)v89 = 655376;
        v89[3] = 8;
        v89[2] &= ~1u;
        v89[2] = 0;
        if ( ((unsigned __int8)v22 & (unsigned __int8)v83) == 0 )
        {
          EtwpCreateEventKey(&v156);
          v22 |= v90;
          v122 = v22;
          if ( v164 )
          {
            *v164 = v156;
          }
        }
        *((_QWORD *)v89 + 1) = v156;
        v67[2] |= 1u;
        v79 = v88 + 16;
        v123 = v88 + 16;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v89;
        v138 = (unsigned __int64)v89;
      }
      if ( (v42 & 4) != 0 )
      {
        LowLimit = (unsigned __int64)v67 + v79;
        memmove((void *)LowLimit, v146, *(unsigned __int16 *)v146);
        v67[2] |= 1u;
        v91 = v146;
        v79 = *(unsigned __int16 *)v146 + v123;
        v123 = v79;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = (unsigned __int16 *)LowLimit;
        v138 = LowLimit;
      }
      else
      {
        v91 = v146;
      }
      if ( (v42 & 8) != 0 )
      {
        v92 = (unsigned __int16 *)((char *)v67 + v79);
        *(_DWORD *)v92 = 1179672;
        v92[3] = 16;
        v92[2] &= ~1u;
        v92[2] = 0;
        *((_QWORD *)v92 + 2) = v151;
        *((_QWORD *)v92 + 1) = v91[1];
        v67[2] |= 1u;
        v79 += 24;
        v123 = v79;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v92;
        v138 = (unsigned __int64)v92;
      }
      if ( (v42 & 0x20) != 0 )
      {
        v93 = (unsigned __int16 *)((char *)v67 + v79);
        memmove(v93, v157, *(unsigned __int16 *)v157);
        v67[2] |= 1u;
        v79 = *(unsigned __int16 *)v157 + v123;
        v123 = v79;
        if ( v72 )
        {
          v72[2] |= 1u;
        }
        v72 = v93;
        v138 = (unsigned __int64)v93;
      }
    }
    else
    {
      v79 = v123;
    }
    v94 = v136;
    if ( v136 )
    {
      v95 = (unsigned __int16 *)((char *)v67 + v79);
      LowLimit = (unsigned __int64)v95;
      v96 = (v136 + 15) & 0xFFF8;
      *v95 = v96;
      v95[1] = 12;
      v95[3] = v94;
      v95[2] &= ~1u;
      v95[2] = 0;
      v97 = v94;
      v98 = v95 + 4;
      memmove(v95 + 4, v165, v94);
      memset_0((char *)v98 + v97, 0, (unsigned __int16)(v96 - v97 - 8));
      v67 = v149;
      v149[2] |= 1u;
      v99 = LowLimit;
      v79 = *(unsigned __int16 *)LowLimit + v123;
      v123 = v79;
      if ( v72 )
      {
        v72[2] |= 1u;
      }
      v72 = (unsigned __int16 *)v99;
      v138 = v99;
    }
    if ( v133 )
    {
      v100 = v79;
      v101 = v140;
      v102 = (v140 + 15) & 0xFFF8;
      *(unsigned __int16 *)((char *)v67 + v79) = v102;
      *(unsigned __int16 *)((char *)v67 + v79 + 2) = 11;
      *(unsigned __int16 *)((char *)v67 + v79 + 6) = v101;
      *(unsigned __int16 *)((char *)v67 + v79 + 4) &= ~1u;
      *(unsigned __int16 *)((char *)v67 + v79 + 4) = 0;
      Destination = (char *)v67 + v79 + 8;
      v174 = Destination;
      v166 = (char *)Destination + v101;
      v175 = (char *)Destination + v101;
      memset_0((char *)Destination + v101, 0, (unsigned __int16)(v102 - v101 - 8));
      v67[2] |= 1u;
      v123 += *(unsigned __int16 *)((char *)v67 + v100);
      if ( v72 )
      {
        v72[2] |= 1u;
      }
    }
    v103 = 0;
    v104 = v158;
    while ( 1 )
    {
      v144 = v103;
      if ( v103 >= a8 )
      {
        break;
      }
      v105 = 2LL * v103;
      v106 = Address;
      v107 = (unsigned int *)((char *)Address + 16 * v103);
      if ( a15 )
      {
        v108 = RtlReadULongFromUser(v107 + 2);
        v106 = Address;
      }
      else
      {
        v108 = v107[2];
      }
      Length[0] = v108;
      if ( a15 )
      {
        v109 = RtlReadULong64FromUser((__int64)&v106[v105]);
        v106 = Address;
      }
      else
      {
        v109 = v106[v105];
      }
      LowLimit = v109;
      if ( v134 )
      {
        v111 = (char *)&v106[v105];
        if ( a15 )
        {
          v110 = RtlReadUCharFromUser((__int64)(v111 + 12));
        }
        else
        {
          v110 = v111[12];
        }
      }
      else
      {
        v110 = 0;
      }
      if ( v110 )
      {
        if ( v110 == 1 )
        {
          if ( !Destination )
          {
            goto LABEL_244;
          }
          v113 = Length[0];
          v114 = (char *)Destination + Length[0];
          v148 = v114;
          if ( v114 < Destination || v114 > v166 || !v133 )
          {
            goto LABEL_244;
          }
          ProbeForRead((volatile void *)LowLimit, Length[0], 1u);
          if ( a15 )
          {
            RtlCopyFromUser(Destination, (volatile void *)LowLimit, v113);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, (const volatile void *)LowLimit, v113);
          }
          Destination = v148;
          v174 = v148;
          v152 = --v133;
        }
        else if ( v110 == 3 && Length[0] == 8 )
        {
          v112 = (signed __int64 *)LowLimit;
          ProbeForRead((volatile void *)LowLimit, 8uLL, 1u);
          v104 = *v112;
          v158 = v104;
        }
      }
      else
      {
        v115 = Length[0] + v123;
        if ( Length[0] + v123 < v123 )
        {
          v123 = -1;
LABEL_244:
          v20 = -1073741820;
          v137 = -1073741820;
          *(_DWORD *)v67 = v124 | 0xC00D0000;
          *((_QWORD *)v67 + 2) = v104;
          LOWORD(v16) = v130;
          v23 = *(_QWORD *)&Length[1];
          v53 = a8;
          v59 = Address;
          goto LABEL_257;
        }
        v116 = (char *)v67 + v123;
        v148 = v116;
        v123 += Length[0];
        if ( v115 > v124 )
        {
          goto LABEL_244;
        }
        v117 = (volatile void *)LowLimit;
        if ( a15 )
        {
          ProbeForRead((volatile void *)LowLimit, Length[0], 1u);
          RtlCopyFromUser(v148, v117, Length[0]);
        }
        else
        {
          RtlCopyVolatileMemory(v116, (const volatile void *)LowLimit, Length[0]);
        }
      }
      v103 = v144 + 1;
    }
    v24 = v139;
    if ( v139 )
    {
      *(_DWORD *)(v139 + 4LL * ((unsigned int)v141 >> 5)) |= 1 << (v141 & 0x1F);
    }
    *((_QWORD *)v67 + 2) = v104;
    v118 = CurrentThread;
    *((_DWORD *)v67 + 14) = CurrentThread->SchedulerApc.SpareLong0;
    *((_DWORD *)v67 + 15) = v118->UserTime;
    *((_DWORD *)v67 + 2) = v118[1].CurrentRunTime;
    *((_DWORD *)v67 + 3) = v118[1].CycleTime;
    v23 = *(_QWORD *)&Length[1];
    if ( (*(_DWORD *)(*(_QWORD *)&Length[1] + 12LL) & 0x80000) != 0
      && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
    {
      EtwpSendTraceEvent(*(__int64 *)&Length[1], (__int64)&v170);
      v23 = *(_QWORD *)&Length[1];
      v24 = v139;
    }
    v16 = v130;
    if ( *(_QWORD *)(v23 + 1568) )
    {
      EtwpInvokeEventCallback(v23, (__int64)&v170, v147 + 40);
LABEL_254:
      v16 = v130;
      v23 = *(_QWORD *)&Length[1];
      goto LABEL_13;
    }
  }
  v65 = (v136 + 15) & 0xFFFFFFF8;
  if ( v65 <= 0xFFFF )
  {
    v41 += v65;
    v124 = v41;
    v126 = v41;
    goto LABEL_130;
  }
LABEL_123:
  if ( v20 >= 0 )
  {
    v20 = -1073741675;
  }
  v16 = (unsigned __int16)v130 | (1 << SLOBYTE(Length[0]));
  v23 = *(_QWORD *)&Length[1];
LABEL_256:
  v59 = Address;
LABEL_257:
  if ( v151 )
  {
    EtwpDereferenceStackEntry(v151, *(_SLIST_HEADER **)(v23 + 1056));
  }
  if ( v121 )
  {
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v150 + 704) + 8LL * (unsigned int)v141),
      1u);
  }
  if ( (v22 & 8) != 0 )
  {
    EtwpReleaseStackLookasideListEntry(ListEntry);
  }
  if ( v20 < 0 )
  {
    EtwpFailLogging((__int64)&v178, v147, (__int64)v176, v16, 0, v20, 1, v53, (__int64)v59, 1);
  }
  else if ( v177 )
  {
    do
    {
      EtwpReleaseTraceBuffer(&v176[6 * v17 + 2]);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v150 + 704) + 8LL * **(unsigned int **)((char *)v176 + v119)),
        1u);
      ++v17;
    }
    while ( v17 < v177 );
  }
  KiLeaveCriticalRegionUnsafe(CurrentThread);
  return (unsigned int)v20;
}
