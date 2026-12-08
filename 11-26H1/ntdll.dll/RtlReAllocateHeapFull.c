/*
 * XREFs of RtlReAllocateHeapFull
 * Callers:
 *     RtlReAllocateHeap_0
 *     RtlReAllocateHeapExport
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpReAllocateHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpTagReAllocateHeap
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpValidateLFHBlock
 *     RtlRaiseException
 *     RtlSizeHeap
 */

char *__fastcall RtlReAllocateHeapFull(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rsi
  int v8; // r15d
  char *v9; // rsi
  struct _TEB *v10; // rbx
  unsigned int v11; // r9d
  int v12; // eax
  bool v13; // zf
  struct _TEB *v14; // r10
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  int v19; // r15d
  NTSTATUS v20; // r14d
  struct _TEB *v21; // rbx
  struct _TEB *v23; // rbx
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r8
  int v26; // ecx
  NTSTATUS v27; // esi
  unsigned __int16 v28; // r14
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  char v32; // cl
  __int16 v33; // r14
  unsigned __int16 v34; // r14
  __int64 v35; // rcx
  char v36; // cl
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // r8d
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  char *Heap; // rbx
  __int64 v43; // rcx
  __int64 v44; // r9
  unsigned __int8 v45; // al
  __int64 v46; // r9
  unsigned __int64 v47; // rax
  struct _TEB *v48; // rbx
  int v50; // [rsp+30h] [rbp-118h]
  unsigned __int16 v51; // [rsp+38h] [rbp-110h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-E8h] BYREF

  v5 = a3;
  v8 = 0;
  if ( !a1 )
  {
    RtlpLogHeapFailure(19, 0LL, a3, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    if ( (RtlpHpHeapFeatures & 4) != 0 )
    {
      return (char *)RtlpHpTagReAllocateHeap(a1, (char *)v5, a4, a2);
    }
    memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
    if ( !v5 )
    {
      v23 = NtCurrentTeb();
      v23->LastStatusValue = 0;
      v23->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
      return 0LL;
    }
    v50 = a2 | *(_DWORD *)(a1 + 116);
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return RtlDebugReAllocateHeap((char *)a1, (unsigned int)a2 | *(_DWORD *)(a1 + 116), (char *)v5, a4);
    }
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
    {
      v24 = RtlpProbeUserBufferSafe(a1, v5);
      goto LABEL_47;
    }
    if ( (v5 & 0xF) != 0 )
    {
      v25 = v5;
      v26 = 9;
    }
    else
    {
      v24 = v5 - 16;
      _m_prefetchw((const void *)(v5 - 16));
      if ( *(_BYTE *)(v5 - 1) == 5 )
      {
        v24 -= 16LL * *(unsigned __int8 *)(v5 - 2);
      }
      if ( (*(_BYTE *)(v24 + 15) & 0x3F) != 0 )
      {
LABEL_47:
        if ( !v24 )
        {
          v27 = STATUS_ACCESS_VIOLATION;
          goto LABEL_142;
        }
        v28 = 0;
        v51 = 0;
        if ( *(_BYTE *)(v5 - 1) != 5 )
        {
LABEL_131:
          Heap = RtlpReAllocateHeap(a1, v50 | 2u, (char *)v5, a4);
          v13 = !RtlpHpStackLoggingEnabled(a1);
          v45 = v50;
          if ( !v13 )
          {
            if ( !Heap )
            {
LABEL_139:
              a4 -= v28;
              if ( v8 )
              {
                RtlSizeHeap((HANDLE)a1, 0, (PCVOID)v5);
                v47 = RtlpSetupExtendedBlock(a1, v50, v5, v46, v28, v8);
                RtlpCallInterceptRoutine(v8, (HANDLE)a1, v47, 6, v5);
              }
              goto LABEL_141;
            }
            if ( (v50 & 0x10000000) == 0 )
            {
              RtlpHpStackTraceRemoveStack(v43, v5);
              RtlpHpStackTraceAddStack(a1, (__int64)Heap);
              v45 = v50;
            }
          }
          if ( Heap )
          {
            if ( !v8 )
            {
              return Heap;
            }
            v9 = (char *)RtlpSetupExtendedBlock(a1, v45, (__int64)Heap, v44, v28, v8);
            RtlpCallInterceptRoutine(v8, (HANDLE)a1, (unsigned __int64)v9, 6, (__int64)Heap);
            return v9;
          }
          goto LABEL_139;
        }
        if ( *(char *)(v24 + 15) >= 0 )
        {
          if ( !*(_DWORD *)(a1 + 124)
            || (unsigned int)(*(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v24 + 8)) >> 24 == ((unsigned __int8)((unsigned int)(*(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v24 + 8)) >> 16) ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v24 + 8)) >> 8) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v24 + 8))) )
          {
            LOBYTE(v28) = 1;
          }
        }
        else
        {
          LOBYTE(v28) = RtlpValidateLFHBlock(a1, v24);
        }
        if ( !(_BYTE)v28 )
        {
          goto LABEL_75;
        }
        if ( *(char *)(v24 + 15) >= 0 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(v29) = *(_DWORD *)(v24 + 8);
            if ( ((unsigned int)v29 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LODWORD(v29) = *(_DWORD *)(a1 + 136) ^ v29;
            }
          }
          else
          {
            LOWORD(v29) = *(_WORD *)(v24 + 8);
          }
        }
        else
        {
          v29 = (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v24 + 8) ^ a1 ^ (v24 >> 4))
              ? 0LL
              : *(_QWORD *)(v24
                          - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v24 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v24 >> 4)) >> 12));
          LOWORD(v29) = *(_WORD *)(v29 + 36);
        }
        if ( *(_BYTE *)(v24 + 15) == 4 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v30 = *(_DWORD *)(v24 + 8);
            if ( (v30 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v30 ^= *(_DWORD *)(a1 + 136);
            }
          }
          else
          {
            LOWORD(v30) = *(_WORD *)(v24 + 8);
          }
          v31 = (unsigned __int16)v29 + *(_QWORD *)(v24 - 16) - (unsigned __int16)v30;
        }
        else
        {
          v31 = 16LL * (unsigned __int16)v29;
        }
        if ( v31 + v24 < v5 )
        {
          LOBYTE(v28) = 0;
        }
        if ( !(_BYTE)v28 )
        {
LABEL_75:
          RtlpLogHeapFailure(3, a1, v24, v5, 0LL, 0LL);
          v27 = STATUS_INVALID_PARAMETER;
          goto LABEL_142;
        }
        v8 = *(_DWORD *)(v5 - 8);
        if ( (v50 & 0x3C000102) != 0 )
        {
LABEL_130:
          v28 = v51;
          goto LABEL_131;
        }
        v32 = *(_BYTE *)(v5 - 1);
        if ( v32 == 5 )
        {
          v33 = *(unsigned __int8 *)(v5 - 2);
        }
        else
        {
          if ( (v32 & 0x40) == 0 )
          {
            v34 = 0;
            goto LABEL_83;
          }
          v33 = v32 & 0x3F;
        }
        v34 = 16 * v33;
LABEL_83:
        if ( a4 + v34 < a4 )
        {
LABEL_141:
          v27 = STATUS_NO_MEMORY;
LABEL_142:
          v48 = NtCurrentTeb();
          v48->LastStatusValue = v27;
          v48->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v27);
          if ( (v50 & 4) != 0 )
          {
            ExceptionRecord.ExceptionCode = v27;
            ExceptionRecord.ExceptionRecord = 0LL;
            ExceptionRecord.NumberParameters = 1;
            ExceptionRecord.ExceptionFlags = 0;
            ExceptionRecord.ExceptionInformation[0] = a4;
            ExceptionRecord.ExceptionAddress = RtlRaiseException;
            RtlRaiseException(&ExceptionRecord);
          }
          return 0LL;
        }
        a4 += v34;
        if ( v32 == 5 )
        {
          v35 = v5 - 16LL * *(unsigned __int8 *)(v5 - 2);
        }
        else
        {
          v35 = 0LL;
        }
        if ( (int)RtlpCallInterceptRoutine(v8, (HANDLE)a1, v5, 5, v35) < 0 )
        {
          v27 = STATUS_ACCESS_VIOLATION;
          goto LABEL_142;
        }
        v51 = v34;
        v36 = *(_BYTE *)(v24 + 15);
        if ( v36 == 4 )
        {
          if ( (v50 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
          {
            RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_DWORD *)(v24 + 8) ^= *(_DWORD *)(a1 + 136);
            if ( *(_BYTE *)(v24 + 11) != (*(_BYTE *)(v24 + 8) ^ (unsigned __int8)(*(_BYTE *)(v24 + 9) ^ *(_BYTE *)(v24 + 10))) )
            {
              RtlpAnalyzeHeapFailure(a1, v24);
            }
          }
          *(_WORD *)(v24 + 8) -= v34;
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v24 + 11) = *(_BYTE *)(v24 + 8) ^ *(_BYTE *)(v24 + 9) ^ *(_BYTE *)(v24 + 10);
            *(_DWORD *)(v24 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          if ( (v50 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
          {
            RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
          }
        }
        else
        {
          if ( v36 == 5 )
          {
            v37 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v24 + 12));
          }
          else if ( (v36 & 0x40) != 0 )
          {
            v37 = *(unsigned __int16 *)(v24 + 16LL * (v36 & 0x3F) + 12);
          }
          else if ( (v36 & 0x3F) == 0x3F )
          {
            if ( v36 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 124) )
              {
                LODWORD(v38) = *(_DWORD *)(v24 + 8);
                if ( ((unsigned int)v38 & *(_DWORD *)(a1 + 124)) != 0 )
                {
                  LODWORD(v38) = *(_DWORD *)(a1 + 136) ^ v38;
                }
              }
              else
              {
                LOWORD(v38) = *(_WORD *)(v24 + 8);
              }
            }
            else
            {
              if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v24 + 8) ^ a1 ^ (v24 >> 4)) )
              {
                v38 = 0LL;
              }
              else
              {
                v38 = *(_QWORD *)(v24
                                - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v24 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v24 >> 4)) >> 12));
              }
              LOWORD(v38) = *(_WORD *)(v38 + 36);
            }
            v37 = *(_QWORD *)(v24 + 16LL * (unsigned __int16)v38);
          }
          else
          {
            v37 = v36 & 0x3F;
          }
          v39 = *(_BYTE *)(v24 + 15) & 0x80;
          if ( (*(_BYTE *)(v24 + 15) & 0x80) != 0 )
          {
            if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v24 + 8) ^ a1 ^ (v24 >> 4)) )
            {
              v40 = 0LL;
            }
            else
            {
              v40 = *(_QWORD *)(v24
                              - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v24 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v24 >> 4)) >> 12));
            }
            LOWORD(v40) = *(_WORD *)(v40 + 36);
          }
          else if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(v40) = *(_DWORD *)(v24 + 8);
            if ( ((unsigned int)v40 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LODWORD(v40) = *(_DWORD *)(a1 + 136) ^ v40;
            }
          }
          else
          {
            LOWORD(v40) = *(_WORD *)(v24 + 8);
          }
          v41 = v37 - v34;
          if ( v41 >= 0x3F )
          {
            *(_QWORD *)(v24 + 16LL * (unsigned __int16)v40) = v41;
            *(_BYTE *)(v24 + 15) = v39 != 0 ? -65 : 63;
          }
          else
          {
            *(_BYTE *)(v24 + 15) = (v39 != 0 ? 0x80 : 0) | v41;
          }
        }
        v5 = v24 + 16;
        goto LABEL_130;
      }
      v25 = v24;
      v26 = 8;
    }
    RtlpLogHeapFailure(v26, a1, v25, 0LL, 0LL, 0LL);
    v24 = 0LL;
    goto LABEL_47;
  }
  if ( (RtlpHpHeapFeatures & 4) != 0 )
  {
    return (char *)RtlpHpTagReAllocateHeap(a1, (char *)v5, a4, a2);
  }
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( v5 )
  {
    if ( a2 )
    {
      v11 = 2;
      if ( a2 != 8 )
      {
        v12 = 0;
        if ( (a2 & 8) != 0 )
        {
          v12 = 2;
        }
        v11 = v12;
        if ( (a2 & 4) != 0 )
        {
          v11 = v12 | 0x80000000;
        }
        if ( (a2 & 0x100) != 0 )
        {
          v11 |= 0x100u;
        }
        if ( (a2 & 0xE00) != 0 )
        {
          v11 |= a2 & 0xE00;
        }
        if ( (a2 & 0x10) != 0 )
        {
          v11 |= 0x10000000u;
        }
      }
    }
    else
    {
      v11 = 0;
    }
    v13 = NtCurrentTeb()->HeapPgSamplingCount == 1;
    __writegsqword(0x248u, NtCurrentTeb()->HeapPgSamplingCount - 1);
    if ( v13 )
    {
      v14 = NtCurrentTeb();
      if ( RtlpHpPgSamplingRateMask == -1 )
      {
        v14->HeapPgSamplingCount = 0LL;
      }
      else
      {
        v15 = v14->RngState[0];
        v16 = v14->RngState[1];
        v17 = (v16 + v15) >> 32;
        v18 = v15 ^ v16;
        v14->RngState[0] = v18 ^ __ROL8__(v15, 24) ^ (v18 << 16);
        v14->RngState[1] = __ROL8__(v18, 37);
        NtCurrentTeb()->HeapPgSamplingCount = ((unsigned int)RtlpHpPgSamplingRateMask & (unsigned int)v17) + 1;
      }
      v8 = 4096;
    }
    v19 = v11 | v8;
    v9 = (char *)RtlpHpReAllocateHeap(a1, v19, v5, a4);
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v20 = v9 != 0LL ? -1073741819 : -1073741801;
      v9 = 0LL;
      v21 = NtCurrentTeb();
      v21->LastStatusValue = v20;
      v21->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v20);
      if ( v19 < 0 || *(int *)(a1 + 20) < 0 )
      {
        ExceptionRecord.ExceptionCode = v20;
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 1;
        ExceptionRecord.ExceptionFlags = 0;
        ExceptionRecord.ExceptionInformation[0] = a4;
        ExceptionRecord.ExceptionAddress = RtlRaiseException;
        RtlRaiseException(&ExceptionRecord);
      }
    }
  }
  else
  {
    v10 = NtCurrentTeb();
    v10->LastStatusValue = 0;
    v10->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    return 0LL;
  }
  return v9;
}
