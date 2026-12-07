/*
 * XREFs of NvmeSubmitIoToSQ
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMePrpListBufferEntry
 *     memset_0
 *     NvmeNamespaceQueueIo
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeSubmitIoToSQ(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        BOOLEAN a11,
        unsigned __int16 *a12)
{
  __int64 v12; // r15
  __int64 v14; // rsi
  unsigned int v15; // r9d
  __int64 v17; // rax
  char v18; // cl
  _MDL *MdlAddress; // rax
  unsigned int ByteOffset; // r8d
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  KIRQL v24; // r12
  __int64 v25; // r14
  unsigned int v26; // edi
  PSLIST_ENTRY v27; // r9
  int v28; // esi
  unsigned int v29; // r8d
  unsigned __int16 Next_high; // ax
  __int64 v31; // r14
  unsigned __int64 v32; // rbp
  __int16 v33; // ax
  unsigned __int64 v34; // r8
  _IO_STACK_LOCATION *v35; // rax
  unsigned int v36; // edx
  unsigned __int16 v37; // r8
  _IO_STACK_LOCATION *v38; // r11
  __int64 v39; // r12
  bool v40; // zf
  __int64 v41; // rdi
  int v42; // r10d
  BOOLEAN v43; // r9
  __int64 v44; // rcx
  int v45; // edx
  int v46; // eax
  __int64 v47; // rbp
  char v48; // dl
  unsigned int v49; // ecx
  __int16 v50; // cx
  __int64 v51; // rsi
  __int64 v52; // rcx
  __int64 v54; // rdi
  unsigned int v55; // r11d
  __int64 v56; // rdx
  unsigned int v57; // r10d
  unsigned int v58; // edx
  __m128i *v59; // r11
  __int64 v60; // rax
  unsigned int v61; // ecx
  unsigned int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // r9
  __int64 v65; // rax
  __m128i v66; // xmm0
  __m128i v67; // xmm0
  unsigned int v68; // eax
  __int64 v69; // r9
  unsigned int v70; // r15d
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // r10
  __int64 v75; // rcx
  __int64 v76; // rax
  void (__fastcall *v77)(__int64, _MDL *, _QWORD); // rax
  _LARGE_INTEGER v78; // rax
  int v79; // ecx
  _QWORD *v80; // r9
  unsigned int v81; // r10d
  _DWORD *v82; // r11
  unsigned int v83; // ebx
  unsigned int v84; // r8d
  __int64 v85; // rbp
  unsigned int v86; // ecx
  unsigned int v87; // eax
  unsigned int v88; // edi
  __int64 *v89; // r12
  int v90; // r8d
  unsigned int v91; // r14d
  char DepthSList; // al
  unsigned int v93; // r10d
  unsigned int v94; // ecx
  _DWORD *v95; // rax
  __int64 v96; // rcx
  __int64 *v97; // rdx
  unsigned int v98; // eax
  __int64 *v99; // rcx
  int v100; // edi
  unsigned int v101; // eax
  bool v102; // cc
  __int64 v103; // rax
  __int64 v104; // r12
  __int64 v105; // rcx
  __int64 v106; // rdx
  unsigned int v107; // ecx
  __int64 v108; // r8
  unsigned int v109; // edx
  __int64 v110; // rdi
  signed __int32 v111; // ecx
  LARGE_INTEGER *v112; // rcx
  signed __int32 v113[8]; // [rsp+0h] [rbp-198h] BYREF
  unsigned __int16 v114; // [rsp+A0h] [rbp-F8h]
  unsigned int v115; // [rsp+A4h] [rbp-F4h]
  char v116; // [rsp+A8h] [rbp-F0h]
  KIRQL v117; // [rsp+A9h] [rbp-EFh]
  _DWORD *v118; // [rsp+B0h] [rbp-E8h]
  char v119; // [rsp+B8h] [rbp-E0h]
  __int64 *v120; // [rsp+C0h] [rbp-D8h]
  unsigned int v121; // [rsp+C8h] [rbp-D0h] BYREF
  unsigned int v122; // [rsp+CCh] [rbp-CCh]
  __int64 v123; // [rsp+D0h] [rbp-C8h]
  __int64 v124; // [rsp+D8h] [rbp-C0h]
  __int64 v125; // [rsp+E0h] [rbp-B8h]
  unsigned __int64 v126; // [rsp+E8h] [rbp-B0h]
  __int64 v127; // [rsp+F0h] [rbp-A8h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+F8h] [rbp-A0h]
  PVOID IoAttributionHandle; // [rsp+100h] [rbp-98h] BYREF
  __int64 v130; // [rsp+108h] [rbp-90h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+110h] [rbp-88h] BYREF

  v12 = a1;
  v130 = a1;
  v123 = a4;
  v121 = 0;
  v14 = a4;
  IoAttributionHandle = 0LL;
  v15 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v17 = *(_QWORD *)(a1 + 16);
  v115 = 0;
  v18 = *(_BYTE *)(v17 + 1728);
  LOBYTE(v17) = *(_BYTE *)(v17 + 1729);
  v116 = v18;
  v119 = v17;
  MdlAddress = a2->MdlAddress;
  ByteOffset = MdlAddress->ByteOffset;
  v21 = (((_WORD)ByteOffset + (unsigned __int16)LODWORD(MdlAddress->StartVa)) & 0xFFF) + MdlAddress->ByteCount + 4095LL;
  v120 = (__int64 *)ByteOffset;
  v22 = v21 >> 12;
  v23 = (a7 + 4095LL + (unsigned __int64)(ByteOffset & 0xFFF)) >> 12;
  v126 = v23;
  if ( !(_DWORD)v23 )
  {
    return 3221225488LL;
  }
  if ( ByteOffset >= 0x1000 )
  {
    v15 = ByteOffset >> 12;
    v115 = ByteOffset >> 12;
    v120 = (__int64 *)(ByteOffset - (ByteOffset >> 12 << 12));
  }
  if ( v15 + (unsigned int)v23 > (unsigned int)v22 )
  {
    return 3221225488LL;
  }
  v24 = KfRaiseIrql(2u);
  v117 = v24;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 128));
  v25 = a3 + 88;
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 88) + 1228LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    if ( v14 )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v12 + 16), a5, v14);
    }
    KeLowerIrql(v24);
    return 3221225486LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)v25 + 948LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    v83 = a5;
    NvmeNamespaceQueueIo(v12, a2, a5);
    if ( !v14 )
    {
      goto LABEL_109;
    }
    goto LABEL_108;
  }
  v26 = *(_DWORD *)(a3 + 124);
  if ( !a12 )
  {
    v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a3 + 64));
    if ( v27 )
    {
      _InterlockedOr(v113, 0);
      while ( 1 )
      {
        v28 = *(unsigned __int16 *)(a3 + 142);
        v29 = 0;
        if ( (unsigned __int16)(v28 + 1) < v26 )
        {
          LOWORD(v29) = v28 + 1;
        }
        if ( (_WORD)v29 == *(_WORD *)(a3 + 140) )
        {
          break;
        }
        if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v29, v28) == v28 )
        {
LABEL_14:
          Next_high = HIWORD(v27[3].Next);
          v122 = v29;
          goto LABEL_15;
        }
      }
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v27);
      v14 = v123;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    v85 = *(_QWORD *)v25;
    v86 = *(unsigned __int16 *)(*(_QWORD *)v25 + 22LL);
    if ( v86 != 1 )
    {
      v87 = *(unsigned __int16 *)(a3 + 136);
      LODWORD(v118) = v87 - 1;
      v88 = v87 % v86;
      do
      {
        if ( v88 >= *(unsigned __int16 *)(v85 + 22) )
        {
          break;
        }
        a3 = *(_QWORD *)(*(_QWORD *)v25 + 728LL) + 192LL * v88;
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 128));
        v122 = *(_DWORD *)(a3 + 124);
        v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a3 + 64));
        if ( v27 )
        {
          _InterlockedOr(v113, 0);
          v93 = v122;
          while ( 1 )
          {
            v28 = *(unsigned __int16 *)(a3 + 142);
            v29 = 0;
            if ( (unsigned __int16)(v28 + 1) < v93 )
            {
              LOWORD(v29) = v28 + 1;
            }
            if ( (_WORD)v29 == *(_WORD *)(a3 + 140) )
            {
              break;
            }
            if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v29, v28) == v28 )
            {
              goto LABEL_14;
            }
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v27);
        }
        v94 = *(unsigned __int16 *)(v85 + 22);
        _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
        v88 = (v88 + 1) % v94;
      }
      while ( v88 != (_DWORD)v118 );
      v14 = v123;
    }
    v83 = a5;
    NvmeNamespaceQueueIo(v12, a2, a5, v27);
    if ( !v14 )
    {
      goto LABEL_109;
    }
LABEL_108:
    FreeNVMePrpListBufferEntry(*(_QWORD *)(v12 + 16), v83, v14);
LABEL_109:
    KeLowerIrql(v24);
    return 2147483665LL;
  }
  do
  {
    v28 = *(unsigned __int16 *)(a3 + 142);
    v84 = 0;
    if ( (unsigned __int16)(v28 + 1) < v26 )
    {
      LOWORD(v84) = v28 + 1;
    }
    v122 = v84;
    if ( (_WORD)v84 == *(_WORD *)(a3 + 140) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
      KeLowerIrql(v24);
      DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a3 + 64));
      StorEtwNvmeControllerEvent(
        *(_QWORD *)(v12 + 16),
        1,
        2,
        (__int64)L"Failed to get free slot",
        L"SQ ID",
        *(_WORD *)(a3 + 136),
        L"SQ head",
        *(_WORD *)(a3 + 140),
        L"SQ tail",
        *(_WORD *)(a3 + 142),
        L"Command ID",
        *a12,
        L"IO SQ count",
        *(_WORD *)(*(_QWORD *)(v12 + 16) + 22LL),
        L"IO CQ count",
        *(_WORD *)(*(_QWORD *)(v12 + 16) + 26LL),
        L"Queue depth",
        *(_DWORD *)(*(_QWORD *)(v12 + 16) + 8LL),
        L"Free command ID count",
        DepthSList);
      return 3221225701LL;
    }
  }
  while ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v84, v28) != v28 );
  Next_high = *a12;
LABEL_15:
  v31 = Next_high;
  v114 = Next_high;
  v32 = (unsigned __int64)Next_high << 7;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 32) + v32 + 60) & 4) != 0 )
  {
    memset_0(*(void **)(*(_QWORD *)(a3 + 24) + 16LL * (unsigned __int16)v28), 0, 0x40uLL);
  }
  v33 = *(_WORD *)(v12 + 652);
  if ( !v33 )
  {
    v33 = *(_WORD *)(v12 + 416);
  }
  *(_WORD *)(*(_QWORD *)(a3 + 32) + v32 + 58) = v33;
  *(_DWORD *)(*(_QWORD *)(a3 + 32) + v32 + 80) = *(_DWORD *)(v12 + 56);
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 608) + 4LL) & 1) != 0 )
    {
      v54 = *(_QWORD *)(a3 + 32);
      *(_QWORD *)(v54 + v32 + 64) = KeQueryUnbiasedInterruptTime();
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a3 + 32) + v32 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 1288LL) + 40LL);
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a3 + 32) + v32 + 64) = KeQueryUnbiasedInterruptTimePrecise((PULONG64)(v32
                                                                                                + *(_QWORD *)(a3 + 32)
                                                                                                + 64LL));
    v34 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + v32 + 64);
    v35 = a2->Tail.Overlay.CurrentStackLocation;
    memset(&AttributionInformation.Flags, 0, 20);
    AttributionInformation.Version = 1;
    v36 = v35->MajorFunction | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFF00;
    AttributionInformation.CurrentTime = v34;
    AttributionInformation.Flags.AllFlags = v36 | 0x100;
    IoRecordIoAttribution(IoAttributionHandle, &AttributionInformation);
  }
  v37 = v114;
  v38 = CurrentStackLocation;
  v39 = (unsigned __int16)v28;
  v40 = FUAEnabled == 0;
  v127 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL * (unsigned __int16)v28);
  v41 = v127;
  *(_WORD *)(v127 + 2) = v114;
  if ( v40 || (v38->Flags & 4) == 0 )
  {
    v42 = 0;
  }
  else
  {
    v42 = 0x40000000;
  }
  v43 = a11;
  v44 = *(unsigned int *)(v12 + 64);
  v45 = *(_DWORD *)(v12 + 56);
  if ( a11 )
  {
    *(_BYTE *)v41 = 2;
  }
  else
  {
    *(_BYTE *)v41 = 1;
    *(_WORD *)(v41 + 54) = 0;
    *(_DWORD *)(v41 + 48) &= 0xFF0FFFFF;
    v37 = v114;
  }
  *(_DWORD *)v41 &= 0xFFFFFCFF;
  *(_QWORD *)(v41 + 16) = 0LL;
  *(_DWORD *)(v41 + 4) = v45;
  *(_BYTE *)(v41 + 52) = 0;
  *(_QWORD *)(v41 + 40) = a8 / v44;
  *(_WORD *)(v41 + 48) = a10 - 1;
  v46 = v42 | *(_DWORD *)(v41 + 48) & 0x3FFFFFF;
  *(_QWORD *)(v41 + 56) = 0LL;
  *(_DWORD *)(v41 + 48) = v46 & 0x7FFFFFFF;
  if ( v119 )
  {
    if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v12 + 16) + 136LL), 0x20u) )
    {
      v55 = v115;
      v56 = (__int64)&a2->MdlAddress[1];
      v57 = v126;
      v124 = v56;
      *(_QWORD *)(v41 + 24) = (unsigned int)v120 + (*(_QWORD *)(v56 + 8LL * v115) << 12);
      if ( v57 == 1 )
      {
        goto LABEL_58;
      }
      if ( v57 == 2 )
      {
        *(_QWORD *)(v41 + 32) = *(_QWORD *)(v56 + 8LL * (v55 + 1)) << 12;
LABEL_58:
        v73 = *(_QWORD *)(v12 + 16);
        v74 = *(_QWORD *)(v73 + 128) + 1160LL;
        if ( a2->MdlAddress )
        {
          if ( *(_QWORD *)(v73 + 128) != -1160LL )
          {
            v75 = *(_QWORD *)v74;
            if ( *(_QWORD *)v74 )
            {
              v76 = *(_QWORD *)(v75 + 8);
              if ( v76 )
              {
                if ( *(int *)(v74 + 28) >= 3
                  && (v77 = *(void (__fastcall **)(__int64, _MDL *, _QWORD))(v76 + 240)) != 0LL )
                {
                  v77(v75, a2->MdlAddress, v43);
                }
                else
                {
                  KeFlushIoBuffers(a2->MdlAddress, v43, 1u);
                }
                v37 = v114;
              }
            }
          }
        }
        *(_BYTE *)(*(_QWORD *)(a3 + 32) + v32 + 60) = 0;
        goto LABEL_26;
      }
      v58 = 1;
      v59 = *(__m128i **)(v123 + 16);
      v60 = v57 - 1;
      LODWORD(v118) = v57 - 1;
      if ( v57 > 1 )
      {
        if ( (unsigned int)v60 >= 8 )
        {
          v120 = &v59->m128i_i64[v60];
          v126 = v124 + 8LL * (v115 + 1);
          if ( (unsigned __int64)&v59->m128i_u64[1] <= v124 + 8 * (unsigned __int64)(v115 + (unsigned int)v118)
            && (unsigned __int64)v120 >= v126 )
          {
            v58 = 1;
          }
          else
          {
            v61 = v57 - ((unsigned __int8)v118 & 7);
            v62 = 1;
            v63 = v124;
            v64 = v115 + 5;
            do
            {
              v62 += 8;
              *v59 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v63 + 8LL * (unsigned int)(v64 - 4))), 0xCu);
              v65 = (unsigned int)(v64 + 2);
              v59[1] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v63 + 8LL * (unsigned int)(v64 - 2))), 0xCu);
              v66 = _mm_loadu_si128((const __m128i *)(v63 + 8 * v64));
              v64 = (unsigned int)(v64 + 8);
              v59[2] = _mm_slli_epi64(v66, 0xCu);
              v67 = _mm_loadu_si128((const __m128i *)(v63 + 8 * v65));
              v68 = v62;
              v59[3] = _mm_slli_epi64(v67, 0xCu);
              v59 += 4;
            }
            while ( v62 < v61 );
            v41 = v127;
            v58 = v62;
            v37 = v114;
            v43 = a11;
            if ( v68 >= v57 )
            {
              goto LABEL_57;
            }
          }
        }
        v69 = v124;
        v70 = v115;
        do
        {
          v71 = v58 + v70;
          ++v58;
          v59 = (__m128i *)((char *)v59 + 8);
          v59[-1].m128i_i64[1] = *(_QWORD *)(v69 + 8 * v71) << 12;
        }
        while ( v58 < v57 );
        v12 = v130;
        v43 = a11;
      }
LABEL_57:
      v72 = v123;
      *(_QWORD *)(v41 + 32) = *(_QWORD *)(v123 + 24);
      *(_DWORD *)(v72 + 32) = (_DWORD)v118;
      goto LABEL_58;
    }
    v78 = v38->Parameters.Read.ByteOffset;
    v79 = 0;
    v126 = 0LL;
    v80 = 0LL;
    v81 = 2;
    v115 = 0;
    v82 = *(_DWORD **)(v78.QuadPart + 24);
    v120 = (__int64 *)(v41 + 24);
    if ( v123 )
    {
      v80 = *(_QWORD **)(v123 + 16);
      v81 = *(unsigned __int16 *)(v123 + 36) + 1;
      v126 = *(_QWORD *)(v123 + 24);
    }
    if ( !*v82 )
    {
LABEL_70:
      if ( v123 )
      {
        *(_DWORD *)(v123 + 32) = v79 - 1;
      }
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v32 + 60) = 0x80;
      goto LABEL_26;
    }
    v89 = (__int64 *)(v41 + 32);
    v90 = 0;
    v91 = 0;
    while ( 1 )
    {
      v95 = &v82[6 * v90];
      v96 = *((_QWORD *)v95 + 2);
      v118 = v95;
      v125 = (unsigned int)v95[6];
      v124 = v96;
      v97 = v120;
      v98 = v115;
      if ( v125 + v96 % 4096 > 4096 )
      {
        break;
      }
      *v120 = v96;
      v98 += v118[6];
      v99 = (__int64 *)(v41 + 24);
      v115 = v98;
LABEL_126:
      if ( v97 == v99 )
      {
        v98 = v115;
        v120 = v89;
      }
      else if ( v97 == v89 )
      {
        if ( v80 )
        {
          v120 = v80 + 1;
          v98 = v115;
        }
      }
      else
      {
        v120 = v97 + 1;
      }
      if ( ++v91 < v81 && v98 < a7 && (unsigned int)++v90 < *v82 )
      {
        continue;
      }
LABEL_135:
      v37 = v114;
      v102 = v91 <= 2;
      v12 = v130;
      LODWORD(v118) = v91;
      v31 = v114;
      v79 = (int)v118;
      v39 = (unsigned __int16)v28;
      if ( !v102 )
      {
        *v80 = *(_QWORD *)(v41 + 32);
        *(_QWORD *)(v41 + 32) = v126;
      }
      goto LABEL_70;
    }
    v99 = (__int64 *)(v41 + 24);
    while ( 1 )
    {
      v41 = v127;
      if ( !(_DWORD)v125 )
      {
        goto LABEL_126;
      }
      v100 = v125;
      LODWORD(v118) = v124 & 0xFFF;
      *v97 = v124;
      v115 += 4096 - (_DWORD)v118;
      v101 = v100 + (_DWORD)v118;
      v41 = v127;
      if ( v101 <= 0x1000 )
      {
        v98 = v115;
        goto LABEL_126;
      }
      v125 = v101 - 4096;
      v124 += (unsigned int)(4096 - (_DWORD)v118);
      if ( v97 == v99 )
      {
        v97 = v89;
      }
      else if ( v97 == v89 )
      {
        if ( !v80 )
        {
          goto LABEL_122;
        }
        v97 = v80 + 1;
      }
      else
      {
        ++v97;
      }
      v120 = v97;
LABEL_122:
      if ( ++v91 < v81 )
      {
        v98 = v115;
        if ( v115 < a7 )
        {
          continue;
        }
      }
      goto LABEL_135;
    }
  }
LABEL_26:
  *(_BYTE *)(*(_QWORD *)(a3 + 32) + v32 + 61) = 0;
  v47 = v123;
  *(_QWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 24) = a2;
  *(_WORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 56) = v28;
  *(_QWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 16) = v47;
  *(_WORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 52) = a5;
  *(_DWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 48) = a7;
  v48 = v116;
  *(_QWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 40) = 0LL;
  *(_QWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 32) = 0LL;
  *(_QWORD *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 40) = 0LL;
  *(_WORD *)(*(_QWORD *)(a3 + 24) + 16 * v39 + 8) = v37;
  if ( v48 == 1 )
  {
    v103 = *(_QWORD *)(a3 + 56);
    if ( v103 )
    {
      v104 = v39 << 6;
      memset_0((void *)(v103 + v104), 0, 0x40uLL);
      *(_DWORD *)(v104 + *(_QWORD *)(a3 + 56)) = 1;
      *(_DWORD *)(*(_QWORD *)(a3 + 56) + v104 + 8) = *(unsigned __int16 *)(a3 + 136);
      *(_DWORD *)(*(_QWORD *)(a3 + 56) + v104 + 12) = (unsigned __int16)v28;
      *(_QWORD *)(*(_QWORD *)(a3 + 56) + v104 + 40) |= 1uLL;
      *(_QWORD *)(*(_QWORD *)(a3 + 56) + v104 + 40) = *(_QWORD *)(*(_QWORD *)(a3 + 56) + v104 + 40) & 0xFFFFFFFFFFFFFFFDuLL | ((a2->Flags & 0x42) != 0 ? 2 : 0);
      v48 = v116;
      v105 = *(_QWORD *)(a3 + 56);
      if ( *(char *)((v31 << 7) + *(_QWORD *)(a3 + 32) + 60) >= 0 )
      {
        *(_QWORD *)(v105 + v104 + 32) = a2->MdlAddress;
      }
      else
      {
        *(_QWORD *)(v105 + v104 + 24) = *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24);
      }
    }
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedOr(v113, 0);
  *(_BYTE *)(*(_QWORD *)(a3 + 32) + (v31 << 7) + 60) |= 1u;
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
  v49 = v121 & 0xFFFF0000 | (unsigned __int16)(v28 + 1);
  v121 = v49;
  if ( (unsigned __int16)(v28 + 1) == *(_DWORD *)(a3 + 124) )
  {
    v121 = v49 & 0xFFFF0000;
  }
  _InterlockedOr(v113, 0);
  v50 = v122;
  while ( *(_WORD *)(a3 + 142) == v50 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 132), 1, 0) )
    {
      while ( *(_DWORD *)(a3 + 128) )
      {
        _InterlockedOr(v113, 0);
      }
      if ( *(_WORD *)(a3 + 142) == v50 )
      {
        if ( v48 == 1 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v12 + 16)
                                                                                               + 128LL)
                                                                                   + 528LL))(
            *(_QWORD *)(*(_QWORD *)(v12 + 16) + 1648LL) + 64LL,
            *(unsigned int *)(a3 + 16),
            4LL,
            0LL,
            &v121);
        }
        else
        {
          **(_DWORD **)(a3 + 16) = v121;
          _InterlockedOr(v113, 0);
        }
      }
      _InterlockedOr(v113, 0);
      _InterlockedExchange((volatile __int32 *)(a3 + 132), 0);
      v51 = *(_QWORD *)(v12 + 16);
      if ( (*(_BYTE *)(v51 + 1360) & 1) != 0 )
      {
        AttributionInformation.Version = *(_DWORD *)(a3 + 136);
        AttributionInformation.Flags.AllFlags = *(_DWORD *)v41;
        *(_QWORD *)&AttributionInformation.Length = a2;
        if ( v51 )
        {
          if ( *(_DWORD *)v51 == 1314276178 )
          {
            v106 = *(_QWORD *)(*(_QWORD *)(v51 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
            v107 = *(_DWORD *)(v106 + 12);
            v108 = v106 + 64;
            _InterlockedOr(v113, 0);
            if ( v107 )
            {
              if ( v106 != -64 )
              {
                v109 = _InterlockedIncrement((volatile signed __int32 *)v106) % v107;
                v110 = v108 + ((unsigned __int64)v109 << 6);
                v111 = v109;
                if ( (*(_DWORD *)(v51 + 1336) & 1) != 0 )
                {
                  v111 = _InterlockedIncrement((volatile signed __int32 *)(v51 + 1408));
                }
                *(_DWORD *)(v110 + 4) = v111;
                v112 = (LARGE_INTEGER *)(v110 + 8);
                *(_DWORD *)v110 = 0x10000;
                if ( (*(_DWORD *)(v51 + 1336) & 2) != 0 )
                {
                  KeQuerySystemTimePrecise(v112);
                }
                else
                {
                  *v112 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                }
                *(_OWORD *)(v110 + 16) = *(_OWORD *)&AttributionInformation.Version;
                *(_OWORD *)(v110 + 32) = 0LL;
              }
            }
          }
        }
      }
      break;
    }
  }
  KeLowerIrql(v117);
  v52 = *(_QWORD *)(v12 + 16);
  if ( **(_BYTE **)(v52 + 1736) )
  {
    NvmeStartIoPolling((_QWORD *)v52, a3, a5);
  }
  return 259LL;
}
