/*
 * XREFs of KeIntSteerSnapPerf
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetProcessorNumberFromIndex
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 *     KiIntSteerAddLoadToProcessorAndCheckThreshold
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KeIntSteerSnapPerf(__int64 a1, int **a2, _DWORD *a3, LARGE_INTEGER *a4)
{
  int v4; // esi
  int **v5; // r13
  ULONG ActiveProcessorCount; // r14d
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // rsp
  _BYTE *v10; // r12
  LARGE_INTEGER v11; // rax
  __int64 v12; // rdi
  LARGE_INTEGER v13; // r15
  int *v14; // rbx
  KIRQL v15; // al
  __int64 v16; // rsi
  __int64 *v17; // rbx
  __int64 i; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r13d
  __int64 v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  bool v27; // zf
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // ebx
  __int64 v31; // r11
  __int64 v32; // rcx
  _BYTE v34[4]; // [rsp+20h] [rbp+0h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp+4h] BYREF
  __int64 v36; // [rsp+28h] [rbp+8h]
  __int64 v37; // [rsp+30h] [rbp+10h]
  __int64 v38; // [rsp+38h] [rbp+18h]
  __int64 v39; // [rsp+40h] [rbp+20h]
  __int64 v40; // [rsp+48h] [rbp+28h]
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+30h] BYREF
  __int64 v42; // [rsp+58h] [rbp+38h]
  int **v43; // [rsp+60h] [rbp+40h]
  _DWORD *v44; // [rsp+68h] [rbp+48h]
  LARGE_INTEGER *v45; // [rsp+70h] [rbp+50h]

  v4 = PpmIntSteerLoadMax;
  v5 = a2;
  v45 = a4;
  v44 = a3;
  v43 = a2;
  ProcNumber = 0;
  if ( KiIntSteerEnabled )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
    v39 = ActiveProcessorCount;
    v7 = 8LL * ActiveProcessorCount;
    v8 = v7 + 15;
    if ( v7 + 15 < v7 )
    {
      v8 = 0xFFFFFFFFFFFFFF0LL;
    }
    v9 = alloca(v8 & 0xFFFFFFFFFFFFFFF0uLL);
    v10 = v34;
    if ( ActiveProcessorCount )
    {
      memset_0(v34, 0, 8 * (v7 / 8));
    }
  }
  else
  {
    ActiveProcessorCount = 0;
    v10 = 0LL;
    v39 = 0LL;
  }
  v11.QuadPart = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PerformanceCounter = v11;
  v12 = v11.QuadPart - KiIntSteerPreviousPerfSnap;
  v13 = v11;
  v42 = v11.QuadPart - KiIntSteerPreviousPerfSnap;
  if ( (unsigned __int64)(v11.QuadPart - KiIntSteerPreviousPerfSnap) >= 0x16E360 )
  {
    v14 = (int *)KiIntSteerDistributionContext;
    KiIntSteerPreviousPerfSnap = v11.QuadPart;
    KiIntSteerPreviousPerfSnapDelta = v12;
    memset_0(KiIntSteerDistributionContext, 0, 0x204uLL);
    *v14 = v4;
    *v5 = v14;
    v38 = 0LL;
    v15 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    v16 = KiIntTrackRootList;
    v34[0] = v15;
    if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
    {
      do
      {
        v40 = 0LL;
        v17 = *(__int64 **)(v16 + 16);
        for ( i = 0LL; v17 != (__int64 *)(v16 + 16); v40 = i )
        {
          if ( *(__int64 **)(*v17 + 8) != v17 || *(__int64 **)v17[1] != v17 )
          {
            __fastfail(3u);
          }
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0;
          if ( *((_DWORD *)v17 + 6) )
          {
            v22 = 0LL;
            v23 = 0LL;
            do
            {
              v24 = *(_QWORD *)(v17[4] + 8LL * v21);
              v37 = *(_QWORD *)(v24 + 176);
              v23 += v37;
              v25 = *(_QWORD *)(v24 + 200);
              LODWORD(v24) = *(_DWORD *)(v24 + 96);
              v22 += v25;
              v36 = v25;
              if ( KeGetProcessorNumberFromIndex(v24, &ProcNumber) >= 0
                && !ProcNumber.Group
                && KiIntSteerEnabled
                && !*(_BYTE *)(v16 + 132) )
              {
                *(_QWORD *)&v10[8 * ProcNumber.Number] += v36 + v37;
              }
              ++v21;
            }
            while ( v21 < *((_DWORD *)v17 + 6) );
            i = v40;
            v37 = v23;
            v20 = v23;
            ActiveProcessorCount = v39;
            v36 = v22;
            v19 = v22;
            v12 = v42;
          }
          v26 = v20 - v17[5];
          v27 = v20 == v17[5];
          v17[5] = v20;
          v28 = i + v26;
          if ( v26 < 0 || v27 )
          {
            v28 = i;
          }
          v29 = v19 - v17[6];
          v17[6] = v19;
          v17 = (__int64 *)*v17;
          i = v28 + v29;
          if ( v29 <= 0 )
          {
            i = v28;
          }
        }
        v38 += i;
        *(_QWORD *)(v16 + 192) = i;
        v16 = *(_QWORD *)v16;
      }
      while ( (__int64 *)v16 != &KiIntTrackRootList );
      v13 = PerformanceCounter;
      v5 = v43;
      v15 = v34[0];
    }
    KeReleaseSpinLock(&KiIntTrackSpinlock, v15);
    if ( KiIntSteerEnabled )
    {
      v30 = 0;
      if ( ActiveProcessorCount )
      {
        v31 = 0LL;
        do
        {
          v32 = *(_QWORD *)&v10[8 * v31] - *(_QWORD *)(KiIntSteerPerProcIsrDpcTimeAffinitized + 8 * v31);
          *(_QWORD *)(KiIntSteerPerProcIsrDpcTimeAffinitized + 8 * v31) = *(_QWORD *)&v10[8 * v31];
          if ( v32 > 0 )
          {
            KiIntSteerAddLoadToProcessorAndCheckThreshold(v32, 0, v30, *v5);
          }
          ++v30;
          ++v31;
        }
        while ( v30 < ActiveProcessorCount );
      }
    }
    KiIntSteerLoadPercent = 10000 * v38 / (unsigned __int64)(KiIntSteerSlowestCyclesPerSec * v12);
  }
  else
  {
    *v5 = 0LL;
  }
  *v44 = KiIntSteerLoadPercent;
  *v45 = v13;
  return 0LL;
}
