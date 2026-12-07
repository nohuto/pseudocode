/*
 * XREFs of MiCreateFixupRecord
 * Callers:
 *     MiScanRelocationPage
 * Callees:
 *     ExAllocatePoolMm
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiCreateFixupRecord(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned __int16 *a6,
        _QWORD *a7)
{
  __int64 v8; // rbx
  unsigned __int16 v9; // r15
  unsigned int v10; // r12d
  int v11; // r14d
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  __int64 v15; // [rsp+50h] [rbp+8h]

  if ( (a3 + 4096) >> 12 >= *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    return 3221225477LL;
  }
  v8 = 0LL;
  HIDWORD(v15) = 0;
  v9 = *a6;
  v10 = 4096 - a4;
  if ( (a3 & 0xFFF) >= 4096 - a4 )
  {
    *a6 = v9 & 0xFFF;
    v11 = a5;
  }
  else
  {
    v11 = a5;
    if ( a5 == 4 )
    {
      LODWORD(v15) = *(_DWORD *)(a3 + a2);
      v8 = v15;
    }
    else
    {
      v8 = *(_QWORD *)(a3 + a2);
    }
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a6);
  PoolMm = ExAllocatePoolMm(256LL, 32LL, 1917218125LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  PoolMm[8] = v9 >> 12;
  *((_DWORD *)PoolMm + 3) = a3 + v11;
  if ( (a3 & 0xFFF) >= v10 )
  {
    *((_DWORD *)PoolMm + 2) = (a3 & 0xFFFFF000) + 4096;
  }
  else
  {
    *((_DWORD *)PoolMm + 2) = a3;
    *((_QWORD *)PoolMm + 3) = v8;
    *(_QWORD *)(*a7 + 8 * ((unsigned __int64)a3 >> 12)) |= 1uLL;
  }
  *(_QWORD *)(*a7 + 8 * ((unsigned __int64)*((unsigned int *)PoolMm + 3) >> 12)) |= 1uLL;
  *(_QWORD *)PoolMm = a7[2];
  a7[2] = PoolMm;
  return 0LL;
}
