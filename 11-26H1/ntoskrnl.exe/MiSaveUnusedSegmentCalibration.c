/*
 * XREFs of MiSaveUnusedSegmentCalibration
 * Callers:
 *     MiIssueSegmentDereferenceWork
 * Callees:
 *     KeQueryPerformanceCounter
 */

int __fastcall MiSaveUnusedSegmentCalibration(ULONG *a1, LARGE_INTEGER a2)
{
  LARGE_INTEGER v4; // r8
  ULONG v5; // edx
  _DWORD *v6; // rax
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rdx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v4.QuadPart = 10000000 * v4.QuadPart / PerformanceFrequency.QuadPart;
  }
  v5 = *a1;
  v6 = a1 + 6;
  if ( v4.QuadPart < (unsigned __int64)a2.QuadPart )
  {
    v4 = a2;
  }
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    do
    {
      v9 += *((_QWORD *)v6 + 10);
      v8 += *((_QWORD *)v6 + 11);
      v7 += v6[15];
      v6 += 378;
      --v5;
    }
    while ( v5 );
    if ( v9 )
    {
      v10 = 32LL * (_InterlockedExchangeAdd(dword_140E2CBA0, 1u) & 0x3F);
      *(_QWORD *)((char *)&MiState + v10 + 616) = v4.QuadPart - a2.QuadPart;
      *(_QWORD *)((char *)&MiState + v10 + 624) = v9;
      *(_QWORD *)((char *)&MiState + v10 + 632) = v8;
      LODWORD(v6) = *a1;
      *(ULONG *)((char *)&MiState + v10 + 640) = *a1;
      if ( v7 )
      {
        LODWORD(v6) = (unsigned int)v6 | 0x80000000;
        *(ULONG *)((char *)&MiState + v10 + 640) = (unsigned int)v6;
      }
    }
  }
  return (int)v6;
}
