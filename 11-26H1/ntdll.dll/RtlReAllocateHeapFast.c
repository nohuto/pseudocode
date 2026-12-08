/*
 * XREFs of RtlReAllocateHeapFast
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
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpValidateLFHBlock
 *     RtlRaiseException
 *     RtlSizeHeap
 */

char *__fastcall RtlReAllocateHeapFast(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r14
  int v8; // r12d
  struct _TEB *v9; // rbx
  char *v10; // r14
  signed int v11; // esi
  int v12; // eax
  NTSTATUS v13; // r15d
  struct _TEB *v14; // rbx
  struct _TEB *v15; // rbx
  int v16; // r15d
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r8
  int v19; // ecx
  NTSTATUS v20; // r14d
  bool v21; // si
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  char v25; // cl
  __int16 v26; // si
  unsigned __int16 v27; // si
  __int64 v28; // rcx
  char v29; // cl
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // r8d
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  char *Heap; // rbx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  struct _TEB *v40; // rbx
  unsigned __int16 v42; // [rsp+34h] [rbp-114h]
  unsigned __int64 v44; // [rsp+38h] [rbp-110h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-E8h] BYREF

  v4 = a4;
  v5 = a3;
  v8 = 0;
  if ( !a1 )
  {
    RtlpLogHeapFailure(19, 0LL, a3, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
    if ( !v5 )
    {
      v15 = NtCurrentTeb();
      v15->LastStatusValue = 0;
      v15->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
      return 0LL;
    }
    v16 = *(_DWORD *)(a1 + 116) | a2;
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return RtlDebugReAllocateHeap((char *)a1, v16, (char *)v5, v4);
    }
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
    {
      v17 = RtlpProbeUserBufferSafe(a1, v5);
    }
    else
    {
      if ( (v5 & 0xF) != 0 )
      {
        v18 = v5;
        v19 = 9;
      }
      else
      {
        v17 = v5 - 16;
        _m_prefetchw((const void *)(v5 - 16));
        if ( *(_BYTE *)(v5 - 1) == 5 )
        {
          v17 -= 16LL * *(unsigned __int8 *)(v5 - 2);
        }
        if ( (*(_BYTE *)(v17 + 15) & 0x3F) != 0 )
        {
          goto LABEL_37;
        }
        v18 = v17;
        v19 = 8;
      }
      RtlpLogHeapFailure(v19, a1, v18, 0LL, 0LL, 0LL);
      v17 = 0LL;
    }
LABEL_37:
    if ( !v17 )
    {
      v20 = STATUS_ACCESS_VIOLATION;
      goto LABEL_132;
    }
    v42 = 0;
    if ( *(_BYTE *)(v5 - 1) != 5 )
    {
      goto LABEL_121;
    }
    if ( *(char *)(v17 + 15) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 124)
        || (v21 = 0,
            (unsigned int)(*(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v17 + 8)) >> 24 == ((unsigned __int8)((unsigned int)(*(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v17 + 8)) >> 16) ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v17 + 8)) >> 8) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v17 + 8)))) )
      {
        v21 = 1;
      }
    }
    else
    {
      v21 = RtlpValidateLFHBlock(a1, v17);
    }
    if ( !v21 )
    {
      goto LABEL_65;
    }
    if ( *(char *)(v17 + 15) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v22) = *(_DWORD *)(v17 + 8);
        if ( ((unsigned int)v22 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v22) = *(_DWORD *)(a1 + 136) ^ v22;
        }
      }
      else
      {
        LOWORD(v22) = *(_WORD *)(v17 + 8);
      }
    }
    else
    {
      v22 = (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v17 + 8) ^ a1 ^ (v17 >> 4))
          ? 0LL
          : *(_QWORD *)(v17
                      - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v17 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v17 >> 4)) >> 12));
      LOWORD(v22) = *(_WORD *)(v22 + 36);
    }
    if ( *(_BYTE *)(v17 + 15) == 4 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v23 = *(_DWORD *)(v17 + 8);
        if ( (v23 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          v23 ^= *(_DWORD *)(a1 + 136);
        }
      }
      else
      {
        LOWORD(v23) = *(_WORD *)(v17 + 8);
      }
      v24 = (unsigned __int16)v22 + *(_QWORD *)(v17 - 16) - (unsigned __int16)v23;
    }
    else
    {
      v24 = 16LL * (unsigned __int16)v22;
    }
    if ( v24 + v17 < v5 )
    {
      v21 = 0;
    }
    if ( !v21 )
    {
LABEL_65:
      RtlpLogHeapFailure(3, a1, v17, v5, 0LL, 0LL);
      v20 = STATUS_INVALID_PARAMETER;
      goto LABEL_132;
    }
    v8 = *(_DWORD *)(v5 - 8);
    if ( (v16 & 0x3C000102) != 0 )
    {
      goto LABEL_121;
    }
    v25 = *(_BYTE *)(v5 - 1);
    if ( v25 == 5 )
    {
      v26 = *(unsigned __int8 *)(v5 - 2);
    }
    else
    {
      if ( (v25 & 0x40) == 0 )
      {
        v27 = 0;
        goto LABEL_73;
      }
      v26 = v25 & 0x3F;
    }
    v27 = 16 * v26;
LABEL_73:
    if ( a4 + v27 < a4 )
    {
      v4 = a4;
LABEL_131:
      v20 = STATUS_NO_MEMORY;
LABEL_132:
      v40 = NtCurrentTeb();
      v40->LastStatusValue = v20;
      v40->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v20);
      if ( (v16 & 4) != 0 )
      {
        ExceptionRecord.ExceptionCode = v20;
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 1;
        ExceptionRecord.ExceptionFlags = 0;
        ExceptionRecord.ExceptionInformation[0] = v4;
        ExceptionRecord.ExceptionAddress = RtlRaiseException;
        RtlRaiseException(&ExceptionRecord);
      }
      return 0LL;
    }
    v44 = a4 + v27;
    if ( v25 == 5 )
    {
      v28 = v5 - 16LL * *(unsigned __int8 *)(v5 - 2);
    }
    else
    {
      v28 = 0LL;
    }
    if ( (int)RtlpCallInterceptRoutine(v8, (HANDLE)a1, v5, 5, v28) < 0 )
    {
      v20 = STATUS_ACCESS_VIOLATION;
      v4 = v44;
      goto LABEL_132;
    }
    v42 = v27;
    v29 = *(_BYTE *)(v17 + 15);
    if ( v29 == 4 )
    {
      if ( (v16 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
      {
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v17 + 11) != (*(_BYTE *)(v17 + 8) ^ (unsigned __int8)(*(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, v17);
        }
      }
      *(_WORD *)(v17 + 8) -= v27;
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
        *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      if ( (v16 & 1) == 0 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
      {
        RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      }
    }
    else
    {
      if ( v29 == 5 )
      {
        v30 = (unsigned __int16)(*(_WORD *)(v17 + 12) ^ *(_WORD *)(a1 + 140));
      }
      else if ( (v29 & 0x40) != 0 )
      {
        v30 = *(unsigned __int16 *)(v17 + 16LL * (v29 & 0x3F) + 12);
      }
      else if ( (v29 & 0x3F) == 0x3F )
      {
        if ( v29 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(v31) = *(_DWORD *)(v17 + 8);
            if ( ((unsigned int)v31 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LODWORD(v31) = *(_DWORD *)(a1 + 136) ^ v31;
            }
          }
          else
          {
            LOWORD(v31) = *(_WORD *)(v17 + 8);
          }
        }
        else
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v17 + 8) ^ (v17 >> 4)) )
          {
            v31 = 0LL;
          }
          else
          {
            v31 = *(_QWORD *)(v17
                            - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v17 + 8) ^ (unsigned int)(v17 >> 4)) >> 12));
          }
          LOWORD(v31) = *(_WORD *)(v31 + 36);
        }
        v30 = *(_QWORD *)(v17 + 16LL * (unsigned __int16)v31);
      }
      else
      {
        v30 = v29 & 0x3F;
      }
      v32 = *(_BYTE *)(v17 + 15) & 0x80;
      if ( (*(_BYTE *)(v17 + 15) & 0x80) != 0 )
      {
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v17 + 8) ^ (v17 >> 4)) )
        {
          v33 = 0LL;
        }
        else
        {
          v33 = *(_QWORD *)(v17
                          - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v17 + 8) ^ (unsigned int)(v17 >> 4)) >> 12));
        }
        LOWORD(v33) = *(_WORD *)(v33 + 36);
      }
      else if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v33) = *(_DWORD *)(v17 + 8);
        if ( ((unsigned int)v33 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v33) = *(_DWORD *)(a1 + 136) ^ v33;
        }
      }
      else
      {
        LOWORD(v33) = *(_WORD *)(v17 + 8);
      }
      v34 = v30 - v27;
      if ( v34 >= 0x3F )
      {
        *(_QWORD *)(v17 + 16LL * (unsigned __int16)v33) = v34;
        *(_BYTE *)(v17 + 15) = v32 != 0 ? -65 : 63;
      }
      else
      {
        *(_BYTE *)(v17 + 15) = (v32 != 0 ? 0x80 : 0) | v34;
      }
    }
    v5 = v17 + 16;
    v4 = v44;
LABEL_121:
    Heap = RtlpReAllocateHeap(a1, v16 | 2u, (char *)v5, v4);
    if ( RtlpHpStackLoggingEnabled(a1) )
    {
      if ( !Heap )
      {
LABEL_129:
        v4 -= v42;
        if ( v8 )
        {
          RtlSizeHeap((HANDLE)a1, 0, (PCVOID)v5);
          v39 = RtlpSetupExtendedBlock(a1, v16, v5, v38, v42, v8);
          RtlpCallInterceptRoutine(v8, (HANDLE)a1, v39, 6, v5);
        }
        goto LABEL_131;
      }
      if ( (v16 & 0x10000000) == 0 )
      {
        RtlpHpStackTraceRemoveStack(v36, v5);
        RtlpHpStackTraceAddStack(a1, (__int64)Heap);
      }
    }
    if ( Heap )
    {
      if ( !v8 )
      {
        return Heap;
      }
      v10 = (char *)RtlpSetupExtendedBlock(a1, v16, (__int64)Heap, v37, v42, v8);
      RtlpCallInterceptRoutine(v8, (HANDLE)a1, (unsigned __int64)v10, 6, (__int64)Heap);
      return v10;
    }
    goto LABEL_129;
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
    v10 = (char *)RtlpHpReAllocateHeap(a1, v11, v5, v4);
    if ( ((unsigned __int64)(v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v13 = v10 != 0LL ? -1073741819 : -1073741801;
      v10 = 0LL;
      v14 = NtCurrentTeb();
      v14->LastStatusValue = v13;
      v14->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v13);
      if ( v11 < 0 || *(int *)(a1 + 20) < 0 )
      {
        ExceptionRecord.ExceptionCode = v13;
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 1;
        ExceptionRecord.ExceptionFlags = 0;
        ExceptionRecord.ExceptionInformation[0] = v4;
        ExceptionRecord.ExceptionAddress = RtlRaiseException;
        RtlRaiseException(&ExceptionRecord);
      }
    }
  }
  else
  {
    v9 = NtCurrentTeb();
    v9->LastStatusValue = 0;
    v9->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    return 0LL;
  }
  return v10;
}
