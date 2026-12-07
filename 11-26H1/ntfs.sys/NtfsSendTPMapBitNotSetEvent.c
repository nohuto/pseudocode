/*
 * XREFs of NtfsSendTPMapBitNotSetEvent
 * Callers:
 *     NtfsScanEntireBitmap
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned __int32 v4; // ebx
  char v5; // si
  EVENT_DESCRIPTOR v7; // xmm0
  USHORT Length; // ax
  int v9; // ecx
  unsigned __int32 v10; // eax
  char v11; // [rsp+30h] [rbp-D8h] BYREF
  char v12; // [rsp+31h] [rbp-D7h]
  _WORD v13[2]; // [rsp+34h] [rbp-D4h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int32 v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-98h] BYREF
  _WORD *v20; // [rsp+80h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+98h] [rbp-70h]
  int v24; // [rsp+9Ch] [rbp-6Ch]
  _WORD *v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h]
  va_list v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  va_list v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+120h] [rbp+18h] BYREF
  va_list va; // [rsp+120h] [rbp+18h]
  __int64 v33; // [rsp+128h] [rbp+20h] BYREF
  va_list va1; // [rsp+128h] [rbp+20h]
  __int64 v35; // [rsp+130h] [rbp+28h]
  va_list va2; // [rsp+138h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v31 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v33 = va_arg(va2, _QWORD);
  v35 = va_arg(va2, _QWORD);
  v17 = a1;
  v16 = a2;
  v4 = 0;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v13[0] = 0;
  v5 = 0;
  v12 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v5 = 1;
      v12 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      if ( (_BYTE)v35 )
      {
        v7 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
      }
      else
      {
        v7 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
      }
      EventDescriptor = v7;
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v11);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData.Ptr = (ULONGLONG)DestinationString.Buffer;
      UserData.Size = Length;
      UserData.Reserved = 0;
      v20 = v13;
      v21 = 2LL;
      v9 = *(unsigned __int16 *)(a2 + 7856);
      v22 = *(_QWORD *)(a2 + 7864);
      v23 = v9;
      v24 = 0;
      v25 = v13;
      v26 = 2LL;
      va_copy(v27, va);
      v28 = 8LL;
      va_copy(v29, va1);
      v30 = 8LL;
      v10 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 6u, &UserData);
      v4 = v10;
      v15 = v10;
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
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0x46194u);
      }
    }
    if ( v5 )
    {
      NtfsReleaseVcb(a1, a2);
    }
    if ( v11 )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x46139u);
    }
    return 3221225480LL;
  }
}
