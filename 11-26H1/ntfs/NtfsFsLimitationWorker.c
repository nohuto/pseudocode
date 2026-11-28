/*
 * XREFs of NtfsFsLimitationWorker @ 0x1400E08B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFormatMessage @ 0x1400C9FA0 (NtfsFormatMessage.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 */

void __fastcall NtfsFsLimitationWorker(__int64 a1, _WORD *P)
{
  __int64 v4; // rbx
  char v5; // r14
  int v6; // esi
  int v7; // r8d
  int v8; // r8d
  WCHAR *PoolWithTag; // rax
  WCHAR *v10; // rdx
  ULONG v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  unsigned __int32 v14; // eax
  int UserData; // [rsp+20h] [rbp-138h]
  _WORD v16[2]; // [rsp+40h] [rbp-118h] BYREF
  __int16 v17; // [rsp+44h] [rbp-114h] BYREF
  char v18; // [rsp+48h] [rbp-110h]
  _WORD v19[2]; // [rsp+4Ch] [rbp-10Ch] BYREF
  ULONG v20; // [rsp+50h] [rbp-108h] BYREF
  __int16 v21; // [rsp+54h] [rbp-104h] BYREF
  PVOID Pa[2]; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-F0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-E0h] BYREF
  _WORD *v25; // [rsp+88h] [rbp-D0h]
  _QWORD v26[7]; // [rsp+90h] [rbp-C8h] BYREF
  int Length; // [rsp+C8h] [rbp-90h]
  int v28; // [rsp+CCh] [rbp-8Ch]
  _WORD *v29; // [rsp+D0h] [rbp-88h]
  __int64 v30; // [rsp+D8h] [rbp-80h]
  PWCH Buffer; // [rsp+E0h] [rbp-78h]
  int v32; // [rsp+E8h] [rbp-70h]
  int v33; // [rsp+ECh] [rbp-6Ch]
  _WORD *v34; // [rsp+F0h] [rbp-68h]
  __int64 v35; // [rsp+F8h] [rbp-60h]
  PVOID v36; // [rsp+100h] [rbp-58h]
  int v37; // [rsp+108h] [rbp-50h]
  int v38; // [rsp+10Ch] [rbp-4Ch]
  _WORD *v39; // [rsp+110h] [rbp-48h]
  __int64 v40; // [rsp+118h] [rbp-40h]

  v25 = P;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)Pa = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  v17 = 0;
  v21 = P[2];
  v20 = 0;
  v19[0] = 0;
  v16[0] = 0;
  v5 = 1;
  v18 = 1;
  v6 = 0;
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v7) = 1;
  NtfsRepairGetVolumeId(a1, v4, v7, (unsigned int)&UnicodeString, (__int64)v16 + 1);
  if ( (int)NtfsBuildPathNameForEventLog(a1, *((_QWORD *)P + 3), v8, 0, UserData, &DestinationString, (__int64)v16) < 0 )
  {
    LOBYTE(v16[0]) = 0;
    RtlInitUnicodeString(&DestinationString, L"N/A");
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x800uLL, 0x4E46744Eu);
  v10 = PoolWithTag;
  Pa[1] = PoolWithTag;
  switch ( *((_DWORD *)P + 1) )
  {
    case 1:
    case 2:
      v17 = 1;
      if ( !PoolWithTag )
        goto LABEL_24;
      v11 = 20480;
LABEL_21:
      v12 = *(_QWORD *)(v4 + 7776);
LABEL_22:
      v13 = NtfsFormatMessage(v11, v10, 0x800u, &v20, *((_QWORD *)P + 4), v12);
      goto LABEL_23;
    case 3:
    case 4:
      v17 = 2;
      if ( !PoolWithTag )
        goto LABEL_24;
      v13 = NtfsFormatMessage(0x5003u, PoolWithTag, 0x800u, &v20, *((_QWORD *)P + 4), 0x40000LL);
LABEL_23:
      v6 = v13;
      goto LABEL_24;
    case 5:
    case 6:
      v17 = 3;
      goto LABEL_24;
    case 7:
      v17 = 4;
      if ( !PoolWithTag )
        goto LABEL_24;
      v12 = 4294967232LL;
      v11 = 20481;
      goto LABEL_22;
    case 8:
      v17 = 5;
      if ( !PoolWithTag )
        goto LABEL_24;
      v11 = 20482;
      goto LABEL_21;
  }
  v17 = 0;
  v6 = -1073741823;
LABEL_24:
  if ( !Pa[1]
    || (v6 < 0 || !v20 ? (ExFreePoolWithTag(Pa[1], 0), Pa[1] = 0LL) : (PVOID)(LOWORD(Pa[0]) = v20, WORD1(Pa[0]) = v20),
        !Pa[1]) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)Pa, L"N/A");
    v5 = 0;
    v18 = 0;
  }
  v26[0] = &v17;
  v26[1] = 2LL;
  v26[2] = &v21;
  v26[3] = 2LL;
  v26[4] = *(_QWORD *)(a1 + 104) + 7824LL;
  v26[5] = 16LL;
  v26[6] = UnicodeString.Buffer;
  Length = UnicodeString.Length;
  v28 = 0;
  v29 = v19;
  v30 = 2LL;
  Buffer = DestinationString.Buffer;
  v32 = DestinationString.Length;
  v33 = 0;
  v34 = v19;
  v35 = 2LL;
  v36 = Pa[1];
  v37 = LOWORD(Pa[0]);
  v38 = 0;
  v39 = v19;
  v40 = 2LL;
  v14 = EtwWrite(
          NtfsGeneralEventProvider_Context[0],
          &NTFS_FILE_SYSTEM_LIMITATION,
          0LL,
          9u,
          (PEVENT_DATA_DESCRIPTOR)v26);
  if ( NtfsStatusDebugFlags
    && v14 != 294
    && v14
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1907E0u);
  }
  if ( HIBYTE(v16[0]) )
    RtlFreeUnicodeString(&UnicodeString);
  if ( LOBYTE(v16[0]) )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v5 && Pa[1] )
    ExFreePoolWithTag(Pa[1], 0);
  ExFreePoolWithTag(P, 0);
}
