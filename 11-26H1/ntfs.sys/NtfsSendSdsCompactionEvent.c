/*
 * XREFs of NtfsSendSdsCompactionEvent
 * Callers:
 *     NtfsSdsCompactionWorker
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // ebx
  char v5; // si
  USHORT Length; // ax
  int v8; // ecx
  unsigned __int32 v9; // eax
  char v10; // [rsp+31h] [rbp-B7h] BYREF
  char v11; // [rsp+32h] [rbp-B6h]
  _WORD v12[2]; // [rsp+34h] [rbp-B4h] BYREF
  __int16 v13; // [rsp+38h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-98h]
  unsigned __int32 v16; // [rsp+58h] [rbp-90h]
  __int64 v17; // [rsp+60h] [rbp-88h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-78h] BYREF
  _WORD *v19; // [rsp+80h] [rbp-68h]
  __int64 v20; // [rsp+88h] [rbp-60h]
  __int64 v21; // [rsp+90h] [rbp-58h]
  int v22; // [rsp+98h] [rbp-50h]
  int v23; // [rsp+9Ch] [rbp-4Ch]
  _WORD *v24; // [rsp+A0h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp-40h]
  __int16 *v26; // [rsp+B0h] [rbp-38h]
  __int64 v27; // [rsp+B8h] [rbp-30h]

  v17 = a1;
  v15 = a2;
  v4 = 0;
  DestinationString = 0LL;
  v12[0] = 0;
  v13 = 0;
  v5 = 0;
  v11 = 0;
  v10 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v5 = 1;
      v11 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
    {
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v10);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData.Ptr = (ULONGLONG)DestinationString.Buffer;
      UserData.Size = Length;
      UserData.Reserved = 0;
      v19 = v12;
      v20 = 2LL;
      v8 = *(unsigned __int16 *)(a2 + 7856);
      v21 = *(_QWORD *)(a2 + 7864);
      v22 = v8;
      v23 = 0;
      v24 = v12;
      v25 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7328));
      v13 = *(_WORD *)(a2 + 7384);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7328));
      v26 = &v13;
      v27 = 2LL;
      v9 = EtwWrite(NtfsGeneralEventProvider_Context[0], &NTFS_SDS_COMPACTION_REQUIRED, 0LL, 5u, &UserData);
      v4 = v9;
      v16 = v9;
      if ( NtfsStatusDebugFlags
        && v9 != 294
        && v9
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1F25D2u);
      }
    }
    if ( v5 )
    {
      NtfsReleaseVcb(a1, a2);
    }
    if ( v10 )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F2578u);
    }
    return 3221225480LL;
  }
}
