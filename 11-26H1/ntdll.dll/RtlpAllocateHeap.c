/*
 * XREFs of RtlpAllocateHeap
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     RtlCompareMemoryUlong
 *     RtlDebugAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpCreateSplitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFindEntry
 *     RtlpGetExtraStuffPointer
 *     RtlpGetLFHContext
 *     RtlpHeapLogRangeReserve
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFailure
 *     RtlpPerformHeapMaintenance
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

char *__fastcall RtlpAllocateHeap(
        __int64 a1,
        unsigned int a2,
        SIZE_T a3,
        unsigned __int64 a4,
        __int64 **a5,
        _DWORD *a6)
{
  unsigned __int64 v6; // r14
  int v9; // r8d
  unsigned __int64 v10; // rdi
  char v11; // r11
  unsigned __int64 v12; // r10
  _DWORD *v13; // r13
  __int64 v14; // r15
  unsigned __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // rsi
  unsigned __int16 v18; // cx
  int v19; // eax
  __int64 *v20; // rdi
  __int64 *Entry; // rdi
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // r10
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  char v31; // r9
  unsigned __int64 v32; // r10
  __int64 v33; // rdi
  unsigned __int64 v34; // r14
  __int64 v35; // rdi
  char v36; // si
  __int64 v37; // rcx
  __int64 *v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  struct _TEB *v46; // rdi
  NTSTATUS v47; // ecx
  __int64 v48; // rax
  __int64 *v49; // r8
  _BYTE *v50; // rax
  unsigned __int64 v51; // rax
  signed __int64 v52; // rcx
  unsigned __int64 v53; // rtt
  __int64 v54; // r14
  ULONG_PTR v55; // rdx
  unsigned __int8 *v56; // rdi
  _BYTE *v57; // rcx
  _BYTE *v58; // rcx
  unsigned __int8 *v59; // rdi
  _BYTE *v60; // rcx
  unsigned __int64 v61; // r8
  __int64 *v62; // rax
  unsigned __int64 v63; // r8
  _BYTE *v64; // r14
  unsigned int v65; // ecx
  SIZE_T v66; // rax
  __int64 ExtraStuffPointer; // rdi
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // rdx
  __int64 *v70; // rcx
  __int16 LFHContext; // ax
  __int64 v72; // rcx
  __int64 *v73; // rdi
  __int64 v74; // rdx
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdi
  void *v77; // r8
  unsigned __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // rax
  SIZE_T v81; // rdi
  _BYTE *v82; // rcx
  __int64 v84; // rax
  unsigned __int64 v85; // r10
  char v86; // r11
  char v87; // [rsp+40h] [rbp-A8h]
  char v88; // [rsp+41h] [rbp-A7h]
  char v89; // [rsp+42h] [rbp-A6h]
  __int64 *v90; // [rsp+48h] [rbp-A0h] BYREF
  int v91[2]; // [rsp+50h] [rbp-98h]
  int v92; // [rsp+58h] [rbp-90h]
  unsigned __int64 v93; // [rsp+60h] [rbp-88h]
  unsigned __int64 v94; // [rsp+68h] [rbp-80h]
  _DWORD *v95; // [rsp+70h] [rbp-78h]
  unsigned __int64 v96; // [rsp+78h] [rbp-70h]
  __int64 v97; // [rsp+80h] [rbp-68h]
  unsigned __int64 v98; // [rsp+88h] [rbp-60h]
  __int64 v99; // [rsp+90h] [rbp-58h]
  int v100; // [rsp+98h] [rbp-50h]
  __int64 v101; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v102; // [rsp+A8h] [rbp-40h]
  __int64 v105; // [rsp+108h] [rbp+20h] BYREF

  v6 = a4;
  v93 = a4;
  v90 = 0LL;
  v9 = 0;
  LODWORD(v94) = 0;
  v10 = a4 >> 4;
  if ( (a2 & 0x7D010F60) != 0 || a3 >= 0x80000000 )
  {
    *a6 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    if ( (a2 & 0x61000000) != 0 && (a2 & 0x10000000) == 0 )
    {
      return RtlDebugAllocateHeap((char *)a1, a2, a3);
    }
    v92 = 0;
    v84 = a3;
    if ( !a3 )
    {
      v84 = 1LL;
    }
    v6 = *(_QWORD *)(a1 + 264) & (v84 + *(_QWORD *)(a1 + 256));
    if ( v6 < 0x20 )
    {
      v6 = 32LL;
    }
    if ( (a2 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) )
    {
      v85 = v6 + 16;
      v6 += 16LL;
      v86 = 3;
    }
    else
    {
      v85 = v6;
      v86 = 1;
    }
    v12 = v85 >> 4;
    *(_QWORD *)v91 = v12;
    v89 = 1;
    v11 = (a2 >> 4) & 0xE1 | v86;
    v88 = v11;
  }
  else
  {
    v92 = 1;
    v11 = 1;
    v88 = 1;
    if ( v10 < 2 )
    {
      v6 = a4 + 16;
      v12 = 2LL;
      *(_QWORD *)v91 = 2LL;
    }
    else
    {
      v12 = a4 >> 4;
      *(_QWORD *)v91 = a4 >> 4;
    }
    *a6 = 3;
    v89 = 0;
  }
  v87 = 0;
  v13 = 0LL;
  v95 = 0LL;
  v14 = 0LL;
  v99 = 0LL;
  v15 = v6;
  v96 = v6;
  v16 = a2 & 0x800000;
  if ( (a2 & 0x800000) != 0 && (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    v88 = v11 | 8;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      if ( byte_1801C8928 )
      {
        v46 = NtCurrentTeb();
        v46->LastStatusValue = -1073741420;
        v47 = STATUS_POSSIBLE_DEADLOCK;
        goto LABEL_93;
      }
      LODWORD(v94) = 1;
      v100 = 1;
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v87 = 1;
    if ( (*(_DWORD *)(a1 + 120) & 0x30000000) != 0 )
    {
      RtlpPerformHeapMaintenance(a1);
    }
    v12 = *(_QWORD *)v91;
    a4 = v93;
    v9 = v94;
    v15 = v96;
  }
  if ( v12 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    {
      v105 = v15 + 56;
      v13 = 0LL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                           (v15 + 4151) & 0xFFFFFFFFFFFFF000uLL,
                           *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                           a1,
                           (__int64 *)(a1 + 376)) )
      {
        v51 = qword_1801C3F00;
        do
        {
          v52 = v51 ^ (v51 >> 12) ^ ((v51 ^ (v51 >> 12)) << 25) ^ ((v51 ^ (v51 >> 12) ^ ((v51 ^ (v51 >> 12)) << 25)) >> 27);
          v53 = v51;
          v51 = _InterlockedCompareExchange64(&qword_1801C3F00, v52, v51);
        }
        while ( v53 != v51 );
        v14 = (__int64)RtlpHpAllocVirtBlockCommitFirst(
                         a1,
                         &v105,
                         (unsigned __int64)((-3 * (_BYTE)v52) & 0xF) << 12,
                         (ULONG_PTR *)&v90);
        v99 = v14;
        if ( !v14 )
        {
          v95 = 0LL;
          ++*(_DWORD *)(a1 + 640);
          goto LABEL_88;
        }
        v54 = v105;
        *(_WORD *)(v14 + 56) = v105 - a3;
        *(_BYTE *)(v14 + 58) = v88 | 2;
        *(_QWORD *)(v14 + 32) = v54;
        v55 = (ULONG_PTR)v90;
        *(_QWORD *)(v14 + 40) = v90;
        *(_BYTE *)(v14 + 63) = 4;
        *(_QWORD *)(a1 + 600) += v54;
        *(_QWORD *)(a1 + 592) += v55;
        v56 = (_BYTE *)(&SharedUserData + 896);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v57 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v57 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v57 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapCommit(a1, v14, v54, 9);
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v58 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v58 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v58 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v56 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapExtendEvent(a1, v14, v54, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v56);
        }
        v59 = (_BYTE *)(&SharedUserData + 906);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v60 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v60 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v60 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v59 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          RtlpLogHeapExtendEvent(a1, v14, v54, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v59);
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
        {
          *(_WORD *)(v14 + 16) = RtlLogStackBackTraceEx(1);
        }
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
        {
          *(_WORD *)(v14 + 18) = RtlpUpdateTagEntry(a1, (unsigned __int8)(a2 >> 18), 0LL, *(_QWORD *)(v14 + 32) >> 4, 1);
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          *(_BYTE *)(v14 + 59) = *(_BYTE *)(v14 + 56) ^ *(_BYTE *)(v14 + 57) ^ *(_BYTE *)(v14 + 58);
          *(_DWORD *)(v14 + 56) ^= *(_DWORD *)(a1 + 136);
        }
        v61 = a1 + 272;
        v62 = *(__int64 **)(a1 + 280);
        if ( *v62 == a1 + 272 )
        {
          *(_QWORD *)v14 = v61;
          *(_QWORD *)(v14 + 8) = v62;
          *v62 = v14;
          *(_QWORD *)(a1 + 280) = v14;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, v61, 0LL, *v62, 0LL);
        }
        v13 = (_DWORD *)(v14 + 64);
      }
      goto LABEL_87;
    }
LABEL_86:
    v13 = 0LL;
LABEL_87:
    v95 = v13;
    goto LABEL_88;
  }
  if ( !v16 )
  {
    if ( v10 >= *(unsigned __int16 *)(a1 + 432) )
    {
      if ( a3 <= RtlpLargestLfhBlock )
      {
        v48 = *(_BYTE *)(a1 + 418) == 2 ? *(_QWORD *)(a1 + 408) : 0LL;
        if ( !v48 && *(_BYTE *)(a1 + 419) == 2 )
        {
          *(_DWORD *)(a1 + 120) |= 0x20000000u;
        }
      }
    }
    else if ( a3 <= RtlpLargestLfhBlock )
    {
      v93 = a4 >> 7;
      LODWORD(v105) = v10 & 7;
      if ( ((unsigned __int8)(1 << (v10 & 7)) & *(_BYTE *)((a4 >> 7) + a1 + 434)) == 0 )
      {
        v17 = *(_QWORD *)(a1 + 424);
        *(_WORD *)(v17 + 2 * v10) += 33;
        v18 = *(_WORD *)(v17 + 2 * v10);
        if ( v9 || ((v18 & 0x1Fu) > 0x10 || v18 > 0xFF00u ? (v19 = 1) : (v19 = 0), v19) )
        {
          v69 = a3;
          if ( !a3 )
          {
            v69 = 1LL;
          }
          if ( *(_BYTE *)(a1 + 418) == 2 )
          {
            v70 = *(__int64 **)(a1 + 408);
          }
          else
          {
            v70 = 0LL;
          }
          LFHContext = RtlpGetLFHContext(v70, v69);
          if ( LFHContext == -1 )
          {
            if ( *(_BYTE *)(a1 + 418) == 2 )
            {
              v79 = *(_QWORD *)(a1 + 408);
            }
            else
            {
              v79 = 0LL;
            }
            if ( !v79 )
            {
              *(_DWORD *)(a1 + 120) |= 0x20000000u;
            }
          }
          else
          {
            *(_WORD *)(v17 + 2 * v10) = LFHContext;
            *(_BYTE *)(v93 + a1 + 434) |= 1 << v105;
            ++*(_DWORD *)(a1 + 664);
          }
          v12 = *(_QWORD *)v91;
        }
      }
    }
  }
  if ( a5 )
  {
    v20 = *a5;
    if ( *a5 )
    {
      v22 = (unsigned __int64)(v20 - 2);
      if ( *(_DWORD *)(a1 + 124) )
      {
        *((_DWORD *)v20 - 2) ^= *(_DWORD *)(a1 + 136);
        if ( *((_BYTE *)v20 - 5) != (*((_BYTE *)v20 - 8) ^ (unsigned __int8)(*((_BYTE *)v20 - 7) ^ *((_BYTE *)v20 - 6))) )
        {
          RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v20 - 2));
        }
      }
      v37 = *v20;
      v105 = v37;
      v38 = (__int64 *)v20[1];
      v90 = v38;
      v39 = *(_QWORD *)(v37 + 8);
      v40 = *v38;
      if ( (__int64 *)*v38 == v20 && v40 == v39 )
      {
        *(_QWORD *)(a1 + 192) -= *((unsigned __int16 *)v20 - 4);
        v41 = *(_QWORD *)(a1 + 312);
        if ( v41 )
        {
          v96 = 0LL;
          v42 = *((unsigned __int16 *)v20 - 4);
          while ( 1 )
          {
            v43 = *(unsigned int *)(v41 + 8);
            if ( v42 < v43 )
            {
              break;
            }
            if ( !*(_QWORD *)v41 )
            {
              v42 = (unsigned int)(v43 - 1);
              break;
            }
            v41 = *(_QWORD *)v41;
          }
          v96 = v42;
          RtlpHeapRemoveListEntry(a1, v41, 1, v20, v42, *((unsigned __int16 *)v20 - 4));
          v37 = v105;
          v38 = v90;
        }
        *v38 = v37;
        *(_QWORD *)(v37 + 8) = v38;
        if ( (*((_BYTE *)v20 - 6) & 8) == 0 || RtlpCommitBlock(a1, (__int64)(v20 - 2)) )
        {
          goto LABEL_40;
        }
        RtlpDeCommitFreeBlock(a1, (unsigned __int64)(v20 - 2), *((unsigned __int16 *)v20 - 4), 1);
      }
      else
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v20, v39, v40, 0LL);
      }
      v46 = NtCurrentTeb();
      v46->LastStatusValue = -1073741801;
      v47 = STATUS_NO_MEMORY;
LABEL_93:
      v46->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v47);
      goto LABEL_88;
    }
  }
  Entry = RtlpFindEntry(a1, v12);
  if ( (__int64 *)(a1 + 336) == Entry )
  {
    goto LABEL_85;
  }
  v22 = (unsigned __int64)(Entry - 2);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *((_DWORD *)Entry - 2) ^= *(_DWORD *)(a1 + 136);
    if ( *((_BYTE *)Entry - 5) != (*((_BYTE *)Entry - 8) ^ (unsigned __int8)(*((_BYTE *)Entry - 7) ^ *((_BYTE *)Entry - 6))) )
    {
      RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(Entry - 2));
    }
  }
  v23 = *((unsigned __int16 *)Entry - 4);
  if ( v23 < *(_QWORD *)v91 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_BYTE *)Entry - 5) = *((_BYTE *)Entry - 8) ^ *((_BYTE *)Entry - 7) ^ *((_BYTE *)Entry - 6);
      *((_DWORD *)Entry - 2) ^= *(_DWORD *)(a1 + 136);
    }
LABEL_85:
    v50 = RtlpExtendHeap(a1, v6);
    v22 = (unsigned __int64)v50;
    if ( v50 )
    {
      v49 = (__int64 *)(v50 + 16);
      v72 = *((_QWORD *)v50 + 2);
      v105 = v72;
      v73 = (__int64 *)*((_QWORD *)v50 + 3);
      v90 = v73;
      v26 = *(_QWORD *)(v72 + 8);
      v27 = *v73;
      if ( (__int64 *)*v73 == v49 && v27 == v26 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v22 + 8);
        v74 = *(_QWORD *)(a1 + 312);
        if ( v74 )
        {
          v94 = 0LL;
          v75 = *(unsigned __int16 *)(v22 + 8);
          while ( 1 )
          {
            v76 = *(unsigned int *)(v74 + 8);
            if ( v75 < v76 )
            {
              break;
            }
            if ( !*(_QWORD *)v74 )
            {
              v75 = (unsigned int)(v76 - 1);
              break;
            }
            v74 = *(_QWORD *)v74;
          }
          v94 = v75;
          RtlpHeapRemoveListEntry(a1, v74, 1, v49, v75, *(unsigned __int16 *)(v22 + 8));
          v72 = v105;
          v73 = v90;
        }
        *v73 = v72;
        *(_QWORD *)(v72 + 8) = v73;
        if ( (*(_BYTE *)(v22 + 10) & 8) != 0 && !RtlpCommitBlock(a1, v22) )
        {
          v63 = *(unsigned __int16 *)(v22 + 8);
          goto LABEL_121;
        }
LABEL_40:
        v31 = *(_BYTE *)(v22 + 10);
        LOBYTE(v105) = v31;
        if ( !v92 && (v31 & 4) != 0 )
        {
          v97 = 0LL;
          v80 = 16LL * *(unsigned __int16 *)(v22 + 8);
          v81 = v80 - 32;
          v97 = v80 - 32;
          if ( (v31 & 2) != 0 && v81 > 4 )
          {
            v81 = v80 - 36;
            v97 = v80 - 36;
          }
          v90 = (__int64 *)RtlCompareMemoryUlong((PVOID)(v22 + 32), v81, 0xFEEEFEEE);
          if ( v90 != (__int64 *)v81 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)v22,
              (char *)v90 + v22 + 32);
            RtlpBreakPointHeap();
          }
          v31 = v105;
        }
        if ( (*(_BYTE *)(v22 + 10) & 1) != 0 )
        {
          RtlpLogHeapFailure(3, a1, v22, 0LL, 0LL, 0LL);
          goto LABEL_88;
        }
        *(_BYTE *)(v22 + 10) = v88;
        v32 = *(_QWORD *)v91;
        v33 = *(unsigned __int16 *)(v22 + 8) - *(_QWORD *)v91;
        *(_WORD *)(v22 + 8) = v91[0];
        v34 = v6 - a3;
        v105 = v34;
        if ( v34 >= 0x3F )
        {
          *(_BYTE *)(v22 + 16 * v32) = v34;
          *(_DWORD *)(v22 + 16 * v32 + 1) = *(_DWORD *)((char *)&v105 + 1);
          *(_WORD *)(v22 + 16 * v32 + 5) = *(_WORD *)((char *)&v105 + 5);
          *(_BYTE *)(v22 + 16 * v32 + 7) = HIBYTE(v105);
          *(_BYTE *)(v22 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v22 + 15) = v34;
        }
        *(_BYTE *)(v22 + 11) = 0;
        if ( !v33 )
        {
          goto LABEL_45;
        }
        if ( v33 == 1 )
        {
          ++*(_WORD *)(v22 + 8);
          v68 = v34 + 16;
          v105 = v68;
          if ( v68 >= 0x3F )
          {
            *(_BYTE *)(v22 + 16 * v32 + 16) = v68;
            *(_DWORD *)(v22 + 16 * v32 + 17) = v68 >> 8;
            *(_WORD *)(v22 + 16 * v32 + 21) = HIDWORD(v68) >> 8;
            *(_BYTE *)(v22 + 16 * v32 + 23) = HIBYTE(v68);
            *(_BYTE *)(v22 + 15) = 63;
          }
          else
          {
            *(_BYTE *)(v22 + 15) = v68;
          }
          goto LABEL_45;
        }
        v44 = *(unsigned __int8 *)(v22 + 14);
        v45 = (_BYTE)v44 ? (v22 & 0xFFFFFFFFFFFF0000uLL) - (v44 << 16) + 0x10000 : a1;
        if ( RtlpCreateSplitBlock(a1, v45, v22 + 16 * v32, v31, v89, v32, v33) )
        {
LABEL_45:
          v13 = (_DWORD *)(v22 + 16);
          v95 = (_DWORD *)(v22 + 16);
          v35 = 16LL * *(unsigned __int16 *)(v22 + 8);
          v101 = v35;
          if ( (*(_BYTE *)(v22 + 15) & 0x3F) == 0x3F )
          {
            v35 -= 8LL;
            v101 = v35;
          }
          if ( v92 )
          {
            if ( *(_DWORD *)(a1 + 124) )
            {
              *(_BYTE *)(v22 + 11) = *(_BYTE *)(v22 + 8) ^ *(_BYTE *)(v22 + 9) ^ *(_BYTE *)(v22 + 10);
              *(_DWORD *)(v22 + 8) ^= *(_DWORD *)(a1 + 136);
            }
            v36 = v87;
            if ( v87 )
            {
              RtlpUpdateHeapWatermarks(a1);
              RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
              v36 = 0;
            }
            if ( (a2 & 8) != 0 )
            {
              memset_thunk_772440563353939046(v13, 0, v35 - 8);
            }
            goto LABEL_200;
          }
          v64 = (_BYTE *)(a1 + 112);
          v65 = a2;
          if ( (a2 & 8) != 0 )
          {
            memset_thunk_772440563353939046((void *)(v22 + 16), 0, v35 - 8);
          }
          else
          {
            if ( (*v64 & 0x40) == 0 )
            {
              goto LABEL_126;
            }
            v66 = a3;
            v77 = (void *)(v22 + 16);
            v102 = v22 + 16;
            v78 = (a3 & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
            v98 = v78;
            if ( (a3 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
            {
              goto LABEL_127;
            }
            if ( ((unsigned __int8)v13 & 4) != 0 )
            {
              *v13 = -1163005939;
              v98 = --v78;
              if ( !v78 )
              {
                goto LABEL_126;
              }
              v77 = (void *)(v22 + 20);
              v102 = v22 + 20;
            }
            memset64(v77, 0xBAADF00DBAADF00DuLL, v78 >> 1);
            if ( (v78 & 1) != 0 )
            {
              *((_DWORD *)v77 + v78 - 1) = -1163005939;
            }
          }
          v65 = a2;
LABEL_126:
          v66 = a3;
LABEL_127:
          if ( (*v64 & 0x20) != 0 )
          {
            *(__m128i *)(v66 + v22 + 16) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
            *(_BYTE *)(v22 + 10) |= 4u;
          }
          *(_BYTE *)(v22 + 11) = 0;
          if ( (*(_BYTE *)(v22 + 10) & 2) != 0 )
          {
            ExtraStuffPointer = RtlpGetExtraStuffPointer(v22);
            *(_OWORD *)ExtraStuffPointer = 0LL;
            if ( (*(_DWORD *)v64 & 0x8000000) != 0 )
            {
              *(_WORD *)ExtraStuffPointer = RtlLogStackBackTraceEx(1);
            }
            if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
            {
              *(_WORD *)(ExtraStuffPointer + 2) = RtlpUpdateTagEntry(
                                                    a1,
                                                    (a2 >> 18) & 0xFFF,
                                                    0LL,
                                                    *(unsigned __int16 *)(v22 + 8),
                                                    0);
            }
          }
          else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            *(_BYTE *)(v22 + 11) = RtlpUpdateTagEntry(
                                     a1,
                                     (unsigned __int8)(v65 >> 18),
                                     0LL,
                                     *(unsigned __int16 *)(v22 + 8),
                                     0);
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v22 + 11) = *(_BYTE *)(v22 + 8) ^ *(_BYTE *)(v22 + 9) ^ *(_BYTE *)(v22 + 10);
            *(_DWORD *)(v22 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          goto LABEL_88;
        }
        v46 = NtCurrentTeb();
        v46->LastStatusValue = -1073741764;
        v47 = STATUS_DATA_OVERRUN;
        goto LABEL_93;
      }
      goto LABEL_82;
    }
    goto LABEL_86;
  }
  v24 = *Entry;
  v105 = v24;
  v25 = (__int64 *)Entry[1];
  v90 = v25;
  v26 = *(_QWORD *)(v24 + 8);
  v27 = *v25;
  if ( (__int64 *)*v25 == Entry && v27 == v26 )
  {
    *(_QWORD *)(a1 + 192) -= v23;
    v28 = *(_QWORD *)(a1 + 312);
    if ( v28 )
    {
      v93 = 0LL;
      v29 = *((unsigned __int16 *)Entry - 4);
      while ( 1 )
      {
        v30 = *(unsigned int *)(v28 + 8);
        if ( v29 < v30 )
        {
          break;
        }
        if ( !*(_QWORD *)v28 )
        {
          v29 = (unsigned int)(v30 - 1);
          break;
        }
        v28 = *(_QWORD *)v28;
      }
      v93 = v29;
      RtlpHeapRemoveListEntry(a1, v28, 1, Entry, v29, *((unsigned __int16 *)Entry - 4));
      v24 = v105;
      v25 = v90;
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    if ( (*((_BYTE *)Entry - 6) & 8) != 0 && !RtlpCommitBlock(a1, (__int64)(Entry - 2)) )
    {
      v63 = *((unsigned __int16 *)Entry - 4);
LABEL_121:
      RtlpDeCommitFreeBlock(a1, v22, v63, 1);
      goto LABEL_88;
    }
    goto LABEL_40;
  }
  v49 = Entry;
LABEL_82:
  RtlpLogHeapFailure(13, a1, (unsigned __int64)v49, v26, v27, 0LL);
LABEL_88:
  v36 = v87;
LABEL_200:
  if ( v36 )
  {
    if ( v13 && !v14 )
    {
      RtlpUpdateHeapWatermarks(a1);
    }
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v82 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v82 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v82 && v13 )
  {
    if ( v14 )
    {
      RtlpHeapLogRangeReserve(a1, v14 & 0xFFFFFFFFFFFF0000uLL, *(_QWORD *)(v14 + 40));
    }
  }
  return (char *)v13;
}
