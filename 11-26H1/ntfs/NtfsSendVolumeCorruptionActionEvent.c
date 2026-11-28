/*
 * XREFs of NtfsSendVolumeCorruptionActionEvent @ 0x14025BE2C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendVolumeCorruptionActionEvent(__int64 a1, __int64 a2)
{
  char v4; // si
  int v5; // ebx
  struct _ERESOURCE *v6; // r14
  USHORT Length; // ax
  int v8; // ecx
  int v9; // ecx
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // ebx
  char v13; // [rsp+30h] [rbp-B8h] BYREF
  char v14; // [rsp+31h] [rbp-B7h]
  _WORD v15[2]; // [rsp+34h] [rbp-B4h] BYREF
  _DWORD v16[2]; // [rsp+38h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-90h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-78h] BYREF
  int v21; // [rsp+78h] [rbp-70h]
  int v22; // [rsp+7Ch] [rbp-6Ch]
  _WORD *v23; // [rsp+80h] [rbp-68h]
  __int64 v24; // [rsp+88h] [rbp-60h]
  __int64 v25; // [rsp+90h] [rbp-58h]
  int v26; // [rsp+98h] [rbp-50h]
  int v27; // [rsp+9Ch] [rbp-4Ch]
  _WORD *v28; // [rsp+A0h] [rbp-48h]
  __int64 v29; // [rsp+A8h] [rbp-40h]
  _DWORD *v30; // [rsp+B0h] [rbp-38h]
  __int64 v31; // [rsp+B8h] [rbp-30h]

  v18 = a2;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v16[0] = 0;
  v15[0] = 0;
  v4 = 0;
  v14 = 0;
  v13 = 0;
  v5 = 2;
  if ( (Microsoft_Windows_NtfsEnableBits & 2) != 0 )
  {
    v6 = (struct _ERESOURCE *)(a2 + 6800);
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
    {
      ExAcquireResourceExclusiveLite(v6, 1u);
      v4 = 1;
      v14 = 1;
    }
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v13);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData = DestinationString.Buffer;
    v21 = Length;
    v22 = 0;
    v23 = v15;
    v24 = 2LL;
    v8 = *(unsigned __int16 *)(a2 + 7856);
    v25 = *(_QWORD *)(a2 + 7864);
    v26 = v8;
    v27 = 0;
    v28 = v15;
    v29 = 2LL;
    v9 = *(_DWORD *)(a2 + 6916);
    v16[0] = v9;
    v30 = v16;
    v31 = 4LL;
    EventDescriptor = (EVENT_DESCRIPTOR)NTFS_VOLUME_CORRUPTION_ACTION_STATE;
    if ( v9 != 3 && v9 != 7 && ((v9 - 2) & 0xFFFFFFFB) != 0 )
      v5 = (v9 != 1) + 3;
    v16[1] = v5;
    EventDescriptor.Level = v5;
    v10 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v11 = v10;
    if ( NtfsStatusDebugFlags
      && v10
      && v10 != 294
      && v10 - 298 > 1
      && v10 < 0xFFFFFFED
      && v10 != -1073741608
      && v10 != -1073741802
      && v10 != -1073741807
      && v10 + 2147483643 > 1
      && v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x4207EBu);
    }
    if ( v13 )
      RtlFreeUnicodeString(&DestinationString);
    if ( v4 )
      ExReleaseResourceLite(v6);
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x42079Fu);
    return 3221225480LL;
  }
}
