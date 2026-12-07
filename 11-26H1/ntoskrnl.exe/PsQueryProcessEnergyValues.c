/*
 * XREFs of PsQueryProcessEnergyValues
 * Callers:
 *     ExpGetProcessInformation
 *     NtQueryInformationProcess
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtProcessEnumSnapshotCallback
 *     PspFoldProcessAccountingIntoJob
 *     PspQueryProcessAccountingInformationCallback
 * Callees:
 *     KeQueryTimelineBitmapTime
 *     memset_0
 *     PoEnergyEstimationEnabled
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 *     RtlStateDurationCapture
 *     RtlTimelineBitmapUpdateRange
 */

_QWORD *__fastcall PsQueryProcessEnergyValues(_QWORD *a1, unsigned int *a2)
{
  _QWORD *result; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned int TimelineBitmapTime; // ebp
  __int64 i; // rdx
  __int64 v9; // r11
  unsigned int v10; // eax
  __int64 v11; // r10
  int v12; // r11d
  __int64 v13; // rcx
  unsigned __int64 *v14; // rcx
  __int64 j; // r11
  unsigned int v16; // eax
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rcx
  unsigned __int64 *v20; // rcx
  struct _KTHREAD *CurrentThread; // r13
  _QWORD *v22; // rdx
  _QWORD *k; // r9
  __int64 v24; // r10
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // r8
  __int64 m; // rcx
  unsigned int v30; // edx
  int v31; // eax

  memset_0(a2, 0, 0x1B8uLL);
  result = (_QWORD *)PoEnergyEstimationEnabled();
  if ( !(_BYTE)result || a1 == PsIdleProcess )
  {
    return result;
  }
  v5 = a1[205];
  *((_QWORD *)a2 + 8) = *(_QWORD *)(v5 + 64);
  *((_QWORD *)a2 + 9) = *(_QWORD *)(v5 + 72);
  *((_QWORD *)a2 + 10) = *(_QWORD *)(v5 + 80);
  *((_QWORD *)a2 + 11) = *(_QWORD *)(v5 + 88);
  *((_QWORD *)a2 + 12) = *(_QWORD *)(v5 + 96);
  *((_QWORD *)a2 + 54) = *(_QWORD *)(v5 + 432);
  v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  TimelineBitmapTime = KeQueryTimelineBitmapTime(0xFFFFF78000000004uLL);
  for ( i = 0LL; i != 14; ++i )
  {
    *(_QWORD *)&a2[2 * i + 68] = *(_QWORD *)(v5 + 8 * i + 272);
  }
  v9 = 0LL;
  do
  {
    v10 = RtlStateDurationCapture((__int64)&a2[2 * v9 + 26], (unsigned __int64 *)(8 * v9 + v5 + 104), v6);
    if ( v12 )
    {
      if ( v11 != 8 )
      {
        goto LABEL_11;
      }
      v13 = 78LL;
    }
    else
    {
      v13 = 76LL;
    }
    v14 = (unsigned __int64 *)&a2[v13];
    if ( v14 && v10 )
    {
      RtlTimelineBitmapUpdateRange(v14, TimelineBitmapTime - (v10 >> 12), TimelineBitmapTime);
    }
LABEL_11:
    v9 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v9 < 3 );
  for ( j = 0LL; j != 5; j = v18 + 1 )
  {
    v16 = RtlStateDurationCapture((__int64)&a2[2 * j + 96], (unsigned __int64 *)(8 * j + v5 + 384), v6);
    switch ( v17 )
    {
      case 8LL:
        v19 = 88LL;
        break;
      case 16LL:
        v19 = 90LL;
        break;
      case 24LL:
        v19 = 92LL;
        break;
      default:
        continue;
    }
    v20 = (unsigned __int64 *)&a2[v19];
    if ( v20 && v16 )
    {
      RtlTimelineBitmapUpdateRange(v20, TimelineBitmapTime - (v16 >> 12), TimelineBitmapTime);
    }
  }
  a2[32] = *(_DWORD *)(v5 + 128);
  a2[33] = *(_DWORD *)(v5 + 132);
  a2[34] = *(_DWORD *)(v5 + 136);
  a2[106] = *(_DWORD *)(v5 + 424);
  a2[107] = *(_DWORD *)(v5 + 428);
  CurrentThread = KeGetCurrentThread();
  PspLockProcessThreadListShared((__int64)a1, (__int64)CurrentThread);
  v22 = a1 + 110;
  *(_OWORD *)a2 = *(_OWORD *)v5;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v5 + 16);
  *((_OWORD *)a2 + 2) = *(_OWORD *)(v5 + 32);
  *((_OWORD *)a2 + 3) = *(_OWORD *)(v5 + 48);
  *((_OWORD *)a2 + 9) = *(_OWORD *)(v5 + 144);
  *((_OWORD *)a2 + 10) = *(_OWORD *)(v5 + 160);
  *((_OWORD *)a2 + 11) = *(_OWORD *)(v5 + 176);
  *((_OWORD *)a2 + 12) = *(_OWORD *)(v5 + 192);
  *((_OWORD *)a2 + 13) = *(_OWORD *)(v5 + 208);
  *((_OWORD *)a2 + 14) = *(_OWORD *)(v5 + 224);
  *((_OWORD *)a2 + 15) = *(_OWORD *)(v5 + 240);
  *((_OWORD *)a2 + 16) = *(_OWORD *)(v5 + 256);
  for ( k = (_QWORD *)a1[110]; k != v22; k = (_QWORD *)*k )
  {
    v24 = k[34];
    v25 = *(_QWORD *)(v24 + 192);
    v26 = a2[68];
    if ( (unsigned int)v25 > v26 )
    {
      a2[68] = v25;
      if ( (unsigned int)v25 - v26 >= 0x20 )
      {
        a2[69] = 0;
        v30 = 0;
      }
      else
      {
        v30 = a2[69] << (v25 - v26);
      }
      v31 = v30 | HIDWORD(v25);
      v22 = a1 + 110;
      a2[69] = v31;
    }
    else
    {
      v27 = v26 - v25;
      if ( v27 < 0x20 )
      {
        a2[69] |= HIDWORD(v25) << v27;
      }
    }
    v28 = 0LL;
    do
    {
      for ( m = 0LL; m != 2; ++m )
      {
        *(_QWORD *)&a2[4 * (unsigned int)v28 + 2 * m] += *(_QWORD *)(v24 + 16LL * (unsigned int)v28 + 8 * m);
        *(_QWORD *)&a2[4 * v28 + 36 + 2 * m] += *(_QWORD *)(v24 + 16 * (v28 + 4) + 8 * m);
        *(_QWORD *)&a2[4 * v28 + 52 + 2 * m] += *(_QWORD *)(v24 + 16 * (v28 + 8) + 8 * m);
      }
      v28 = (unsigned int)(v28 + 1);
    }
    while ( (unsigned int)v28 < 4 );
  }
  return PspUnlockProcessThreadListShared((__int64)a1, (__int64)CurrentThread);
}
