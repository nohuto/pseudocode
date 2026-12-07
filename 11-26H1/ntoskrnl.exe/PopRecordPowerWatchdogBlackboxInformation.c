/*
 * XREFs of PopRecordPowerWatchdogBlackboxInformation
 * Callers:
 *     PopRecordPoBlackboxInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     NtPowerInformation
 *     RtlGetInterruptTimePrecise
 */

void PopRecordPowerWatchdogBlackboxInformation()
{
  KIRQL v0; // al
  __int64 v1; // rdx
  int v2; // edi
  KIRQL v3; // bp
  bool v4; // zf
  int v5; // ecx
  SIZE_T v6; // rsi
  _DWORD *Pool2; // rax
  void *v8; // rbx
  _DWORD *v9; // r14
  __int64 i; // rdi
  __int128 InputBuffer; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+40h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  v12 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  v1 = PopWatchdogList;
  v2 = 0;
  v3 = v0;
  if ( (__int64 *)PopWatchdogList == &PopWatchdogList )
  {
    goto LABEL_13;
  }
  do
  {
    v4 = *(_BYTE *)(v1 + 208) == 0;
    v5 = v2 + 1;
    v1 = *(_QWORD *)v1;
    if ( v4 )
    {
      v5 = v2;
    }
    v2 = v5;
  }
  while ( (__int64 *)v1 != &PopWatchdogList );
  if ( !v5 )
  {
LABEL_13:
    v8 = 0LL;
    v6 = 0LL;
  }
  else
  {
    v6 = 80LL * (unsigned int)(v5 - 1) + 96;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'BBOP');
    v8 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      v9 = Pool2 + 4;
      Pool2[1] = v6;
      Pool2[2] = v2;
      for ( i = PopWatchdogList; (__int64 *)i != &PopWatchdogList; i = *(_QWORD *)i )
      {
        if ( *(_BYTE *)(i + 208) )
        {
          *v9 = *(_DWORD *)(i + 16);
          *((_QWORD *)v9 + 9) = *(_QWORD *)(i + 288);
          v9[1] = (RtlGetInterruptTimePrecise(&PerformanceCounter) - *(_QWORD *)(i + 296)) / 0x2710;
          v9[2] = *(_DWORD *)(i + 216);
          v9[3] = *(_DWORD *)(i + 224);
          *((_QWORD *)v9 + 2) = *(_QWORD *)(i + 232);
          *((_QWORD *)v9 + 3) = *(_QWORD *)(i + 240);
          *((_QWORD *)v9 + 4) = *(_QWORD *)(i + 248);
          *((_QWORD *)v9 + 5) = *(_QWORD *)(i + 256);
          *((_QWORD *)v9 + 8) = i + 216;
          *((_QWORD *)v9 + 6) = *(_QWORD *)(i + 272);
          *((_QWORD *)v9 + 7) = *(_QWORD *)(i + 280);
          v9 += 20;
        }
      }
    }
  }
  KeReleaseSpinLock(&PopWatchdogLock, v3);
  if ( v6 )
  {
    *(_QWORD *)&v12 = 0LL;
    *((_QWORD *)&v12 + 1) = 8LL;
    *(_QWORD *)&InputBuffer = v8;
    *((_QWORD *)&InputBuffer + 1) = (unsigned int)v6;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'BBOP');
  }
}
