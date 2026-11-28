/*
 * XREFs of PmWmiCounterQuery @ 0x1C0013920
 * Callers:
 *     PmQueryWmiDataBlock @ 0x1C0013230 (PmQueryWmiDataBlock.c)
 *     PmIoctlPerformance @ 0x1C001896C (PmIoctlPerformance.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002440 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

_OWORD *__fastcall PmWmiCounterQuery(struct _KMUTANT *Object, char *a2, _OWORD *a3, int a4)
{
  unsigned __int32 v6; // esi
  __int64 QuadPart; // rbx
  struct _KMUTANT *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r11
  LARGE_INTEGER v12; // rcx
  int v13; // r12d
  int v14; // r13d
  __int64 v15; // r14
  int v16; // r15d
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _OWORD *result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp+10h] BYREF
  _OWORD *v24; // [rsp+90h] [rbp+18h]
  int v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  memset(a2, 0, 0x58uLL);
  v6 = 0;
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  *((_DWORD *)a2 + 12) = Object[1].Header.WaitListHead.Flink;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  PmPerfCounterIdleUpdate((__int64)Object, QuadPart, PerformanceFrequency.QuadPart, 0, 0);
  PmPerfCounterIdleUpdate((__int64)Object, QuadPart, PerformanceFrequency.QuadPart, 0, 1);
  v8 = Object;
  if ( Object[1].Header.SignalState )
  {
    v9 = *((_QWORD *)a2 + 2);
    v10 = *((_QWORD *)a2 + 3);
    v11 = *((_QWORD *)a2 + 4);
    v12 = PerformanceFrequency;
    v13 = *((_DWORD *)a2 + 11);
    v14 = *((_DWORD *)a2 + 13);
    v15 = *((_QWORD *)a2 + 1);
    v16 = *((_DWORD *)a2 + 10);
    do
    {
      v17 = *((_QWORD *)&v8[1].Header.WaitListHead.Blink->Flink + v6);
      *(_QWORD *)a2 += *(_QWORD *)v17;
      v15 += *(_QWORD *)(v17 + 8);
      *((_QWORD *)a2 + 1) = v15;
      v16 += *(_DWORD *)(v17 + 48);
      *((_DWORD *)a2 + 10) = v16;
      v13 += *(_DWORD *)(v17 + 52);
      *((_DWORD *)a2 + 11) = v13;
      v14 += *(_DWORD *)(v17 + 60);
      *((_DWORD *)a2 + 13) = v14;
      if ( v12.QuadPart <= 0 )
        v18 = *(_QWORD *)(v17 + 16);
      else
        v18 = 1000 * (*(_QWORD *)(v17 + 16) / (v12.QuadPart / 10000));
      v9 += v18;
      *((_QWORD *)a2 + 2) = v9;
      if ( v12.QuadPart <= 0 )
        v19 = *(_QWORD *)(v17 + 24);
      else
        v19 = 1000 * (*(_QWORD *)(v17 + 24) / (v12.QuadPart / 10000));
      v10 += v19;
      *((_QWORD *)a2 + 3) = v10;
      if ( v12.QuadPart <= 0 )
      {
        v20 = *(_QWORD *)(v17 + 40);
      }
      else
      {
        v8 = Object;
        v20 = 1000 * (*(_QWORD *)(v17 + 40) / (v12.QuadPart / 10000));
      }
      v11 += v20;
      ++v6;
      *((_QWORD *)a2 + 4) = v11;
    }
    while ( v6 < v8[1].Header.SignalState );
  }
  *((_QWORD *)a2 + 7) = MEMORY[0xFFFFF78000000014];
  KeReleaseMutex(v8, 0);
  *((_DWORD *)a2 + 16) = v25;
  result = v24;
  *(_OWORD *)(a2 + 68) = *v24;
  return result;
}
