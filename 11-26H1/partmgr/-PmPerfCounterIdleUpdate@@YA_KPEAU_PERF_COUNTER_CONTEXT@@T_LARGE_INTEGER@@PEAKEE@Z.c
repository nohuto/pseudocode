/*
 * XREFs of ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021F0 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWmiCounterIoStart@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAT_LARGE_INTEGER@@PEAK@Z @ 0x140009C90 (-PmWmiCounterIoStart@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAT_LARGE_INTEGER@@PEAK@Z.c)
 *     ?PmWmiCounterIoComplete@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_IRP@@PEAT_LARGE_INTEGER@@PEAK@Z @ 0x140009F20 (-PmWmiCounterIoComplete@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_IRP@@PEAT_LARGE_INTEGER@@PEAK@Z.c)
 *     ?PmPerfCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@W4_DISK_PERFORMANCE_TYPE@@PEAU_DISK_PERFORMANCE_INFO@@@Z @ 0x140022B54 (-PmPerfCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@W4_DISK_PERFORMANCE_TYPE@@PEAU_DISK_PERFORMAN.c)
 *     ?PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z @ 0x140027E80 (-PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z.c)
 * Callees:
 *     <none>
 */

LONGLONG __fastcall PmPerfCounterIdleUpdate(
        union _LARGE_INTEGER *a1,
        union _LARGE_INTEGER a2,
        unsigned int *a3,
        char a4,
        char a5)
{
  signed __int64 v5; // rax
  int v7; // ebx
  union _LARGE_INTEGER *v8; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v14; // [rsp+38h] [rbp+18h]

  v5 = 0LL;
  HIDWORD(v14) = a4 != 0;
  v7 = 1;
  v8 = 0LL;
  LODWORD(v14) = 1;
  v9 = v14;
  if ( a5 )
  {
    v9 = -(__int64)v14;
    HIDWORD(v14) = (unsigned __int64)-(__int64)v14 >> 32;
    v7 = v9;
  }
  if ( !a3 )
  {
    if ( a5 )
    {
      if ( a1[8].LowPart == 1 )
        a1[9] = a2;
      if ( a4 && a1[8].HighPart == 1 )
        a1[10] = a2;
    }
    v5 = v9 + _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[8], v9);
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (unsigned int)v9 < a1[7].HighPart )
      v8 = &a1[24 * v9 + 16];
    goto LABEL_31;
  }
  if ( !a5 )
    *a3 = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *a3;
  if ( (unsigned int)v10 >= a1[7].HighPart )
    goto LABEL_31;
  v11 = 24 * v10;
  v8 = &a1[v11 + 16];
  v5 = v9 + _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[v11 + 32], v9);
  if ( a5 )
  {
    if ( (_DWORD)v5 )
    {
      if ( !HIDWORD(v5) && a4 )
      {
        v7 = 0;
        v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[8], 0xFFFFFFFF00000000uLL) - 0x100000000LL;
      }
    }
    else
    {
      v5 = v9 + _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[8], v9);
    }
    if ( !(_DWORD)v5 )
      a1[9] = a2;
    if ( a4 && !HIDWORD(v5) )
    {
      a1[10] = a2;
      return 0LL;
    }
    goto LABEL_31;
  }
  if ( (_DWORD)v5 == 1 )
  {
    v5 = v9 + _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[8], v9);
    goto LABEL_32;
  }
  if ( HIDWORD(v5) != 1 || !a4 )
  {
LABEL_31:
    v12 = 0LL;
    if ( a5 )
      return v12;
    goto LABEL_32;
  }
  v7 = 0;
  LODWORD(v14) = 0;
  v5 = v14 + _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[8], v14);
LABEL_32:
  if ( (_DWORD)v5 == 1 && v7 == 1 || (v12 = 0LL, a4) && HIDWORD(v5) == 1 )
  {
    if ( v8 )
    {
      if ( (_DWORD)v5 == 1 && v7 == 1 && a2.QuadPart > a1[9].QuadPart )
        v8[5].QuadPart = a2.QuadPart + v8[5].QuadPart - a1[9].QuadPart;
      if ( a4 && HIDWORD(v5) == 1 && a2.QuadPart > a1[10].QuadPart )
        v8[13].QuadPart = a2.QuadPart + v8[13].QuadPart - a1[10].QuadPart;
    }
    v12 = 0LL;
    if ( (_DWORD)v5 == 1 && v7 == 1 && a2.QuadPart > a1[9].QuadPart )
      return a2.QuadPart - a1[9].QuadPart;
  }
  return v12;
}
