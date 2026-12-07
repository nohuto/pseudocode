/*
 * XREFs of RtlpFreeUserBlock
 * Callers:
 *     RtlpFreeNTHeapInternal
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     NpQueryVirtualMemory
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlpFreeUserBlockToHeap
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     RtlpLogHeapSubSegmentFreeCached
 *     ZwProtectVirtualMemory
 */

__int16 __fastcall RtlpFreeUserBlock(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  unsigned __int16 *v7; // rdi
  unsigned int v8; // ebx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r8
  _DWORD *SharedData; // rcx
  _BYTE *v12; // r12
  PSLIST_ENTRY v13; // rax
  unsigned __int64 v14; // r13
  _DWORD *v15; // r12
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  ULONG v18; // ecx
  int v19; // eax
  _BYTE *v20; // r12
  _SLIST_ENTRY *Next; // rcx
  _BYTE *v22; // rcx
  __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  __int64 v25; // rsi
  PVOID BaseAddress; // [rsp+30h] [rbp-88h] BYREF
  __int64 v28; // [rsp+38h] [rbp-80h]
  _OWORD v29[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v30; // [rsp+60h] [rbp-58h]
  ULONG v31; // [rsp+C0h] [rbp+8h]
  ULONG OldProtection; // [rsp+C8h] [rbp+10h] BYREF
  int v33; // [rsp+D0h] [rbp+18h]
  ULONG_PTR RegionSize; // [rsp+D8h] [rbp+20h] BYREF

  v33 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)a2;
  v28 = v5;
  v7 = (unsigned __int16 *)(a1 + 48 * (*(unsigned __int8 *)(a2 + 16) - 5LL));
  if ( *(_WORD *)(v3 + 416) && (*(_BYTE *)(v3 + 112) & 1) == 0 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(v3 + 352));
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(v3 + 352));
    v5 = v28;
  }
  v8 = *v7;
  if ( v8 <= *((_DWORD *)v7 + 5) || v8 <= *((_DWORD *)v7 + 4) >> *((_DWORD *)v7 + 6) )
  {
    v9 = 1LL << *(_BYTE *)(a2 + 16);
    if ( v9 > 0xF0000 )
    {
      v9 = 983040LL;
    }
    v10 = v9 + *(unsigned __int16 *)(a2 + 18);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), v10);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapSubSegmentFreeCached(*(_QWORD *)(a1 + 24), a2, v10, 16LL * *(unsigned __int16 *)(v5 + 36));
    }
    RtlpInterlockedPushEntrySList((__int128 *)v7, (_QWORD *)a2);
    LOWORD(v13) = v7[15] + 1;
    v7[15] = (unsigned __int16)v13;
  }
  else
  {
    v14 = 1LL << *(_BYTE *)(a2 + 16);
    LOWORD(v33) = *(_WORD *)(a2 + 18);
    v15 = *(_DWORD **)(a1 + 24);
    if ( v14 > 0xF0000 )
    {
      v14 = 983040LL;
    }
    BaseAddress = 0LL;
    OldProtection = 0;
    RegionSize = 0LL;
    if ( *(_BYTE *)(a2 + 17) )
    {
      v16 = *(unsigned __int16 *)(a2 + 18);
      v17 = 1LL << *(_BYTE *)(a2 + 16);
      v18 = 64;
      RegionSize = 4096LL;
      v29[0] = 0LL;
      if ( v17 > 0xF0000 )
      {
        v17 = 983040LL;
      }
      BaseAddress = (PVOID)(a2 + v17 + v16);
      v19 = v15[28];
      v29[1] = 0LL;
      if ( (v19 & 0x40000) == 0 )
      {
        v18 = 4;
      }
      v31 = v18;
      v30 = 0LL;
      if ( (v19 & 0x40000) != 0 )
      {
        if ( (int)NpQueryVirtualMemory(-1LL, (__int64)v15, 0LL, (__int64)v29, 48LL, 0LL) >= 0
          && (BYTE4(v30) & 0x60) != 0
          && *(_DWORD **)&v29[0] == v15 )
        {
          v18 = v31;
        }
        else
        {
          RtlpLogHeapFailure(0, (__int64)v15, 1uLL, DWORD1(v30), 0LL, 0LL);
          v18 = 4;
        }
      }
      ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, v18, &OldProtection);
    }
    RtlFreeHeap_0(v15, 0x800000u, (PVOID)a2);
    v13 = (PSLIST_ENTRY)NtCurrentPeb();
    v20 = (_BYTE *)(&SharedUserData + 896);
    Next = v13[9].Next;
    if ( Next && LODWORD(Next->Next) )
    {
      v13 = (PSLIST_ENTRY)NtCurrentPeb();
      v22 = (char *)&v13[9].Next[34].Next + 6;
    }
    else
    {
      v22 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v22 )
    {
      v13 = (PSLIST_ENTRY)NtCurrentPeb();
      if ( (*(_BYTE *)(&v13[55].Next + 1) & 1) != 0 )
      {
        LOWORD(v13) = RtlpLogHeapSubSegmentFree(
                        *(_QWORD *)(a1 + 24),
                        a2,
                        v14 + (unsigned __int16)v33,
                        16LL * *(unsigned __int16 *)(v28 + 36),
                        1);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v7 + 4);
    if ( (_WORD)v8 )
    {
      v13 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v7);
      v23 = (__int64)v13;
      if ( v13 )
      {
        v24 = 1LL << LOBYTE(v13[1].Next);
        if ( v24 > 0xF0000 )
        {
          v24 = 983040LL;
        }
        v25 = v24 + WORD1(v13[1].Next);
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -v25);
        RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), v13);
        LODWORD(v13) = RtlGetCurrentServiceSessionId();
        if ( (_DWORD)v13 )
        {
          v13 = (PSLIST_ENTRY)NtCurrentPeb();
          v20 = (char *)&v13[9].Next[34].Next + 6;
        }
        if ( *v20 )
        {
          v13 = (PSLIST_ENTRY)NtCurrentPeb();
          if ( (*(_BYTE *)(&v13[55].Next + 1) & 1) != 0 )
          {
            RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), v23, v25, 0LL);
            LOWORD(v13) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), v23, v25, 0LL, 1);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 4);
      }
    }
  }
  return (__int16)v13;
}
