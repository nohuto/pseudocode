/*
 * XREFs of RtlpAllocateTags
 * Callers:
 *     RtlCreateTagHeap
 * Callees:
 *     RtlLogStackBackTraceEx
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlpAllocateTags(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int16 v5; // r15
  __int16 v6; // r12
  _QWORD *v7; // r14
  __int64 v8; // rsi
  _WORD *v9; // rdx
  __int64 v10; // rcx
  ULONG_PTR v12[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp+40h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp+48h] BYREF

  v2 = RtlpGlobalTagHeap;
  RegionSize = 0LL;
  v4 = a1;
  v12[0] = 0LL;
  BaseAddress = 0LL;
  if ( !RtlpGlobalTagHeap )
  {
    return 0LL;
  }
  if ( a1 )
  {
    v5 = 0;
  }
  else
  {
    *(_DWORD *)(RtlpGlobalTagHeap + 152) = -285217025;
    v5 = 2048;
    *(_DWORD *)(v2 + 112) = 1;
    v4 = v2;
  }
  v6 = 0;
  if ( (*(_DWORD *)(v4 + 112) & 0x8000000) != 0 )
  {
    v6 = RtlLogStackBackTraceEx(1);
  }
  v7 = (_QWORD *)(v4 + 232);
  if ( !*(_QWORD *)(v4 + 232) )
  {
    RegionSize = 147384LL;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v4 + 232), 0LL, &RegionSize, 0x2000u, 4u) < 0 )
    {
      return 0LL;
    }
    *(_DWORD *)(v4 + 224) = 134152192;
    ++a2;
  }
  v8 = *(unsigned __int16 *)(v4 + 224);
  if ( a2 > *(unsigned __int16 *)(v4 + 226) - (unsigned int)v8 )
  {
    return 0LL;
  }
  v9 = (_WORD *)(*v7 + 72 * v8);
  while ( 1 )
  {
    v10 = *(unsigned __int16 *)(v4 + 224);
    BaseAddress = v9;
    if ( (unsigned int)v8 >= a2 + (unsigned int)v10 )
    {
      break;
    }
    if ( (((_WORD)v9 + 72) & 0xFFFu) <= 0x48uLL )
    {
      v12[0] = 4096LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, v12, 0x1000u, 4u) < 0 )
      {
        return 0LL;
      }
      v9 = BaseAddress;
    }
    v9[8] = v5 | v8;
    *((_WORD *)BaseAddress + 9) = v6;
    v9 = (char *)BaseAddress + 72;
    LODWORD(v8) = v8 + 1;
  }
  *(_WORD *)(v4 + 224) = a2 + v10;
  return *v7 + 72 * v10;
}
