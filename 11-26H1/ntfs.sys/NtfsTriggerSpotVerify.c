/*
 * XREFs of NtfsTriggerSpotVerify
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsMountVolume
 *     NtfsVerifyCorruption
 * Callees:
 *     __security_check_cookie
 *     NtfsForceProactiveScan
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  _ERESOURCE *v7; // rsi
  int v8; // ebx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  bool v11; // sf
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  v7 = (_ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v6 = 1;
  }
  if ( !qword_1400999F0 )
  {
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420319u);
    }
    goto LABEL_20;
  }
  UserData.Ptr = (ULONGLONG)L"SvSvc Start";
  *(_QWORD *)&UserData.Size = 22LL;
  v9 = EtwWrite(qword_1400999F0, &SVSVC_EVENT, 0LL, 1u, &UserData);
  v8 = v9;
  LOBYTE(v10) = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags && v9 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY )
  {
    v11 = v9 < 0;
    if ( !v9 )
    {
      goto LABEL_19;
    }
    v10 = (unsigned int)(v9 - 298);
    if ( (unsigned int)v10 > 1
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != STATUS_CANT_WAIT
      && v9 != STATUS_MORE_PROCESSING_REQUIRED
      && v9 != STATUS_END_OF_FILE
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x420327u);
    }
  }
  v11 = v8 < 0;
LABEL_19:
  if ( v11 )
  {
LABEL_20:
    NtfsForceProactiveScan(a1, 2050, 0x15800420334LL, v8 | 0x10000000);
    goto LABEL_23;
  }
  if ( a3 )
  {
    NtfsSetSpotVerifyTimer(v10, a2, a3, 0, 0);
  }
LABEL_23:
  if ( v6 )
  {
    ExReleaseResourceLite(v7);
  }
  return (unsigned int)v8;
}
