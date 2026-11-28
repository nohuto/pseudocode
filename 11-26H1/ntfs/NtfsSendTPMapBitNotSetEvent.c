/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1400C32E8
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned __int32 v4; // ebx
  char v5; // si
  __int64 v7; // r8
  EVENT_DESCRIPTOR v8; // xmm0
  USHORT Length; // ax
  int v10; // ecx
  unsigned __int32 v11; // eax
  char v12; // [rsp+30h] [rbp-D8h] BYREF
  char v13; // [rsp+31h] [rbp-D7h]
  _WORD v14[2]; // [rsp+34h] [rbp-D4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int32 v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-98h] BYREF
  int v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+7Ch] [rbp-8Ch]
  _WORD *v23; // [rsp+80h] [rbp-88h]
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  int v26; // [rsp+98h] [rbp-70h]
  int v27; // [rsp+9Ch] [rbp-6Ch]
  _WORD *v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  va_list v30; // [rsp+B0h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  va_list v32; // [rsp+C0h] [rbp-48h]
  __int64 v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+120h] [rbp+18h] BYREF
  va_list va; // [rsp+120h] [rbp+18h]
  __int64 v36; // [rsp+128h] [rbp+20h] BYREF
  va_list va1; // [rsp+128h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+28h]
  va_list va2; // [rsp+138h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v34 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v36 = va_arg(va2, _QWORD);
  v38 = va_arg(va2, _QWORD);
  v18 = a1;
  v17 = a2;
  v4 = 0;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v14[0] = 0;
  v5 = 0;
  v13 = 0;
  v12 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      LOBYTE(v7) = 1;
      NtfsAcquireSharedVcb(a1, a2, v7);
      v5 = 1;
      v13 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      if ( (_BYTE)v38 )
        v8 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
      else
        v8 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
      EventDescriptor = v8;
      NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)&v12);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v21 = Length;
      v22 = 0;
      v23 = v14;
      v24 = 2LL;
      v10 = *(unsigned __int16 *)(a2 + 7856);
      v25 = *(_QWORD *)(a2 + 7864);
      v26 = v10;
      v27 = 0;
      v28 = v14;
      v29 = 2LL;
      va_copy(v30, va);
      v31 = 8LL;
      va_copy(v32, va1);
      v33 = 8LL;
      v11 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = v11;
      v16 = v11;
      if ( NtfsStatusDebugFlags
        && v11 != 294
        && v11
        && v11 - 298 > 1
        && v11 < 0xFFFFFFED
        && v11 != -1073741608
        && v11 != -1073741802
        && v11 != -1073741807
        && v11 + 2147483643 > 1
        && v11 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x46194u);
      }
    }
    if ( v5 )
      NtfsReleaseVcb(a1, a2);
    if ( v12 )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x46139u);
    return 3221225480LL;
  }
}
