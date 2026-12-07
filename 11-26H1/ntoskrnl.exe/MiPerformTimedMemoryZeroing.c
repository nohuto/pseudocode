/*
 * XREFs of MiPerformTimedMemoryZeroing
 * Callers:
 *     MiTryZeroMemory
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     AccelFillMemory
 *     KeQueryPerformanceCounter
 *     KeZeroPages
 *     memset_0
 *     MiGetZeroExceptionInfo
 */

__int64 __fastcall MiPerformTimedMemoryZeroing(
        __int64 a1,
        volatile signed __int64 *a2,
        __int64 *a3,
        __m128i *a4,
        LARGE_INTEGER PerformanceFrequency,
        int a6)
{
  unsigned __int64 v8; // r14
  LARGE_INTEGER v9; // rdi
  LARGE_INTEGER v10; // r15
  unsigned __int64 v11; // rsi
  LARGE_INTEGER v12; // rax
  __int64 *v13; // rcx
  unsigned __int64 i; // rdi
  __int64 v15; // rax
  LARGE_INTEGER v16; // rax
  unsigned __int64 v17; // rcx
  signed __int32 v19[8]; // [rsp+0h] [rbp-88h] BYREF
  int v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+34h] [rbp-54h]
  LARGE_INTEGER v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]
  LARGE_INTEGER v24; // [rsp+48h] [rbp-40h]
  LARGE_INTEGER v25; // [rsp+90h] [rbp+8h]

  v23 = a1;
  v21 = 0;
  v8 = 1LL;
  v9 = PerformanceFrequency;
  v10 = PerformanceFrequency;
  v11 = (unsigned __int64)PerformanceFrequency.QuadPart >> 12;
  PerformanceFrequency.QuadPart = 0LL;
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v25 = v12;
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v25.QuadPart = 10000000 * v12.QuadPart / PerformanceFrequency.QuadPart;
  }
  _InterlockedOr(v19, 0);
  v13 = a3;
  if ( !a3 && v11 > 0x40 && (v9.QuadPart & 0x3F000) == 0 )
  {
    v11 = 64LL;
    v10.QuadPart = 0x40000LL;
    v8 = (unsigned __int64)v9.QuadPart >> 18;
  }
  for ( i = 0LL; i < v8; ++i )
  {
    if ( !v13 )
    {
      goto LABEL_11;
    }
    v20 = 1;
    v15 = 1LL;
    if ( a6 == 1 )
    {
      v15 = 3LL;
    }
    v20 = v15;
    if ( (int)AccelFillMemory(v13, (__int64)a4, v10.QuadPart, 0, v15) < 0 )
    {
      _InterlockedIncrement(&dword_140EF5334);
LABEL_11:
      if ( a6 == 1 )
      {
        KeZeroPages(a4, v10.QuadPart);
      }
      else
      {
        memset_0(a4, 0, v10.QuadPart);
      }
    }
    _InterlockedOr(v19, 0);
    PerformanceFrequency.QuadPart = 0LL;
    v22.QuadPart = 0LL;
    v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v22 = v16;
    if ( PerformanceFrequency.QuadPart != 10000000 )
    {
      v16.QuadPart = 10000000 * v16.QuadPart / PerformanceFrequency.QuadPart;
      v22 = v16;
    }
    if ( v16.QuadPart < (unsigned __int64)v25.QuadPart )
    {
      v16 = v25;
    }
    v17 = v16.QuadPart - v25.QuadPart;
    v25 = v16;
    v24 = v16;
    if ( v8 == 1 )
    {
      *((_QWORD *)a2 + 1) += v17;
      *a2 += v11;
    }
    else
    {
      _InterlockedAdd64(a2 + 1, v17);
      _InterlockedAdd64(a2, v11);
    }
    a4 = (__m128i *)((char *)a4 + v10.QuadPart);
    v13 = a3;
  }
  return 0LL;
}
