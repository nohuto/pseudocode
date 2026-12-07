/*
 * XREFs of SmmValidateHardwareReservedRanges
 * Callers:
 *     SmmCreateHardwareReservedRanges
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmValidateHardwareReservedRanges(__int64 a1, unsigned int a2)
{
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  int i; // edx
  LARGE_INTEGER NumberOfBytes; // r8
  unsigned __int64 QuadPart; // rbp
  __int64 v15; // r12

  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  if ( PhysicalMemoryRanges )
  {
    v6 = 0;
    v7 = 0;
LABEL_4:
    if ( v7 < a2 )
    {
      v8 = v7;
      v9 = *(_QWORD *)(a1 + 16LL * v7 + 8);
      if ( v9 )
      {
        v10 = *(_QWORD *)(a1 + 16LL * v7);
        v11 = v10 + v9;
        if ( v10 + v9 < v10 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(a1 + 16LL * v7), *(_QWORD *)(a1 + 16LL * v7 + 8));
          WdLogGlobalForLineNumber = 328;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver reserved memory range overflow. BaseAddress=0x%I64x, Size=%I64u",
            v10,
            v9,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          for ( i = 0; ; ++i )
          {
            NumberOfBytes = PhysicalMemoryRanges[i].NumberOfBytes;
            if ( !NumberOfBytes.QuadPart )
            {
              ++v7;
              goto LABEL_4;
            }
            QuadPart = PhysicalMemoryRanges[i].BaseAddress.QuadPart;
            v15 = NumberOfBytes.QuadPart + QuadPart;
            if ( v10 < NumberOfBytes.QuadPart + QuadPart && v11 > QuadPart )
            {
              break;
            }
          }
          WdLogSingleEntry4(
            2LL,
            v10,
            v11,
            PhysicalMemoryRanges[i].BaseAddress.QuadPart,
            NumberOfBytes.QuadPart + QuadPart);
          WdLogGlobalForLineNumber = 350;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver hardware reserved range cannot intersect a physical range of memory in Mm",
            v10,
            v11,
            QuadPart,
            v15,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 319;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reserved range has 0 bytes. Range index: %I64",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v6 = -1073741811;
    }
    ExFreePoolWithTag(PhysicalMemoryRanges, 0);
    return v6;
  }
  else
  {
    _InterlockedIncrement(&dword_14016B820);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 303;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Couldn't allocate buffer to query system memory size",
      303LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
