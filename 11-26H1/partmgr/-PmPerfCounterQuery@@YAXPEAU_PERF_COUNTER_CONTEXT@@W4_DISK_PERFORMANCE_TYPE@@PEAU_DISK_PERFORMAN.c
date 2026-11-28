/*
 * XREFs of ?PmPerfCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@W4_DISK_PERFORMANCE_TYPE@@PEAU_DISK_PERFORMANCE_INFO@@@Z @ 0x140022B54
 * Callers:
 *     ?PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001ED9C (-PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

LONG __fastcall PmPerfCounterQuery(union _LARGE_INTEGER *a1, int a2, _DWORD *a3)
{
  char v6; // bp
  DWORD HighPart; // eax
  ULONG64 v8; // rax
  union _LARGE_INTEGER v9; // rdx
  char v10; // r9
  unsigned __int32 v11; // r9d
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  bool v19; // zf
  __int64 v20; // r13
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rax
  union _LARGE_INTEGER *v26; // rdx
  int v27; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+80h] [rbp+18h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v6 = a2 == 1;
  memset(a3, 0, 0x58uLL);
  KeWaitForSingleObject(a1, Executive, 0, 0, 0LL);
  *a3 = 88;
  a3[1] = a2;
  if ( a2 == 1 )
    HighPart = a1[8].HighPart;
  else
    HighPart = a1[8].LowPart;
  a3[19] = HighPart;
  QpcTimeStamp = 0LL;
  v8 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate(a1, (union _LARGE_INTEGER)v8, 0LL, v6, 0);
  PmPerfCounterIdleUpdate(a1, v9, 0LL, v10, 1);
  v11 = 0;
  if ( a1[7].HighPart )
  {
    v12 = 24LL;
    if ( a2 != 1 )
      v12 = 16LL;
    v13 = 25LL;
    if ( a2 != 1 )
      v13 = 17LL;
    v14 = 30LL;
    v15 = 244LL;
    if ( a2 != 1 )
    {
      v14 = 22LL;
      v15 = 180LL;
    }
    v16 = 31LL;
    if ( a2 != 1 )
      v16 = 23LL;
    v17 = 252LL;
    if ( a2 != 1 )
      v17 = 188LL;
    v18 = 26LL;
    if ( a2 != 1 )
      v18 = 18LL;
    v19 = a2 == 1;
    v20 = 27LL;
    if ( a2 != 1 )
      v20 = 19LL;
    v21 = 224LL;
    if ( a2 != 1 )
      v21 = 160LL;
    QpcTimeStamp = v21;
    v22 = 232LL;
    v23 = QpcTimeStamp;
    if ( !v19 )
      v22 = 168LL;
    v30 = v22;
    v24 = 260LL;
    if ( !v19 )
      v24 = 256LL;
    v31 = v24;
    do
    {
      v25 = v30;
      v26 = &a1[24 * v11];
      *((_QWORD *)a3 + 2) += v26[v12].QuadPart;
      *((_QWORD *)a3 + 3) += v26[v13].QuadPart;
      a3[16] += v26[v14].LowPart;
      a3[17] += *(DWORD *)((char *)&v26->LowPart + v15);
      a3[18] += v26[v16].LowPart;
      a3[20] += *(DWORD *)((char *)&v26->LowPart + v17);
      *((_QWORD *)a3 + 4) += v26[v18].QuadPart;
      *((_QWORD *)a3 + 5) += v26[v20].QuadPart;
      *((_QWORD *)a3 + 6) += *(LONGLONG *)((char *)&v26->QuadPart + v23);
      *((_QWORD *)a3 + 7) += *(LONGLONG *)((char *)&v26->QuadPart + v25);
      v27 = *(DWORD *)((char *)&v26->LowPart + v31);
      if ( v27 )
        a3[19] += v27 - 1;
      ++v11;
    }
    while ( v11 < a1[7].HighPart );
  }
  *((_QWORD *)a3 + 1) = MEMORY[0xFFFFF78000000014];
  return KeReleaseMutex((PRKMUTEX)a1, 0);
}
