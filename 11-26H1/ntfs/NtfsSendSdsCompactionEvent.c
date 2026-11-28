/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1400E9E90
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1400E9E00 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // ebx
  char v5; // si
  __int64 v7; // r8
  USHORT Length; // ax
  int v9; // ecx
  unsigned __int32 v10; // eax
  char v11; // [rsp+31h] [rbp-B7h] BYREF
  char v12; // [rsp+32h] [rbp-B6h]
  _WORD v13[2]; // [rsp+34h] [rbp-B4h] BYREF
  __int16 v14; // [rsp+38h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-98h]
  unsigned __int32 v17; // [rsp+58h] [rbp-90h]
  __int64 v18; // [rsp+60h] [rbp-88h]
  PWCH UserData; // [rsp+70h] [rbp-78h] BYREF
  int v20; // [rsp+78h] [rbp-70h]
  int v21; // [rsp+7Ch] [rbp-6Ch]
  _WORD *v22; // [rsp+80h] [rbp-68h]
  __int64 v23; // [rsp+88h] [rbp-60h]
  __int64 v24; // [rsp+90h] [rbp-58h]
  int v25; // [rsp+98h] [rbp-50h]
  int v26; // [rsp+9Ch] [rbp-4Ch]
  _WORD *v27; // [rsp+A0h] [rbp-48h]
  __int64 v28; // [rsp+A8h] [rbp-40h]
  __int16 *v29; // [rsp+B0h] [rbp-38h]
  __int64 v30; // [rsp+B8h] [rbp-30h]

  v18 = a1;
  v16 = a2;
  v4 = 0;
  DestinationString = 0LL;
  v13[0] = 0;
  v14 = 0;
  v5 = 0;
  v12 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      LOBYTE(v7) = 1;
      NtfsAcquireSharedVcb(a1, a2, v7);
      v5 = 1;
      v12 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
    {
      NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)&v11);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v20 = Length;
      v21 = 0;
      v22 = v13;
      v23 = 2LL;
      v9 = *(unsigned __int16 *)(a2 + 7856);
      v24 = *(_QWORD *)(a2 + 7864);
      v25 = v9;
      v26 = 0;
      v27 = v13;
      v28 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7328));
      v14 = *(_WORD *)(a2 + 7384);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7328));
      v29 = &v14;
      v30 = 2LL;
      v10 = EtwWrite(
              NtfsGeneralEventProvider_Context[0],
              &NTFS_SDS_COMPACTION_REQUIRED,
              0LL,
              5u,
              (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = v10;
      v17 = v10;
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && v10 - 298 > 1
        && v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && v10 != -1073741807
        && v10 + 2147483643 > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0x1F25D2u);
      }
    }
    if ( v5 )
      NtfsReleaseVcb(a1, a2);
    if ( v11 )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F2578u);
    return 3221225480LL;
  }
}
