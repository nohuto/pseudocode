/*
 * XREFs of KiTpIsExcludedKernelTracepointLocation
 * Callers:
 *     KiTpIsSupportedKernelTracepointLocation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     RtlNumberOfSetBitsInRange
 */

_BOOL8 __fastcall KiTpIsExcludedKernelTracepointLocation(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  if ( KiTpExcludedRangeBitMap.Buffer )
  {
    return RtlNumberOfSetBitsInRange(
             &KiTpExcludedRangeBitMap,
             (unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4,
             ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase + 16) >> 4)
           - ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4)) != 0;
  }
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&KiTpStateLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&KiTpStateLock, v5, (struct _KTHREAD *)&KiTpStateLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( !KiTpExcludedRangeBitMap.Buffer )
  {
    KiTpExcludedRangeBitMap = *KiTpBuildExcludedKernelTracepointBitmap(&BitMapHeader);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
  return !KiTpExcludedRangeBitMap.Buffer
      || RtlNumberOfSetBitsInRange(
           &KiTpExcludedRangeBitMap,
           (unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4,
           ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase + 16) >> 4)
         - ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4)) != 0;
}
