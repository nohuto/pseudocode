/*
 * XREFs of PoEnergyContextCleanup
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     KeQueryTimelineBitmapTime
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextCleanup
 *     PopEtEnumEnergyTrackers
 *     PopReleaseRwLock
 *     RtlStateDurationCapture
 *     RtlTimelineBitmapUpdateRange
 */

void __fastcall PoEnergyContextCleanup(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  unsigned int TimelineBitmapTime; // ebp
  __int64 v5; // r11
  unsigned int v6; // eax
  __int64 v7; // r10
  int v8; // r11d
  __int64 v9; // rcx
  unsigned __int64 *v10; // rcx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 1640);
  v12 = 0LL;
  v13 = 0LL;
  if ( v1 )
  {
    v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    TimelineBitmapTime = KeQueryTimelineBitmapTime(0xFFFFF78000000004uLL);
    v5 = 0LL;
    while ( 1 )
    {
      v6 = RtlStateDurationCapture(8 * v5 + v1 + 104, (unsigned __int64 *)(8 * v5 + v1 + 104), v3);
      if ( !v8 )
      {
        break;
      }
      if ( v7 == 8 )
      {
        v9 = 312LL;
        goto LABEL_6;
      }
LABEL_9:
      v5 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v5 >= 3 )
      {
        RtlStateDurationCapture(v1 + 416, (unsigned __int64 *)(v1 + 416), v3);
        *(_QWORD *)&v12 = 4LL;
        *(_QWORD *)&v13 = 0LL;
        *((_QWORD *)&v13 + 1) = v1;
        *((_QWORD *)&v12 + 1) = a1;
        PopAcquireRwLockExclusive((struct _KTHREAD *)(v1 + 440));
        PopEtEnumEnergyTrackers(v11, (__int64)&v12);
        PopReleaseRwLock((signed __int64 *)(v1 + 440));
        PopEtEnergyContextCleanup(v1);
        return;
      }
    }
    v9 = 304LL;
LABEL_6:
    v10 = (unsigned __int64 *)(v1 + v9);
    if ( v10 )
    {
      if ( v6 )
      {
        RtlTimelineBitmapUpdateRange(v10, TimelineBitmapTime - (v6 >> 12), TimelineBitmapTime);
      }
    }
    goto LABEL_9;
  }
}
