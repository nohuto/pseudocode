/*
 * XREFs of PmPerfCounterQuery @ 0x1C0013C30
 * Callers:
 *     PmIoctlGetPerformanceInfo @ 0x1C0013B70 (PmIoctlGetPerformanceInfo.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002440 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

LONG __fastcall PmPerfCounterQuery(struct _KMUTANT *Object, int a2, _DWORD *a3)
{
  char v6; // r14
  unsigned __int32 v7; // esi
  int Flink_high; // eax
  __int64 QuadPart; // rbx
  struct _KMUTANT *v10; // r8
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // ebx
  int v14; // ebp
  int v15; // r14d
  __int64 v16; // r12
  __int64 v17; // r13
  int v18; // r15d
  LARGE_INTEGER v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v30; // [rsp+30h] [rbp-58h]
  bool v32; // [rsp+98h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+20h]

  v6 = a2 == 1;
  v32 = a2 == 1;
  memset(a3, 0, 0x58uLL);
  v7 = 0;
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  *a3 = 88;
  a3[1] = a2;
  if ( v6 )
    Flink_high = HIDWORD(Object[1].Header.WaitListHead.Flink);
  else
    Flink_high = (int)Object[1].Header.WaitListHead.Flink;
  a3[19] = Flink_high;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  PmPerfCounterIdleUpdate((__int64)Object, QuadPart, PerformanceFrequency.QuadPart, v6, 0);
  PmPerfCounterIdleUpdate((__int64)Object, QuadPart, PerformanceFrequency.QuadPart, v6, 1);
  v10 = Object;
  if ( Object[1].Header.SignalState )
  {
    v11 = *((_QWORD *)a3 + 2);
    v12 = *((_QWORD *)a3 + 3);
    v13 = a3[16];
    v14 = a3[17];
    v15 = a3[18];
    v16 = *((_QWORD *)a3 + 7);
    v17 = *((_QWORD *)a3 + 4);
    v18 = a3[20];
    v30 = *((_QWORD *)a3 + 6);
    v19 = PerformanceFrequency;
    v34 = *((_QWORD *)a3 + 5);
    do
    {
      v20 = *((_QWORD *)&v10[1].Header.WaitListHead.Blink->Flink + v7);
      if ( v32 )
        v20 += 64LL;
      v11 += *(_QWORD *)v20;
      *((_QWORD *)a3 + 2) = v11;
      v12 += *(_QWORD *)(v20 + 8);
      *((_QWORD *)a3 + 3) = v12;
      v13 += *(_DWORD *)(v20 + 48);
      a3[16] = v13;
      v14 += *(_DWORD *)(v20 + 52);
      a3[17] = v14;
      v15 += *(_DWORD *)(v20 + 56);
      a3[18] = v15;
      v18 += *(_DWORD *)(v20 + 60);
      a3[20] = v18;
      if ( v19.QuadPart <= 0 )
      {
        v22 = *(_QWORD *)(v20 + 16);
      }
      else
      {
        if ( v19.QuadPart / 10000 == 331 )
          v21 = *(_QWORD *)(v20 + 16) / 331LL;
        else
          v21 = *(_QWORD *)(v20 + 16) / (v19.QuadPart / 10000);
        v22 = 1000 * v21;
      }
      v17 += v22;
      *((_QWORD *)a3 + 4) = v17;
      if ( v19.QuadPart <= 0 )
      {
        v24 = *(_QWORD *)(v20 + 24);
      }
      else
      {
        if ( v19.QuadPart / 10000 == 331 )
          v23 = *(_QWORD *)(v20 + 24) / 331LL;
        else
          v23 = *(_QWORD *)(v20 + 24) / (v19.QuadPart / 10000);
        v24 = 1000 * v23;
      }
      v34 += v24;
      *((_QWORD *)a3 + 5) = v34;
      if ( v19.QuadPart <= 0 )
      {
        v26 = *(_QWORD *)(v20 + 32);
      }
      else
      {
        if ( v19.QuadPart / 10000 == 331 )
          v25 = *(_QWORD *)(v20 + 32) / 331LL;
        else
          v25 = *(_QWORD *)(v20 + 32) / (v19.QuadPart / 10000);
        v26 = 1000 * v25;
      }
      v30 += v26;
      *((_QWORD *)a3 + 6) = v30;
      if ( v19.QuadPart <= 0 )
      {
        v28 = *(_QWORD *)(v20 + 40);
      }
      else
      {
        if ( v19.QuadPart / 10000 == 331 )
          v27 = *(_QWORD *)(v20 + 40) / 331LL;
        else
          v27 = *(_QWORD *)(v20 + 40) / (v19.QuadPart / 10000);
        v28 = 1000 * v27;
      }
      v10 = Object;
      v16 += v28;
      ++v7;
      *((_QWORD *)a3 + 7) = v16;
    }
    while ( v7 < Object[1].Header.SignalState );
  }
  *((_QWORD *)a3 + 1) = MEMORY[0xFFFFF78000000014];
  return KeReleaseMutex(v10, 0);
}
