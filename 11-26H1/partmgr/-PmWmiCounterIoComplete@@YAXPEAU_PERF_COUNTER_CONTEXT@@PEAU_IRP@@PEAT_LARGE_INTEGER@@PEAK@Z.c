/*
 * XREFs of ?PmWmiCounterIoComplete@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_IRP@@PEAT_LARGE_INTEGER@@PEAK@Z @ 0x140009F20
 * Callers:
 *     <none>
 * Callees:
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 */

void __fastcall PmWmiCounterIoComplete(
        union _LARGE_INTEGER *a1,
        struct _IRP *a2,
        union _LARGE_INTEGER *a3,
        unsigned int *a4)
{
  ULONG64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  char v11; // cl
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+18h] BYREF

  QpcTimeStamp = 0LL;
  v8 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  a3->QuadPart = v8 - a3->QuadPart;
  if ( a1 )
  {
    PmPerfCounterIdleUpdate(a1, (union _LARGE_INTEGER)v8, a4, 0, 1);
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (unsigned int)v9 < a1[7].HighPart )
    {
      v10 = 24 * v9;
      v11 = **((_BYTE **)a2 + 23);
      switch ( v11 )
      {
        case 3:
          a1[v10 + 16].QuadPart += *((_QWORD *)a2 + 7);
          ++a1[v10 + 22].LowPart;
          a1[v10 + 18].QuadPart += a3->QuadPart;
          break;
        case 4:
          a1[v10 + 17].QuadPart += *((_QWORD *)a2 + 7);
          ++a1[v10 + 22].HighPart;
          a1[v10 + 19].QuadPart += a3->QuadPart;
          break;
        case 9:
          ++a1[v10 + 23].LowPart;
          a1[v10 + 20].QuadPart += a3->QuadPart;
          break;
      }
      if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
        ++a1[v10 + 23].HighPart;
    }
  }
}
