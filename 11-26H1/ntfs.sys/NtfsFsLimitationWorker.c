/*
 * XREFs of NtfsFsLimitationWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtfsBuildPathNameForEventLog
 *     NtfsFillVcbVolumeGuid
 *     NtfsFormatMessage
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsFsLimitationWorker(__int64 a1, __int64 *P)
{
  __int64 v4; // rbx
  char v5; // r14
  int v6; // esi
  __int64 v7; // r8
  WCHAR *PoolWithTag; // rax
  WCHAR *v9; // rdx
  ULONG v10; // ecx
  __int64 v11; // rax
  int v12; // eax
  unsigned __int32 v13; // eax
  int UserData; // [rsp+20h] [rbp-138h]
  _WORD v15[2]; // [rsp+40h] [rbp-118h] BYREF
  __int16 v16; // [rsp+44h] [rbp-114h] BYREF
  char v17; // [rsp+48h] [rbp-110h]
  _WORD v18[2]; // [rsp+4Ch] [rbp-10Ch] BYREF
  ULONG v19; // [rsp+50h] [rbp-108h] BYREF
  __int16 v20; // [rsp+54h] [rbp-104h] BYREF
  PVOID Pa[2]; // [rsp+58h] [rbp-100h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-F0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-E0h] BYREF
  __int64 *v24; // [rsp+88h] [rbp-D0h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+90h] [rbp-C8h] BYREF
  __int16 *v26; // [rsp+A0h] [rbp-B8h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  __int64 v28; // [rsp+B0h] [rbp-A8h]
  __int64 v29; // [rsp+B8h] [rbp-A0h]
  PWCH Buffer; // [rsp+C0h] [rbp-98h]
  int Length; // [rsp+C8h] [rbp-90h]
  int v32; // [rsp+CCh] [rbp-8Ch]
  _WORD *v33; // [rsp+D0h] [rbp-88h]
  __int64 v34; // [rsp+D8h] [rbp-80h]
  PWCH v35; // [rsp+E0h] [rbp-78h]
  int v36; // [rsp+E8h] [rbp-70h]
  int v37; // [rsp+ECh] [rbp-6Ch]
  _WORD *v38; // [rsp+F0h] [rbp-68h]
  __int64 v39; // [rsp+F8h] [rbp-60h]
  PVOID v40; // [rsp+100h] [rbp-58h]
  int v41; // [rsp+108h] [rbp-50h]
  int v42; // [rsp+10Ch] [rbp-4Ch]
  _WORD *v43; // [rsp+110h] [rbp-48h]
  __int64 v44; // [rsp+118h] [rbp-40h]

  v24 = P;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)Pa = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  v16 = 0;
  v20 = *((_WORD *)P + 2);
  v19 = 0;
  v18[0] = 0;
  v15[0] = 0;
  v5 = 1;
  v17 = 1;
  v6 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, (_BYTE *)v15 + 1);
  if ( (int)NtfsBuildPathNameForEventLog(a1, P[3], v7, 0, UserData, &DestinationString, v15) < 0 )
  {
    LOBYTE(v15[0]) = 0;
    RtlInitUnicodeString(&DestinationString, L"N/A");
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x800uLL, 'NFtN');
  v9 = PoolWithTag;
  Pa[1] = PoolWithTag;
  switch ( *((_DWORD *)P + 1) )
  {
    case 1:
    case 2:
      v16 = 1;
      if ( !PoolWithTag )
      {
        goto LABEL_24;
      }
      v10 = 20480;
LABEL_21:
      v11 = *(_QWORD *)(v4 + 7776);
LABEL_22:
      v12 = NtfsFormatMessage(v10, v9, 0x800u, &v19, P[4], v11);
      goto LABEL_23;
    case 3:
    case 4:
      v16 = 2;
      if ( !PoolWithTag )
      {
        goto LABEL_24;
      }
      v12 = NtfsFormatMessage(0x5003u, PoolWithTag, 0x800u, &v19, P[4], 0x40000LL);
LABEL_23:
      v6 = v12;
      goto LABEL_24;
    case 5:
    case 6:
      v16 = 3;
      goto LABEL_24;
    case 7:
      v16 = 4;
      if ( !PoolWithTag )
      {
        goto LABEL_24;
      }
      v11 = 4294967232LL;
      v10 = 20481;
      goto LABEL_22;
    case 8:
      v16 = 5;
      if ( !PoolWithTag )
      {
        goto LABEL_24;
      }
      v10 = 20482;
      goto LABEL_21;
  }
  v16 = 0;
  v6 = -1073741823;
LABEL_24:
  if ( !Pa[1]
    || (v6 < 0 || !v19 ? (ExFreePoolWithTag(Pa[1], 0), Pa[1] = 0LL) : (PVOID)(LOWORD(Pa[0]) = v19, WORD1(Pa[0]) = v19),
        !Pa[1]) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)Pa, L"N/A");
    v5 = 0;
    v17 = 0;
  }
  v25.Ptr = (ULONGLONG)&v16;
  *(_QWORD *)&v25.Size = 2LL;
  v26 = &v20;
  v27 = 2LL;
  v28 = *(_QWORD *)(a1 + 104) + 7824LL;
  v29 = 16LL;
  Buffer = UnicodeString.Buffer;
  Length = UnicodeString.Length;
  v32 = 0;
  v33 = v18;
  v34 = 2LL;
  v35 = DestinationString.Buffer;
  v36 = DestinationString.Length;
  v37 = 0;
  v38 = v18;
  v39 = 2LL;
  v40 = Pa[1];
  v41 = LOWORD(Pa[0]);
  v42 = 0;
  v43 = v18;
  v44 = 2LL;
  v13 = EtwWrite(NtfsGeneralEventProvider_Context[0], &NTFS_FILE_SYSTEM_LIMITATION, 0LL, 9u, &v25);
  if ( NtfsStatusDebugFlags
    && v13 != 294
    && v13
    && v13 - 298 > 1
    && v13 < 0xFFFFFFED
    && v13 != -1073741608
    && v13 != -1073741802
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0x1907E0u);
  }
  if ( HIBYTE(v15[0]) )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( LOBYTE(v15[0]) )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v5 && Pa[1] )
  {
    ExFreePoolWithTag(Pa[1], 0);
  }
  ExFreePoolWithTag(P, 0);
}
