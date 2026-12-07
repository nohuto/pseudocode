/*
 * XREFs of PopIdleWakeStopActiveIntervalAccounting
 * Callers:
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopIdleWakeNotifyWakeSource
 * Callees:
 *     KeAddProcessorAffinityEx
 *     memset_0
 *     PopIdleWakeInsertTimeInterval
 */

void __fastcall PopIdleWakeStopActiveIntervalAccounting(int *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rax
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r11
  __int64 v13; // r9
  __int64 i; // r8
  __int64 v15; // r11
  unsigned __int64 v16; // r10
  __int64 v17; // r11

  v2 = *a1;
  if ( (*a1 & 0x10) != 0 )
  {
    v5 = a2 - *((_QWORD *)a1 + 1);
    if ( (v2 & 2) != 0 )
    {
      *((_QWORD *)a1 + 2) += v5;
    }
    else if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)a1 + 3) += v5;
    }
    else
    {
      *((_QWORD *)a1 + 4) += v5;
    }
    if ( (v2 & 8) == 0 )
    {
      v2 |= 4u;
      *a1 = v2;
    }
    v6 = *((_QWORD *)a1 + 5);
    v7 = v2 & 4;
    v8 = -(__int64)(v7 != 0) & 0x180;
    ++*(_DWORD *)(v8 + v6 + 416);
    *(_QWORD *)(v8 + v6 + 440) += *((_QWORD *)a1 + 7);
    v9 = *((_QWORD *)a1 + 7);
    if ( v9 < *(_QWORD *)(v8 + v6 + 424) )
    {
      *(_QWORD *)(v8 + v6 + 424) = v9;
    }
    v10 = *((_QWORD *)a1 + 7);
    v11 = -(__int64)(v7 != 0) & 0x180;
    if ( v10 > *(_QWORD *)(v11 + v6 + 432) )
    {
      *(_QWORD *)(v11 + v6 + 432) = v10;
    }
    v12 = *((_QWORD *)a1 + 7);
    for ( i = 0LL; (unsigned int)i < 9; i = (unsigned int)(i + 1) )
    {
      if ( v12 >= PopIdleWakeIdleAccountingBucketLimitsQpc[i]
        && v12 < PopIdleWakeIdleAccountingBucketLimitsQpc[(unsigned int)(i + 1)] )
      {
        v13 = (-(__int64)(v7 != 0) & 0x180) + 448;
        ++*(_DWORD *)(v13 + v6 + 4 * i);
        break;
      }
    }
    v15 = 528LL;
    if ( *(_DWORD *)(v8 + v6 + 416) > 1u )
    {
      PopIdleWakeInsertTimeInterval(
        a2 - *(_QWORD *)((-(__int64)(v7 != 0) & 0x180) + 528 + v6),
        0xBu,
        v6 + (-(__int64)(v7 != 0) & 0x180) + 484,
        0LL,
        (__int64)&PopIdleWakePeriodAccountingBucketLimitsQpc);
    }
    *(_QWORD *)(v15 + (-(__int64)(v7 != 0) & 0x180) + v6) = a2;
    KeAddProcessorAffinityEx((unsigned __int16 *)(v6 + 144), a1[16]);
    v16 = *((_QWORD *)a1 + 2) + *((_QWORD *)a1 + 3) + *((_QWORD *)a1 + 4);
    *(_QWORD *)((-(__int64)(v7 != 0) & 0x180) + v6 + 536) += v16;
    PopIdleWakeInsertTimeInterval(
      v16,
      5u,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 544,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 568,
      (__int64)&PopIdleWakeSourceActiveBucketLimitsQpc);
    *(_QWORD *)((-(__int64)(v7 != 0) & 0x180) + v6 + 608) += *((_QWORD *)a1 + 2);
    PopIdleWakeInsertTimeInterval(
      *((_QWORD *)a1 + 2),
      5u,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 616,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 640,
      (__int64)&PopIdleWakeSourceActivatorBucketLimitsQpc);
    *(_QWORD *)((-(__int64)(v7 != 0) & 0x180) + v6 + 680) += *((_QWORD *)a1 + 3);
    PopIdleWakeInsertTimeInterval(
      *((_QWORD *)a1 + 3),
      5u,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 688,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 712,
      (__int64)&PopIdleWakeSourceDeviceBucketLimitsQpc);
    *(_QWORD *)((-(__int64)(v7 != 0) & 0x180) + v6 + 752) += *((_QWORD *)a1 + 4);
    PopIdleWakeInsertTimeInterval(
      *((_QWORD *)a1 + 4),
      5u,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 760,
      v6 + (-(__int64)(v7 != 0) & 0x180) + 776,
      v17);
    memset_0(a1, 0, 0x48uLL);
  }
}
