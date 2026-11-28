/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1401BEDF0
 * Callers:
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 *     NtfsVolumeNameChangeWorker @ 0x1400E4B70 (NtfsVolumeNameChangeWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1401169C0 (NtfsResolveVolumeAndLogEventSpecial.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsScanBitmapEventWorker @ 0x140229870 (NtfsScanBitmapEventWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  bool v3; // zf
  NTSTATUS v6; // ebx
  bool v7; // si
  bool v8; // sf
  __int64 v10; // rax
  _UNICODE_STRING *p_UnicodeString; // rcx
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(_DWORD *)(a2 + 4) & 0x10000000) == 0;
  v6 = 0;
  DosName = 0LL;
  UnicodeString = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( !a1 || (v10 = *(_QWORD *)(a1 + 144), *(_BYTE *)(v10 + 32) != 13) || *(_BYTE *)(v10 + 33) != 1 )
      v7 = 0;
  }
  if ( *(_WORD *)(a2 + 7872) && !a3 )
    return (unsigned int)v6;
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) && !v7 || KeAreAllApcsDisabled() )
  {
    v6 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x36046Du);
    return (unsigned int)v6;
  }
  v6 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 224), &DosName);
  if ( !NtfsStatusDebugFlags )
    goto LABEL_7;
  v8 = v6 < 0;
  if ( v6 )
  {
    if ( v6 != 294
      && (unsigned int)(v6 - 298) > 1
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x360469u);
    }
LABEL_7:
    v8 = v6 < 0;
  }
  if ( !v8 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
    if ( !*(_WORD *)(a2 + 7872) || a3 )
    {
      p_UnicodeString = &UnicodeString;
      UnicodeString = *(_UNICODE_STRING *)(a2 + 7872);
      *(_UNICODE_STRING *)(a2 + 7872) = DosName;
    }
    else
    {
      p_UnicodeString = &DosName;
    }
    RtlFreeUnicodeString(p_UnicodeString);
    ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  }
  return (unsigned int)v6;
}
