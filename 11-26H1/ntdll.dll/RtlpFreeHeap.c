/*
 * XREFs of RtlpFreeHeap
 * Callers:
 *     RtlpFreeNTHeapInternal
 * Callees:
 *     RtlDebugFreeHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapLogRangeRelease
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

__int64 __fastcall RtlpFreeHeap(__int64 a1, int a2, unsigned __int64 a3, char *a4)
{
  unsigned __int64 v5; // rsi
  int v7; // edi
  unsigned int v8; // r13d
  int v9; // r15d
  unsigned __int8 *v10; // r14
  _BYTE *v11; // rcx
  __int64 **v12; // rcx
  char v13; // al
  unsigned __int16 v14; // cx
  unsigned __int64 v15; // r8
  _QWORD *v16; // r13
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  _BYTE *v21; // r14
  unsigned __int64 v22; // r12
  _QWORD **v23; // rdi
  _QWORD *Entry; // r8
  _DWORD *v25; // r15
  int v26; // eax
  _QWORD *v27; // r12
  __int64 *v28; // rax
  _BYTE *v29; // rdi
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r8
  __int64 v33; // r15
  __int64 v34; // r12
  __int64 v35; // rax
  __int64 *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rdx
  _BYTE *v39; // rcx
  _BYTE *v40; // rcx
  unsigned __int8 *v41; // rdi
  _BYTE *v42; // rcx
  unsigned __int16 v43; // dx
  struct _TEB *v44; // rdi
  unsigned __int64 v45; // rax
  _DWORD *v46; // r8
  unsigned __int64 v47; // rdx
  _QWORD **v48; // rdi
  _QWORD *v49; // r8
  __int64 *v50; // rax
  unsigned __int64 v51; // r8
  int v52; // eax
  __int64 v53; // r14
  char v55; // [rsp+40h] [rbp-88h]
  char v56; // [rsp+41h] [rbp-87h]
  unsigned __int16 updated; // [rsp+48h] [rbp-80h]
  ULONG_PTR v58; // [rsp+50h] [rbp-78h] BYREF
  signed __int64 v59; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int64 v60; // [rsp+60h] [rbp-68h]
  unsigned __int64 v61; // [rsp+68h] [rbp-60h]
  unsigned __int64 v62; // [rsp+70h] [rbp-58h]
  unsigned __int64 v63; // [rsp+78h] [rbp-50h]
  int v64; // [rsp+88h] [rbp-40h]
  int v65; // [rsp+98h] [rbp-30h]

  v5 = a3;
  v58 = 0LL;
  v59 = 0LL;
  if ( a1 == a3 )
  {
    RtlpLogHeapFailure(9, a1, a3, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v7 = *(_DWORD *)(a1 + 116) | a2;
  if ( (v7 & 0x7D010F60) != 0 )
  {
    v56 = 0;
    v9 = 4;
    if ( (v7 & 0x61000000) != 0 && (v7 & 0x10000000) == 0 )
    {
      return RtlDebugFreeHeap((PRTL_CRITICAL_SECTION *)a1, v7, a4);
    }
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v56 = 1;
    v9 = 3;
  }
  v55 = 0;
  updated = 0;
  v10 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v11
    && (NtCurrentPeb()->TracingFlags & 1) != 0
    && ((*(_BYTE *)(v5 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 17))) & 8) == 0 )
  {
    RtlpLogHeapFreeEvent(a1, (__int64)a4, v9);
  }
  if ( (v7 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v5 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v5);
      }
    }
  }
  else
  {
    if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      if ( byte_1801C8928 )
      {
        v44 = NtCurrentTeb();
        v44->LastStatusValue = -1073741420;
        v44->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_POSSIBLE_DEADLOCK);
        v8 = 0;
        goto LABEL_140;
      }
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v55 = 1;
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v5 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v5);
      }
    }
    v12 = *(__int64 ***)(a1 + 312);
    do
    {
      if ( *(unsigned __int16 *)(v5 + 8) < (unsigned __int64)*((unsigned int *)v12 + 2) )
      {
        break;
      }
      v12 = (__int64 **)*v12;
    }
    while ( v12 );
  }
  v13 = *(_BYTE *)(v5 + 10);
  if ( (v13 & 8) != 0 )
  {
    *(_BYTE *)(v5 + 10) = v13 & 0xF7;
  }
  if ( *(_BYTE *)(v5 + 15) == 4 )
  {
    v33 = v5 - 48;
    v34 = *(_QWORD *)(v5 - 16);
    v59 = (v5 - 48) & 0xFFFFFFFFFFFF0000uLL;
    *(_QWORD *)(a1 + 600) -= v34;
    *(_QWORD *)(a1 + 592) -= *(_QWORD *)(v5 - 8);
    v35 = *(_QWORD *)(v5 - 48);
    v36 = *(__int64 **)(v5 - 40);
    v37 = *(_QWORD *)(v35 + 8);
    v38 = *v36;
    if ( *v36 == v37 && v38 == v33 )
    {
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, v5 - 48, v37, v38, 0LL);
    }
    if ( !v56 && (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
    {
      RtlpUpdateTagEntry(a1, *(_WORD *)(v5 - 30), *(_QWORD *)(v5 - 16) >> 4, 0LL, 3);
    }
    if ( v55 )
    {
      RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v55 = 0;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v39 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v39 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v39 )
    {
      RtlpHeapLogRangeRelease(a1, v59, *(_QWORD *)(v5 - 8));
    }
    v58 = 0LL;
    RtlpSecMemFreeVirtualMemory((__int64)v39, (PVOID *)&v59, &v58, 0x8000u);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v40 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v40 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v40 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      RtlpLogHeapContractEvent(a1, v5 - 48, v34, 16LL * *(_QWORD *)(a1 + 192), 0, 0LL, (HANDLE)*v10);
    }
    v41 = (_BYTE *)(&SharedUserData + 906);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v42 = (char *)NtCurrentPeb()->SharedData + 560;
    }
    else
    {
      v42 = (_BYTE *)(&SharedUserData + 906);
    }
    if ( *v42 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v41 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
      }
      RtlpLogHeapContractEvent(a1, v33, v34, 16LL * *(_QWORD *)(a1 + 192), 0, 0LL, (HANDLE)*v41);
    }
    goto LABEL_140;
  }
  v14 = *(_WORD *)(v5 + 8);
  if ( v14 < *(_WORD *)(a1 + 432)
    && ((unsigned __int8)(1 << (v14 & 7)) & *(_BYTE *)(((unsigned __int64)v14 >> 3) + a1 + 434)) == 0 )
  {
    v18 = *(unsigned __int16 *)(v5 + 8);
    v19 = *(_QWORD *)(a1 + 424);
    v20 = *(_WORD *)(v19 + 2 * v18);
    if ( v20 > 1u )
    {
      *(_WORD *)(v19 + 2 * v18) = v20 - 1;
    }
  }
  if ( !v56 && (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 2) != 0 )
    {
      v43 = *(_WORD *)(v5 + 16LL * *(unsigned __int16 *)(v5 + 8) - 14);
    }
    else
    {
      v43 = *(unsigned __int8 *)(v5 + 11);
    }
    updated = RtlpUpdateTagEntry(a1, v43, *(unsigned __int16 *)(v5 + 8), 0LL, 2);
  }
  v15 = *(unsigned __int16 *)(v5 + 8);
  v58 = v15;
  if ( *(char *)(a1 + 112) >= 0 )
  {
    v5 = RtlpCoalesceFreeBlocks(a1, v5, &v58, 0);
    v15 = v58;
  }
  v16 = (_QWORD *)(a1 + 192);
  v17 = (_QWORD *)(a1 + 184);
  if ( (v15 < *(_QWORD *)(a1 + 176) || v15 + *v16 < *v17)
    && (v15 + *v16 <= *v17 || v15 < 0x100 || *(_WORD *)(a1 + 140) != *(_WORD *)(v5 + 12)) )
  {
    v21 = (_BYTE *)(v5 + 10);
    if ( v15 > 0xFF00 )
    {
      RtlpInsertFreeBlock(a1, v5, v15);
      v25 = (_DWORD *)(a1 + 124);
      v29 = (_BYTE *)(v5 + 8);
      goto LABEL_57;
    }
    v22 = (unsigned __int16)v15;
    if ( v56 )
    {
      *v21 = 0;
      *(_BYTE *)(v5 + 15) = 0;
      v23 = (_QWORD **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        Entry = RtlpFindEntry(a1, (unsigned __int16)v15);
      }
      else
      {
        Entry = *v23;
      }
      v25 = (_DWORD *)(a1 + 124);
      while ( v23 != Entry )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v26 = *((_DWORD *)Entry - 2);
          v64 = v26;
          if ( (v26 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v26 ^= *(_DWORD *)(a1 + 136);
            v64 = v26;
          }
        }
        else
        {
          LOWORD(v26) = *((_WORD *)Entry - 4);
        }
        if ( v22 <= (unsigned __int16)v26 )
        {
          break;
        }
        Entry = (_QWORD *)*Entry;
      }
      v27 = (_QWORD *)(v5 + 16);
      v28 = (__int64 *)Entry[1];
      if ( (_QWORD *)*v28 == Entry )
      {
        *v27 = Entry;
        *(_QWORD *)(v5 + 24) = v28;
        *v28 = (__int64)v27;
        Entry[1] = v27;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v28, 0LL);
      }
      v29 = (_BYTE *)(v5 + 8);
      *v16 += *(unsigned __int16 *)(v5 + 8);
      v30 = *(_QWORD *)(a1 + 312);
      if ( !v30 )
      {
        goto LABEL_55;
      }
      v60 = 0LL;
      v31 = *(unsigned __int16 *)v29;
      while ( 1 )
      {
        v32 = *(unsigned int *)(v30 + 8);
        if ( v31 < v32 )
        {
          break;
        }
        if ( !*(_QWORD *)v30 )
        {
          v31 = (unsigned int)(v32 - 1);
          break;
        }
        v30 = *(_QWORD *)v30;
      }
      v60 = v31;
    }
    else
    {
      *v21 &= 0xF0u;
      *(_BYTE *)(v5 + 15) = 0;
      if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
      {
        v45 = 16LL * (unsigned __int16)v15 - 32;
        v46 = (_DWORD *)(v5 + 32);
        v63 = v5 + 32;
        v47 = (16 * v22 - 32) >> 2;
        v61 = v47;
        if ( v45 >= 4 )
        {
          if ( ((unsigned __int8)v46 & 4) != 0 )
          {
            *v46 = -17891602;
            v61 = --v47;
            v46 = (_DWORD *)(v5 + 36);
            v63 = v5 + 36;
          }
          memset64(v46, 0xFEEEFEEEFEEEFEEEuLL, v47 >> 1);
          if ( (v47 & 1) != 0 )
          {
            v46[v47 - 1] = -17891602;
          }
        }
        *v21 |= 4u;
      }
      v48 = (_QWORD **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        v49 = RtlpFindEntry(a1, v22);
      }
      else
      {
        v49 = *v48;
      }
      v25 = (_DWORD *)(a1 + 124);
      while ( v48 != v49 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v52 = *((_DWORD *)v49 - 2);
          v65 = v52;
          if ( (v52 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v52 ^= *(_DWORD *)(a1 + 136);
            v65 = v52;
          }
        }
        else
        {
          LOWORD(v52) = *((_WORD *)v49 - 4);
        }
        if ( v22 <= (unsigned __int16)v52 )
        {
          break;
        }
        v49 = (_QWORD *)*v49;
      }
      v27 = (_QWORD *)(v5 + 16);
      v50 = (__int64 *)v49[1];
      if ( (_QWORD *)*v50 == v49 )
      {
        *v27 = v49;
        *(_QWORD *)(v5 + 24) = v50;
        *v50 = (__int64)v27;
        v49[1] = v27;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v49, 0LL, *v50, 0LL);
      }
      v29 = (_BYTE *)(v5 + 8);
      *v16 += *(unsigned __int16 *)(v5 + 8);
      v30 = *(_QWORD *)(a1 + 312);
      if ( !v30 )
      {
        goto LABEL_55;
      }
      v62 = 0LL;
      v31 = *(unsigned __int16 *)v29;
      while ( 1 )
      {
        v51 = *(unsigned int *)(v30 + 8);
        if ( v31 < v51 )
        {
          break;
        }
        if ( !*(_QWORD *)v30 )
        {
          v31 = (unsigned int)(v51 - 1);
          break;
        }
        v30 = *(_QWORD *)v30;
      }
      v62 = v31;
    }
    RtlpHeapAddListEntry(a1, v30, 1, (__int64)v27, v31, *(unsigned __int16 *)v29);
LABEL_55:
    if ( *v25 )
    {
      *(_BYTE *)(v5 + 11) = *v29 ^ v29[1] ^ v29[2];
      *(_DWORD *)v29 ^= *(_DWORD *)(a1 + 136);
    }
LABEL_57:
    if ( updated )
    {
      if ( *v25 )
      {
        *(_DWORD *)v29 ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v5 + 11) != (*v29 ^ (unsigned __int8)(v29[1] ^ v29[2])) )
        {
          RtlpAnalyzeHeapFailure(a1, v5);
        }
      }
      *v21 |= 2u;
      v53 = 2LL * *(unsigned __int16 *)v29;
      if ( *v25 )
      {
        *(_BYTE *)(v5 + 11) = *v29 ^ v29[1] ^ v29[2];
        *(_DWORD *)v29 ^= *(_DWORD *)(a1 + 136);
      }
      *(_DWORD *)(v5 + 8 * v53 - 4) = updated;
      if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
      {
        v8 = 1;
        *(_WORD *)(v5 + 8 * v53 - 2) = RtlLogStackBackTraceEx(1);
        goto LABEL_140;
      }
    }
    goto LABEL_30;
  }
  RtlpDeCommitFreeBlock(a1, v5, v15, 0);
LABEL_30:
  v8 = 1;
LABEL_140:
  if ( v55 )
  {
    RtlpUpdateHeapWatermarks(a1);
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return v8;
}
