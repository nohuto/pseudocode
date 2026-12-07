/*
 * XREFs of EtwpAllocateFreeBuffers
 * Callers:
 *     EtwpAllocateTraceBufferPool
 *     EtwpGetFreeBuffer
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall EtwpAllocateFreeBuffers(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  unsigned int i; // esi
  unsigned __int32 v6; // eax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  PVOID BaseAddress; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1 + 216;
  RegionSize = *(unsigned int *)(a1 + 192);
  for ( i = 0; i < a2; ++i )
  {
    BaseAddress = 0LL;
    v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 208));
    if ( v6 > *(_DWORD *)(a1 + 200)
      || (BaseAddress = (PVOID)(*(_QWORD *)(a1 + 408) + RegionSize * (v6 - 1)),
          ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 208));
      return i;
    }
    v7 = BaseAddress;
    memset_thunk_772440563353939046(BaseAddress, 0, 0x48uLL);
    v7[2] = 72;
    *v7 = *(_DWORD *)(a1 + 192);
    *((_WORD *)v7 + 21) = *(_WORD *)(a1 + 20) | 0x8000;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
    v8 = *(_QWORD **)(a1 + 224);
    if ( *v8 != v2 )
    {
      __fastfail(3u);
    }
    v10 = BaseAddress;
    *((_QWORD *)BaseAddress + 8) = v8;
    v10 += 7;
    *v10 = v2;
    *v8 = v10;
    v11 = BaseAddress;
    *(_QWORD *)(a1 + 224) = v10;
    v11[11] = 0;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 3) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 400));
    **(_QWORD **)(a1 + 240) = v11 + 8;
    *(_QWORD *)(a1 + 240) = v11 + 8;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  }
  return i;
}
