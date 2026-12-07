/*
 * XREFs of RtlGetUserInfoHeap
 * Callers:
 *     RtlDebugGetUserInfoHeap
 * Callees:
 *     RtlDebugGetUserInfoHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpGetExtraStuffPointer
 *     RtlpHeapExceptionFilter
 *     RtlpHpGetUserInfo
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 */

BOOLEAN RtlGetUserInfoHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, PVOID *UserValue, PULONG UserFlags)
{
  char *v6; // rsi
  __int16 v7; // bx
  ULONG v9; // ebx
  char *v11; // rcx
  int v12; // eax
  struct _TEB *v13; // rbx
  char v14; // r12
  BOOLEAN v15; // r13
  unsigned __int64 v16; // r14
  struct _TEB *v17; // rbx
  __int64 ExtraStuffPointer; // rax
  __int16 v19; // r14
  int v20; // ecx
  int v21; // ecx
  __int16 v22; // dx
  __int16 v23; // r8
  __int16 v24; // cx

  v6 = (char *)BaseAddress;
  v7 = Flags;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( Flags )
    {
      if ( Flags == 8 )
      {
        v19 = 2;
      }
      else
      {
        v21 = (Flags & 8) != 0 ? 2 : 0;
        v22 = v21;
        if ( (v7 & 4) == 0 )
        {
          v22 = v21;
        }
        v23 = v22 | 0x100;
        if ( (v7 & 0x100) == 0 )
        {
          v23 = v22;
        }
        v24 = v23 | v7 & 0xE00;
        if ( (v7 & 0xE00) == 0 )
        {
          v24 = v23;
        }
        v19 = v24;
        if ( (v7 & 0x10) == 0 )
        {
          v19 = v24;
        }
      }
    }
    else
    {
      v19 = 0;
    }
    return RtlpHpGetUserInfo((__int64)HeapHandle, (unsigned __int64)v6, v19, UserValue, UserFlags);
  }
  v9 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v9 & 0x61000000) != 0 && (v9 & 0x10000000) == 0 )
  {
    return RtlDebugGetUserInfoHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v9, (char *)BaseAddress, UserValue, UserFlags);
  }
  if ( (v9 & 0x800) != 0 || (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
  {
    v11 = (char *)RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
  }
  else
  {
    if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
    {
      v20 = 9;
    }
    else
    {
      v11 = (char *)BaseAddress - 16;
      _m_prefetchw((char *)BaseAddress - 16);
      if ( *((char *)BaseAddress - 1) == 5 )
      {
        v11 -= 16 * (unsigned __int8)*((char *)BaseAddress - 2);
      }
      if ( (v11[15] & 0x3F) != 0 )
      {
        goto LABEL_9;
      }
      BaseAddress = v11;
      v20 = 8;
    }
    RtlpLogHeapFailure(v20, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    v11 = 0LL;
  }
LABEL_9:
  if ( !v11 )
  {
LABEL_12:
    v13 = NtCurrentTeb();
    v13->LastStatusValue = -1073741811;
    v13->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    return 0;
  }
  v12 = (unsigned __int8)v11[15];
  if ( (v12 & 0x80u) == 0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = (unsigned __int64)(v6 - 16);
    _m_prefetchw(v6 - 16);
    if ( *(v6 - 1) == 5 )
    {
      v16 -= 16LL * (unsigned __int8)*(v6 - 2);
    }
    if ( (v9 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v14 = 1;
    }
    if ( *((_DWORD *)HeapHandle + 31) )
    {
      *(_DWORD *)(v16 + 8) ^= *((_DWORD *)HeapHandle + 34);
      if ( HIBYTE(*(_DWORD *)(v16 + 8)) != ((unsigned __int8)*(_DWORD *)(v16 + 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v16 + 8)) ^ HIWORD(*(_DWORD *)(v16 + 8)))) )
      {
        RtlpAnalyzeHeapFailure((__int64)HeapHandle, v16);
      }
    }
    if ( (*(_BYTE *)(v16 + 15) & 0x3F) != 0 )
    {
      if ( (*(_BYTE *)(v16 + 10) & 2) != 0 )
      {
        ExtraStuffPointer = RtlpGetExtraStuffPointer(v16);
        if ( UserValue )
        {
          *UserValue = *(PVOID *)(ExtraStuffPointer + 8);
        }
      }
      if ( UserFlags )
      {
        *UserFlags = 16 * (*(_BYTE *)(v16 + 10) & 0xE0);
      }
      v15 = 1;
    }
    else
    {
      v17 = NtCurrentTeb();
      v17->LastStatusValue = -1073741811;
      v17->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    }
    if ( *((_DWORD *)HeapHandle + 31) )
    {
      *(_BYTE *)(v16 + 11) = *(_BYTE *)(v16 + 8) ^ *(_BYTE *)(v16 + 9) ^ *(_BYTE *)(v16 + 10);
      *(_DWORD *)(v16 + 8) ^= *((_DWORD *)HeapHandle + 34);
    }
    if ( v14 )
    {
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    }
    return v15;
  }
  else
  {
    if ( (v12 & 0xFFFFFF3F) == 0 )
    {
      goto LABEL_12;
    }
    if ( UserFlags )
    {
      *UserFlags = 0;
    }
    return 1;
  }
}
