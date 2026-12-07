/*
 * XREFs of RtlSetUserValueHeap
 * Callers:
 *     RtlDebugSetUserValueHeap
 * Callees:
 *     RtlDebugSetUserValueHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpGetExtraStuffPointer
 *     RtlpHpExtrasGet
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 */

BOOLEAN RtlSetUserValueHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, PVOID UserValue)
{
  PVOID v5; // r10
  __int16 v6; // si
  ULONG v8; // esi
  char *v9; // rbx
  int v10; // ecx
  char v11; // r15
  BOOLEAN v12; // r13
  int v13; // eax
  struct _TEB *v14; // rbx
  __int16 v16; // ax
  unsigned __int64 v17; // rax
  BOOLEAN v18; // r14
  int v19; // ecx
  __int16 v20; // dx
  __int16 v21; // r8
  __int16 v22; // cx
  struct _TEB *v23; // rbx
  struct _TEB *v24; // rbx

  v5 = BaseAddress;
  v6 = Flags;
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    v8 = *((_DWORD *)HeapHandle + 29) | Flags;
    if ( (v8 & 0x61000000) != 0 && (v8 & 0x10000000) == 0 )
    {
      return RtlDebugSetUserValueHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v8, (char *)BaseAddress, UserValue);
    }
    if ( (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
    {
      v9 = (char *)RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
    }
    else
    {
      if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
      {
        v10 = 9;
        goto LABEL_10;
      }
      v9 = (char *)BaseAddress - 16;
      _m_prefetchw((char *)BaseAddress - 16);
      if ( *((char *)BaseAddress - 1) == 5 )
      {
        v9 -= 16 * (unsigned __int8)*((char *)BaseAddress - 2);
      }
      if ( (v9[15] & 0x3F) == 0 )
      {
        BaseAddress = v9;
        v10 = 8;
LABEL_10:
        RtlpLogHeapFailure(v10, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
        v9 = 0LL;
      }
    }
    if ( !v9 )
    {
      v23 = NtCurrentTeb();
      v23->LastStatusValue = -1073741811;
      v23->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      return 0;
    }
    v11 = 0;
    v12 = 0;
    if ( (v8 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v11 = 1;
    }
    v13 = (unsigned __int8)v9[15];
    if ( (v13 & 0xFFFFFF3F) != 0 )
    {
      if ( (v13 & 0x80u) == 0 )
      {
        if ( *((_DWORD *)HeapHandle + 31) )
        {
          *((_DWORD *)v9 + 2) ^= *((_DWORD *)HeapHandle + 34);
          if ( v9[11] != ((unsigned __int8)v9[8] ^ (unsigned __int8)(v9[9] ^ v9[10])) )
          {
            RtlpAnalyzeHeapFailure((__int64)HeapHandle, (unsigned __int64)v9);
          }
        }
        if ( (v9[10] & 2) != 0 )
        {
          *(_QWORD *)(RtlpGetExtraStuffPointer((__int64)v9) + 8) = UserValue;
          v12 = 1;
        }
        goto LABEL_23;
      }
    }
    else
    {
      v14 = NtCurrentTeb();
      v14->LastStatusValue = -1073741811;
      v14->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    }
    v9 = 0LL;
LABEL_23:
    if ( v9 && *((_DWORD *)HeapHandle + 31) )
    {
      v9[11] = v9[8] ^ v9[9] ^ v9[10];
      *((_DWORD *)v9 + 2) ^= *((_DWORD *)HeapHandle + 34);
    }
    if ( v11 )
    {
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    }
    return v12;
  }
  if ( Flags )
  {
    if ( Flags == 8 )
    {
      v16 = 2;
    }
    else
    {
      v19 = (Flags & 8) != 0 ? 2 : 0;
      v20 = v19;
      if ( (v6 & 4) == 0 )
      {
        v20 = v19;
      }
      v21 = v20 | 0x100;
      if ( (v6 & 0x100) == 0 )
      {
        v21 = v20;
      }
      v22 = v21 | v6 & 0xE00;
      if ( (v6 & 0xE00) == 0 )
      {
        v22 = v21;
      }
      v16 = v22;
      if ( (v6 & 0x10) == 0 )
      {
        v16 = v22;
      }
    }
  }
  else
  {
    v16 = 0;
  }
  v17 = RtlpHpExtrasGet((_RTL_SRWLOCK *)HeapHandle, (unsigned __int64)v5, *((_WORD *)HeapHandle + 10) | v16, 0LL);
  if ( v17 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v18 = 0;
  }
  else
  {
    *(_QWORD *)(v17 + 8) = UserValue;
    v18 = 1;
  }
  if ( !v18 )
  {
    v24 = NtCurrentTeb();
    v24->LastStatusValue = -1073741811;
    v24->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
  }
  return v18;
}
