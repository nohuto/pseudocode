/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     FsLibIoFailureCleanupSummary
 *     FsLibIoFailureSummarizeTableForEventLog
 *     McTemplateK0jmztzzzzzqjqtzqqqqqqQR19QR19QR19QR19DR19QR19_EtwWriteTransfer
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  ULONGLONG v5; // r14
  const wchar_t *v6; // r13
  const wchar_t *v7; // rcx
  int v8; // ecx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r12
  int v15; // r12d
  char *v16; // [rsp+F0h] [rbp-78h] BYREF
  const wchar_t *v17; // [rsp+F8h] [rbp-70h]
  const wchar_t *v18; // [rsp+100h] [rbp-68h]
  const wchar_t *v19; // [rsp+108h] [rbp-60h]
  const wchar_t *v20; // [rsp+110h] [rbp-58h]
  const wchar_t *v21; // [rsp+118h] [rbp-50h]
  UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-48h] BYREF
  char v23; // [rsp+178h] [rbp+10h] BYREF
  int v24; // [rsp+180h] [rbp+18h]
  int v25; // [rsp+188h] [rbp+20h]

  v16 = 0LL;
  UnicodeString = 0LL;
  v23 = 0;
  FsLibIoFailureSummarizeTableForEventLog(a2 + 9472, &v16, PoolType);
  if ( v16 )
  {
    if ( v16[2564] )
    {
      v5 = (KeQueryUnbiasedInterruptTime() - qword_140099410) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&UnicodeString, &v23);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
      {
        v6 = &word_140066E08;
        v7 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
        {
          v7 = *(const wchar_t **)(a2 + 6736);
        }
        v17 = v7;
        v24 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v8 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v8 - 1) > 0x13 )
        {
          v8 = 0;
        }
        v25 = v8;
        v9 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6720) )
        {
          v9 = *(const wchar_t **)(a2 + 6720);
        }
        v18 = v9;
        v10 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
        {
          v10 = *(const wchar_t **)(a2 + 6704);
        }
        v19 = v10;
        v11 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
        {
          v11 = *(const wchar_t **)(a2 + 6688);
        }
        v20 = v11;
        v12 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
        {
          v12 = *(const wchar_t **)(a2 + 6672);
        }
        v21 = v12;
        if ( *(_QWORD *)(a2 + 7864) )
        {
          v6 = *(const wchar_t **)(a2 + 7864);
        }
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v13 = *(_QWORD *)(a2 + 248)) != 0
          && (v14 = *(_QWORD *)(v13 + 16)) != 0 )
        {
          v15 = (*(_DWORD *)(v14 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v15) = 0;
        }
        McTemplateK0jmztzzzzzqjqtzqqqqqqQR19QR19QR19QR19DR19QR19_EtwWriteTransfer(
          (__int64)(v16 + 1024),
          (__int64)(v16 + 2304),
          (__int64)(v16 + 1792),
          a2 + 7824,
          a2 + 8528,
          UnicodeString.Buffer,
          v15,
          v6,
          v21,
          v20,
          v19,
          v18,
          v25,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v24,
          v17,
          v5,
          *((_DWORD *)v16 + 642),
          *((_DWORD *)v16 + 644),
          *((_DWORD *)v16 + 643),
          *((_DWORD *)v16 + 645),
          *((_DWORD *)v16 + 640),
          (__int64)(v16 + 1536),
          (__int64)(v16 + 2048),
          (__int64)(v16 + 1792),
          (__int64)(v16 + 2304),
          (__int64)(v16 + 1024),
          (__int64)(v16 + 1280));
      }
      if ( v23 )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
      FsLibIoFailureCleanupSummary((volatile __int64 *)&v16);
    }
    else
    {
      v4 = (void *)_InterlockedExchange64((volatile __int64 *)&v16, 0LL);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
    }
  }
}
