/*
 * XREFs of RtlpHpTagReAllocateHeap
 * Callers:
 *     RtlReAllocateHeapFull
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpHpExtrasGet
 *     RtlpHpReAllocateHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpTagContextUpdate
 *     RtlpHpTaggableHeap
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpValidateLFHBlock
 *     RtlRaiseException
 *     RtlSizeHeap
 */

unsigned __int64 __fastcall RtlpHpTagReAllocateHeap(__int64 a1, char *BaseAddress, unsigned __int64 a3, int a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // r12
  __int64 v9; // rcx
  int v10; // r9d
  bool v11; // zf
  struct _TEB *v12; // r10
  unsigned int v13; // r11d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  int v18; // r15d
  int v19; // r15d
  void *v20; // rcx
  unsigned __int64 Heap; // rsi
  unsigned int v23; // edx
  int v24; // ecx
  int v25; // edx
  unsigned __int16 *v26; // rax
  int v27; // r15d
  unsigned __int64 v28; // r14
  unsigned __int16 v29; // r14
  int v30; // r12d
  char *v31; // rbx
  BOOL v32; // eax
  __int64 v33; // r9
  struct _TEB *v34; // rbx
  bool v35; // al
  __int64 v36; // rcx
  __int64 v37; // rdx
  NTSTATUS v38; // esi
  struct _TEB *v39; // rbx
  int v40; // edx
  int v41; // eax
  char v42; // cl
  __int16 v43; // r14
  char *v44; // rcx
  char v45; // cl
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // r8d
  __int64 v49; // rax
  unsigned __int64 v50; // rdx
  bool v51; // cf
  struct _TEB *v52; // rbx
  NTSTATUS v53; // r14d
  __int64 v54; // r9
  unsigned __int64 v55; // rax
  SIZE_T v56; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v57; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v58; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  v58 = 0;
  v60 = 0LL;
  v6 = a3;
  if ( RtlpHpTaggableHeap(a1) )
  {
    v26 = (unsigned __int16 *)RtlpHpExtrasGet(
                                (_RTL_SRWLOCK *)v9,
                                (unsigned __int64)BaseAddress,
                                *(_DWORD *)(v9 + 20),
                                (unsigned __int64 *)&v60);
    if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v58 = *v26;
    }
  }
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    if ( !BaseAddress )
    {
      goto LABEL_48;
    }
    v27 = *(_DWORD *)(a1 + 116) | a4;
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      Heap = (unsigned __int64)RtlDebugReAllocateHeap((char *)a1, v27, BaseAddress, v6);
      goto LABEL_11;
    }
    v28 = v6;
    v56 = v6;
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
    {
      v4 = RtlpProbeUserBufferSafe(a1, (unsigned __int64)BaseAddress);
    }
    else if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
    {
      RtlpLogHeapFailure(9, a1, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    }
    else
    {
      v4 = (unsigned __int64)(BaseAddress - 16);
      _m_prefetchw(BaseAddress - 16);
      if ( *(BaseAddress - 1) == 5 )
      {
        v4 -= 16LL * (unsigned __int8)*(BaseAddress - 2);
      }
      if ( (*(_BYTE *)(v4 + 15) & 0x3F) == 0 )
      {
        RtlpLogHeapFailure(8, a1, v4, 0LL, 0LL, 0LL);
        v4 = 0LL;
      }
    }
    if ( !v4 )
    {
      v38 = STATUS_ACCESS_VIOLATION;
      goto LABEL_61;
    }
    v29 = 0;
    if ( *(BaseAddress - 1) != 5 )
    {
      v30 = 0;
LABEL_42:
      v31 = RtlpReAllocateHeap(a1, v27 | 2u, BaseAddress, v56);
      v32 = RtlpHpStackLoggingEnabled(a1);
      if ( v31 )
      {
        if ( v32 && (v27 & 0x10000000) == 0 )
        {
          RtlpHpStackTraceRemoveStack((__int64)v20, (__int64)BaseAddress);
          RtlpHpStackTraceAddStack(a1, (__int64)v31);
        }
        if ( v30 )
        {
          Heap = RtlpSetupExtendedBlock(a1, v27, (__int64)v31, v33, v29, v30);
          RtlpCallInterceptRoutine(v30, (HANDLE)a1, Heap, 6, (__int64)v31);
          goto LABEL_46;
        }
LABEL_45:
        Heap = (unsigned __int64)v31;
LABEL_46:
        v6 = a3;
        goto LABEL_11;
      }
      v57 = v56 - v29;
      if ( v30 )
      {
        RtlSizeHeap(v20, 0, BaseAddress);
        v55 = RtlpSetupExtendedBlock(a1, v27, (__int64)BaseAddress, v54, v29, v30);
        RtlpCallInterceptRoutine(v30, (HANDLE)a1, v55, 6, (__int64)BaseAddress);
      }
      v28 = v57;
      goto LABEL_74;
    }
    if ( *(char *)(v4 + 15) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 124)
        || (v40 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v4 + 8),
            v35 = 0,
            HIBYTE(v40) == (BYTE2(v40) ^ (unsigned __int8)(BYTE1(v40) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v4 + 8)))) )
      {
        v35 = 1;
      }
    }
    else
    {
      v35 = RtlpValidateLFHBlock(a1, v4);
    }
    if ( !v35 )
    {
      goto LABEL_60;
    }
    if ( *(char *)(v4 + 15) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v36) = *(_DWORD *)(v4 + 8);
        if ( ((unsigned int)v36 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v36) = *(_DWORD *)(a1 + 136) ^ v36;
        }
      }
      else
      {
        LOWORD(v36) = *(_WORD *)(v4 + 8);
      }
    }
    else
    {
      v36 = (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v4 + 8) ^ (v4 >> 4))
          ? 0LL
          : *(_QWORD *)(v4
                      - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v4 + 8) ^ (unsigned int)(v4 >> 4)) >> 12));
      LOWORD(v36) = *(_WORD *)(v36 + 36);
    }
    if ( *(_BYTE *)(v4 + 15) == 4 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v41 = *(_DWORD *)(v4 + 8);
        if ( (v41 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          v41 ^= *(_DWORD *)(a1 + 136);
        }
      }
      else
      {
        LOWORD(v41) = *(_WORD *)(v4 + 8);
      }
      v37 = (unsigned __int16)v36 + *(_QWORD *)(v4 - 16) - (unsigned __int16)v41;
    }
    else
    {
      v37 = 16LL * (unsigned __int16)v36;
    }
    if ( v37 + v4 < (unsigned __int64)BaseAddress )
    {
LABEL_60:
      RtlpLogHeapFailure(3, a1, v4, (__int64)BaseAddress, 0LL, 0LL);
      v38 = STATUS_INVALID_PARAMETER;
      v28 = v6;
      goto LABEL_61;
    }
    v30 = *((_DWORD *)BaseAddress - 2);
    if ( (v27 & 0x3C000102) != 0 )
    {
      goto LABEL_42;
    }
    v42 = *(BaseAddress - 1);
    if ( v42 == 5 )
    {
      v43 = (unsigned __int8)*(BaseAddress - 2);
    }
    else
    {
      if ( (v42 & 0x40) == 0 )
      {
        v29 = 0;
        goto LABEL_84;
      }
      v43 = v42 & 0x3F;
    }
    v29 = 16 * v43;
LABEL_84:
    v61 = v29;
    if ( a3 + v29 < a3 )
    {
      v28 = a3;
LABEL_74:
      v38 = STATUS_NO_MEMORY;
      goto LABEL_61;
    }
    v56 = a3 + v29;
    if ( v42 == 5 )
    {
      v44 = &BaseAddress[-16 * (unsigned __int8)*(BaseAddress - 2)];
    }
    else
    {
      v44 = 0LL;
    }
    if ( (int)RtlpCallInterceptRoutine(v30, (HANDLE)a1, (unsigned __int64)BaseAddress, 5, (__int64)v44) >= 0 )
    {
      v45 = *(_BYTE *)(v4 + 15);
      if ( v45 == 4 )
      {
        if ( (v27 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
        {
          RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          *(_DWORD *)(v4 + 8) ^= *(_DWORD *)(a1 + 136);
          if ( *(_BYTE *)(v4 + 11) != (*(_BYTE *)(v4 + 8) ^ (unsigned __int8)(*(_BYTE *)(v4 + 9) ^ *(_BYTE *)(v4 + 10))) )
          {
            RtlpAnalyzeHeapFailure(a1, v4);
          }
        }
        *(_WORD *)(v4 + 8) -= v29;
        if ( *(_DWORD *)(a1 + 124) )
        {
          *(_BYTE *)(v4 + 11) = *(_BYTE *)(v4 + 8) ^ *(_BYTE *)(v4 + 9) ^ *(_BYTE *)(v4 + 10);
          *(_DWORD *)(v4 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        if ( (v27 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
        {
          RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
        }
      }
      else
      {
        if ( v45 == 5 )
        {
          v47 = (unsigned __int16)(*(_WORD *)(v4 + 12) ^ *(_WORD *)(a1 + 140));
        }
        else if ( (v45 & 0x40) != 0 )
        {
          v47 = *(unsigned __int16 *)(v4 + 16LL * (v45 & 0x3F) + 12);
        }
        else if ( (v45 & 0x3F) == 0x3F )
        {
          if ( v45 >= 0 )
          {
            if ( *(_DWORD *)(a1 + 124) )
            {
              LODWORD(v46) = *(_DWORD *)(v4 + 8);
              if ( ((unsigned int)v46 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                LODWORD(v46) = *(_DWORD *)(a1 + 136) ^ v46;
              }
            }
            else
            {
              LOWORD(v46) = *(_WORD *)(v4 + 8);
            }
          }
          else
          {
            if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v4 + 8) ^ (v4 >> 4)) )
            {
              v46 = 0LL;
            }
            else
            {
              v46 = *(_QWORD *)(v4
                              - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v4 + 8) ^ (unsigned int)(v4 >> 4)) >> 12));
            }
            LOWORD(v46) = *(_WORD *)(v46 + 36);
          }
          v47 = *(_QWORD *)(v4 + 16LL * (unsigned __int16)v46);
        }
        else
        {
          v47 = v45 & 0x3F;
        }
        v48 = *(_BYTE *)(v4 + 15) & 0x80;
        if ( (*(_BYTE *)(v4 + 15) & 0x80) != 0 )
        {
          if ( *(_WORD *)(v4 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (v4 >> 4)) )
          {
            v49 = 0LL;
          }
          else
          {
            v49 = *(_QWORD *)(v4
                            - ((unsigned __int64)(*(_DWORD *)(v4 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(v4 >> 4)) >> 12));
          }
          LOWORD(v49) = *(_WORD *)(v49 + 36);
        }
        else if ( *(_DWORD *)(a1 + 124) )
        {
          LODWORD(v49) = *(_DWORD *)(v4 + 8);
          if ( ((unsigned int)v49 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LODWORD(v49) = *(_DWORD *)(a1 + 136) ^ v49;
          }
        }
        else
        {
          LOWORD(v49) = *(_WORD *)(v4 + 8);
        }
        v50 = v47 - v61;
        if ( v50 >= 0x3F )
        {
          *(_QWORD *)(v4 + 16LL * (unsigned __int16)v49) = v50;
          *(_BYTE *)(v4 + 15) = v48 != 0 ? -65 : 63;
        }
        else
        {
          *(_BYTE *)(v4 + 15) = (v48 != 0 ? 0x80 : 0) | v50;
        }
      }
      BaseAddress = (char *)(v4 + 16);
      goto LABEL_42;
    }
    v28 = a3 + v29;
    v38 = STATUS_ACCESS_VIOLATION;
LABEL_61:
    v39 = NtCurrentTeb();
    v39->LastStatusValue = v38;
    v39->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v38);
    v31 = 0LL;
    if ( (v27 & 4) != 0 )
    {
      ExceptionRecord.ExceptionCode = v38;
      ExceptionRecord.ExceptionAddress = RtlRaiseException;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.NumberParameters = 1;
      ExceptionRecord.ExceptionFlags = 0;
      ExceptionRecord.ExceptionInformation[0] = v28;
      RtlRaiseException(&ExceptionRecord);
    }
    goto LABEL_45;
  }
  if ( !BaseAddress )
  {
LABEL_48:
    v34 = NtCurrentTeb();
    v34->LastStatusValue = 0;
    v34->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    Heap = 0LL;
    goto LABEL_11;
  }
  if ( a4 )
  {
    if ( a4 == 8 )
    {
      v10 = 2;
    }
    else
    {
      v23 = ((a4 & 8) != 0 ? 2 : 0) | 0x80000000;
      if ( (a4 & 4) == 0 )
      {
        v23 = (a4 & 8) != 0 ? 2 : 0;
      }
      v24 = v23 | 0x100;
      if ( (a4 & 0x100) == 0 )
      {
        v24 = v23;
      }
      v25 = v24 | a4 & 0xE00;
      if ( (a4 & 0xE00) == 0 )
      {
        v25 = v24;
      }
      v10 = v25 | 0x10000000;
      if ( (a4 & 0x10) == 0 )
      {
        v10 = v25;
      }
    }
  }
  else
  {
    v10 = 0;
  }
  v11 = NtCurrentTeb()->HeapPgSamplingCount == 1;
  __writegsqword(0x248u, NtCurrentTeb()->HeapPgSamplingCount - 1);
  if ( v11 )
  {
    v12 = NtCurrentTeb();
    v13 = RtlpHpPgSamplingRateMask;
    if ( RtlpHpPgSamplingRateMask == -1 )
    {
      v12->HeapPgSamplingCount = 0LL;
    }
    else
    {
      v14 = v12->RngState[0];
      v15 = v12->RngState[1];
      v16 = v15 + v14;
      v17 = v14 ^ v15;
      v12->RngState[0] = v17 ^ __ROL8__(v14, 24) ^ (v17 << 16);
      v12->RngState[1] = __ROL8__(v17, 37);
      NtCurrentTeb()->HeapPgSamplingCount = (v13 & HIDWORD(v16)) + 1;
    }
    v18 = 4096;
  }
  else
  {
    v18 = 0;
  }
  v19 = v10 | v18;
  Heap = RtlpHpReAllocateHeap(a1, v19, (unsigned __int64)BaseAddress, v6);
  if ( ((Heap + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v51 = Heap != 0;
    Heap = 0LL;
    v52 = NtCurrentTeb();
    v53 = v51 ? -1073741819 : -1073741801;
    v52->LastStatusValue = v53;
    v52->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v53);
    if ( v19 < 0 || *(int *)(a1 + 20) < 0 )
    {
      ExceptionRecord.ExceptionCode = v53;
      ExceptionRecord.ExceptionAddress = RtlRaiseException;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.NumberParameters = 1;
      ExceptionRecord.ExceptionFlags = 0;
      ExceptionRecord.ExceptionInformation[0] = v6;
      RtlRaiseException(&ExceptionRecord);
    }
  }
LABEL_11:
  if ( Heap && v58 && v6 != v60 )
  {
    RtlpHpTagContextUpdate((__int64)v20, v58, v60, v6);
  }
  return Heap;
}
