/*
 * XREFs of FsRtlpOplockTryStartBreakAckTimeout
 * Callers:
 *     FsRtlpBreakRHOplocksForNonCachedIo
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 * Callees:
 *     Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     FsRtlpOplockIsSubjectToTimeout
 *     KeQueryPerformanceCounter
 *     KiSetTimerEx
 */

char __fastcall FsRtlpOplockTryStartBreakAckTimeout(LARGE_INTEGER *a1, unsigned __int64 a2)
{
  unsigned int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rdx
  PVOID v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1->QuadPart )
  {
    *a1 = KeQueryPerformanceCounter(0LL);
  }
  IsEnabledDeviceUsageNoInline = Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = FsRtlpOplockIsSubjectToTimeout((__int64)a1);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      if ( a2 )
      {
        LODWORD(v7) = 0;
        LOBYTE(IsEnabledDeviceUsageNoInline) = FsRtlpOplockGetThreadIntegrityLevel((__int64)KeGetCurrentThread(), &v7);
        if ( (_BYTE)IsEnabledDeviceUsageNoInline )
        {
          IsEnabledDeviceUsageNoInline = *(_DWORD *)(a2 + 176);
          if ( (unsigned int)v7 > IsEnabledDeviceUsageNoInline && !*(_BYTE *)(a2 + 180) )
          {
            v5 = -10000 * g_OplockAckTimeoutMs;
            *(_BYTE *)(a2 + 180) = 1;
            LOBYTE(IsEnabledDeviceUsageNoInline) = KiSetTimerEx(a2, v5, 0, 0, a2 + 64);
          }
        }
      }
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
