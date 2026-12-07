/*
 * XREFs of RtlCreateQueryDebugBuffer
 * Callers:
 *     RtlpQueryProcessDebugInformationFromWow64
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 */

PRTL_DEBUG_INFORMATION RtlCreateQueryDebugBuffer(ULONG MaximumCommit, BOOLEAN UseEventPair)
{
  unsigned __int64 v2; // rbx
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR v7; // [rsp+58h] [rbp-28h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-18h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+78h] [rbp-8h] BYREF
  PVOID v12; // [rsp+B0h] [rbp+30h] BYREF
  PVOID v13; // [rsp+B8h] [rbp+38h] BYREF

  v7 = 0LL;
  RegionSize = 0LL;
  SectionHandle = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  BaseAddress = 0LL;
  if ( MaximumCommit )
  {
    v2 = (MaximumCommit + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    if ( v2 > 0xFFFFFFFF )
    {
      return 0LL;
    }
  }
  else
  {
    v2 = 0x400000LL;
  }
  ViewSize = 0LL;
  if ( is_mul_ok(v2, 2uLL) )
  {
    ViewSize = 2 * v2;
    MaximumSize.QuadPart = 2 * v2;
    if ( NtCreateSection(&SectionHandle, 0xF001Fu, 0LL, &MaximumSize, 4u, 0x4000000u, 0LL) >= 0
      && ZwMapViewOfSection(
           SectionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           0LL,
           0LL,
           &ViewSize,
           ViewUnmap,
           0,
           4u) >= 0 )
    {
      v12 = BaseAddress;
      RegionSize = 208LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v12, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        v13 = (char *)v12 + v2;
        v7 = 208LL;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v13, 0LL, &v7, 0x1000u, 4u) >= 0 )
        {
          *(_QWORD *)v12 = SectionHandle;
          *((_QWORD *)v12 + 1) = v12;
          *((_QWORD *)v12 + 9) = 208LL;
          *((_QWORD *)v12 + 10) = RegionSize;
          *((_QWORD *)v12 + 11) = v2;
          v3 = v12;
          v4 = v13;
          *(_OWORD *)v13 = *(_OWORD *)v12;
          v4[1] = v3[1];
          v4[2] = v3[2];
          v4[3] = v3[3];
          v4[4] = v3[4];
          v4[5] = v3[5];
          v4[6] = v3[6];
          v4[7] = v3[7];
          v4[8] = v3[8];
          v4[9] = v3[9];
          v4[10] = v3[10];
          v4[11] = v3[11];
          v4[12] = v3[12];
          *((_QWORD *)v13 + 1) = v13;
          *((_QWORD *)v13 + 10) = v7;
          *(_QWORD *)v13 = 0LL;
          return (PRTL_DEBUG_INFORMATION)v12;
        }
      }
    }
    if ( v12 )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v12, &RegionSize, 0x8000u);
    }
    if ( v13 )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v13, &v7, 0x8000u);
    }
    if ( BaseAddress )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    }
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
    }
  }
  return 0LL;
}
