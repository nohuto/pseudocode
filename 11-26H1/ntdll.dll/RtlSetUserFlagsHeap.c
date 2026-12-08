/*
 * XREFs of RtlSetUserFlagsHeap
 * Callers:
 *     RtlDebugSetUserFlagsHeap
 * Callees:
 *     RtlDebugSetUserFlagsHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpHeapExceptionFilter
 *     RtlpHpExtrasGet
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 */

BOOLEAN RtlSetUserFlagsHeap(
        HANDLE HeapHandle,
        ULONG Flags,
        PVOID BaseAddress,
        ULONG UserFlagsReset,
        ULONG UserFlagsSet)
{
  char *v6; // r15
  __int16 v7; // di
  ULONG v9; // edi
  char *v10; // rcx
  int v11; // ecx
  struct _TEB *v12; // rbx
  ULONG v13; // eax
  BOOLEAN v14; // r14
  char v15; // r13
  unsigned __int64 v16; // rdi
  struct _TEB *v17; // rbx
  BOOLEAN v18; // bl
  __int16 v20; // r8
  unsigned __int64 v21; // rax
  int v22; // ecx
  __int16 v23; // dx
  __int16 v24; // r8
  __int16 v25; // cx

  v6 = (char *)BaseAddress;
  v7 = Flags;
  if ( ((UserFlagsSet | UserFlagsReset) & 0xFFFFF1FF) != 0 )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( Flags )
    {
      if ( Flags == 8 )
      {
        v20 = 2;
      }
      else
      {
        v22 = (Flags & 8) != 0 ? 2 : 0;
        v23 = v22;
        if ( (v7 & 4) == 0 )
        {
          v23 = v22;
        }
        v24 = v23 | 0x100;
        if ( (v7 & 0x100) == 0 )
        {
          v24 = v23;
        }
        v25 = v24 | v7 & 0xE00;
        if ( (v7 & 0xE00) == 0 )
        {
          v25 = v24;
        }
        v20 = v25;
        if ( (v7 & 0x10) == 0 )
        {
          v20 = v25;
        }
      }
    }
    else
    {
      v20 = 0;
    }
    if ( v6 )
    {
      v21 = RtlpHpExtrasGet((_RTL_SRWLOCK *)HeapHandle, (unsigned __int64)v6, *((_WORD *)HeapHandle + 10) | v20, 0LL);
      if ( v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        *(_BYTE *)(v21 + 2) = *(_BYTE *)(v21 + 2) & ((16 * ~BYTE1(UserFlagsReset)) | 0xF) | (16 * BYTE1(UserFlagsSet));
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      if ( v14 )
      {
        return v14;
      }
      v12 = NtCurrentTeb();
      v12->LastStatusValue = -1073741811;
      v13 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
LABEL_11:
      v12->LastErrorValue = v13;
      return v14;
    }
LABEL_10:
    v12 = NtCurrentTeb();
    v12->LastStatusValue = -1073741811;
    v13 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    v14 = 0;
    goto LABEL_11;
  }
  v9 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v9 & 0x61000000) != 0 && (v9 & 0x10000000) == 0 )
  {
    return RtlDebugSetUserFlagsHeap(
             (PRTL_CRITICAL_SECTION *)HeapHandle,
             v9,
             (char *)BaseAddress,
             UserFlagsReset,
             UserFlagsSet);
  }
  if ( (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
  {
    v10 = (char *)RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
    goto LABEL_14;
  }
  if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
  {
    v11 = 9;
    goto LABEL_13;
  }
  v10 = (char *)BaseAddress - 16;
  _m_prefetchw((char *)BaseAddress - 16);
  if ( *((char *)BaseAddress - 1) == 5 )
  {
    v10 -= 16 * (unsigned __int8)*((char *)BaseAddress - 2);
  }
  if ( (v10[15] & 0x3F) == 0 )
  {
    BaseAddress = v10;
    v11 = 8;
LABEL_13:
    RtlpLogHeapFailure(v11, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    v10 = 0LL;
  }
LABEL_14:
  if ( !v10 )
  {
    goto LABEL_10;
  }
  v15 = 0;
  if ( v10[15] < 0 )
  {
    goto LABEL_10;
  }
  if ( (v9 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    v15 = 1;
  }
  v16 = (unsigned __int64)(v6 - 16);
  _m_prefetchw(v6 - 16);
  if ( *(v6 - 1) == 5 )
  {
    v16 -= 16LL * (unsigned __int8)*(v6 - 2);
  }
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    *(_DWORD *)(v16 + 8) ^= *((_DWORD *)HeapHandle + 34);
    if ( *(_BYTE *)(v16 + 11) != (*(_BYTE *)(v16 + 8) ^ (unsigned __int8)(*(_BYTE *)(v16 + 9) ^ *(_BYTE *)(v16 + 10))) )
    {
      RtlpAnalyzeHeapFailure((__int64)HeapHandle, v16);
    }
  }
  if ( (*(_BYTE *)(v16 + 15) & 0x3F) != 0 )
  {
    *(_BYTE *)(v16 + 10) &= ~(unsigned __int8)(UserFlagsReset >> 4);
    *(_BYTE *)(v16 + 10) |= UserFlagsSet >> 4;
    v18 = 1;
  }
  else
  {
    v17 = NtCurrentTeb();
    v17->LastStatusValue = -1073741811;
    v17->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    v18 = 0;
  }
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    *(_BYTE *)(v16 + 11) = *(_BYTE *)(v16 + 8) ^ *(_BYTE *)(v16 + 9) ^ *(_BYTE *)(v16 + 10);
    *(_DWORD *)(v16 + 8) ^= *((_DWORD *)HeapHandle + 34);
  }
  if ( v15 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
  }
  return v18;
}
