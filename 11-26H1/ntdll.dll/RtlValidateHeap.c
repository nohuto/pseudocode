/*
 * XREFs of RtlValidateHeap
 * Callers:
 *     RtlValidateProcessHeapsCallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLockHeap
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpBreakPointHeap
 *     RtlpHeapExceptionFilter
 *     RtlpHpSizeHeap
 *     RtlpLogHeapValidateEvent
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlUnlockHeap
 */

BOOLEAN RtlValidateHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  char v6; // di
  BOOLEAN v7; // r14
  int v8; // eax
  char *v9; // rdx
  _BYTE *v10; // rcx
  unsigned __int16 v12; // r8
  BOOLEAN v13; // si
  unsigned int v14; // edx
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // cx

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( (Flags & 1) == 0 )
    {
      RtlLockHeap(HeapHandle);
    }
    if ( Flags )
    {
      if ( Flags == 8 )
      {
        v12 = 2;
      }
      else
      {
        v14 = ((Flags & 8) != 0 ? 2 : 0) | 0x80000000;
        if ( (Flags & 4) == 0 )
        {
          v14 = (Flags & 8) != 0 ? 2 : 0;
        }
        v15 = v14 | 0x100;
        if ( (Flags & 0x100) == 0 )
        {
          v15 = v14;
        }
        v16 = v15 | Flags & 0xE00;
        if ( (Flags & 0xE00) == 0 )
        {
          v16 = v15;
        }
        v12 = v16;
        if ( (Flags & 0x10) == 0 )
        {
          v12 = v16;
        }
      }
    }
    else
    {
      v12 = 0;
    }
    if ( BaseAddress )
    {
      v13 = RtlpHpSizeHeap((__int64)HeapHandle, (unsigned __int64)BaseAddress, v12) != -1;
    }
    else
    {
      v13 = 1;
    }
    if ( (Flags & 1) == 0 )
    {
      RtlUnlockHeap(HeapHandle);
    }
    return v13;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v8 = *((_DWORD *)HeapHandle + 29);
    if ( (v8 & 0x1000000) != 0 )
    {
      v7 = ((__int64 (*)(void))xmmword_1801C25E8)();
    }
    else if ( *((_DWORD *)HeapHandle + 38) == -285217025 )
    {
      if ( (((unsigned __int8)Flags | (unsigned __int8)v8) & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v6 = 1;
      }
      if ( BaseAddress )
      {
        v9 = (char *)BaseAddress - 16;
        _m_prefetchw((char *)BaseAddress - 16);
        if ( *((char *)BaseAddress - 1) == 5 )
        {
          v9 -= 16 * (unsigned __int8)*((char *)BaseAddress - 2);
        }
        v7 = RtlpValidateHeapEntry((unsigned __int64)HeapHandle, (unsigned __int64)v9, "RtlValidateHeap");
      }
      else
      {
        v7 = RtlpValidateHeap((__int64)HeapHandle, 1);
      }
    }
    else
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("Invalid heap signature for heap at %p", HeapHandle);
      DbgPrint(", passed to %s", "RtlValidateHeap");
      DbgPrint("\n");
      RtlpBreakPointHeap();
    }
    if ( v6 )
    {
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v10 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapValidateEvent((__int64)HeapHandle);
      }
    }
    return v7;
  }
}
