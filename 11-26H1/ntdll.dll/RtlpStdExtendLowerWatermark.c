/*
 * XREFs of RtlpStdExtendLowerWatermark
 * Callers:
 *     RtlpStdGetSpaceForTrace
 * Callees:
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlpStdExtendLowerWatermark(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  void *v6; // rcx
  unsigned __int64 v7; // rdi
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+18h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v4 = 0LL;
  RtlpStdLockAcquire((_RTL_SRWLOCK *)a1);
  v5 = *(_QWORD *)(a1 + 160);
  v6 = *(void **)(a1 + 144);
  BaseAddress = v6;
  v7 = v5 + a2;
  if ( *(_BYTE *)(a1 + 128) )
  {
    if ( v7 > *(_QWORD *)(a1 + 168) )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v7 <= (unsigned __int64)v6 )
  {
LABEL_3:
    ++*(_DWORD *)(a1 + 192);
    v4 = v5;
    *(_QWORD *)(a1 + 160) = v7;
    goto LABEL_4;
  }
  RegionSize = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( (unsigned __int64)v6 + RegionSize < *(_QWORD *)(a1 + 152)
    && ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
  {
    *(_QWORD *)(a1 + 144) = (char *)BaseAddress + RegionSize;
    goto LABEL_3;
  }
LABEL_4:
  RtlpStdLockRelease((_RTL_SRWLOCK *)a1);
  return v4;
}
