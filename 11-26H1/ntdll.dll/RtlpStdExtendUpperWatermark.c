/*
 * XREFs of RtlpStdExtendUpperWatermark
 * Callers:
 *     RtlpStdGetRecordedStackTraceIndex
 * Callees:
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 *     ZwAllocateVirtualMemory
 */

unsigned __int64 __fastcall RtlpStdExtendUpperWatermark(__int64 a1)
{
  unsigned __int64 v2; // rsi
  char *v3; // rcx
  unsigned __int64 v4; // rdi
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v2 = 0LL;
  RtlpStdLockAcquire((_RTL_SRWLOCK *)a1);
  v3 = *(char **)(a1 + 152);
  v4 = *(_QWORD *)(a1 + 168) - 8LL;
  BaseAddress = v3;
  if ( *(_BYTE *)(a1 + 128) )
  {
    if ( v4 >= *(_QWORD *)(a1 + 160) )
    {
LABEL_3:
      ++*(_DWORD *)(a1 + 180);
      v2 = v4;
      *(_QWORD *)(a1 + 168) = v4;
    }
  }
  else
  {
    if ( v4 >= (unsigned __int64)v3 )
    {
      goto LABEL_3;
    }
    RegionSize = 4096LL;
    if ( (unsigned __int64)(v3 - 4096) > *(_QWORD *)(a1 + 144) )
    {
      BaseAddress = v3 - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *(_QWORD *)(a1 + 152) = BaseAddress;
        goto LABEL_3;
      }
    }
  }
  RtlpStdLockRelease((_RTL_SRWLOCK *)a1);
  return v2;
}
