/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1400E48AC
 * Callers:
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer @ 0x14004CF64 (McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1400F920C (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  char v5; // si
  __int64 v6; // rcx
  _OWORD *v7; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v9; // xmm0
  const wchar_t *v10; // r11
  int v11; // r15d
  const wchar_t *v12; // r12
  const wchar_t *v13; // rcx
  int v14; // r14d
  const wchar_t *v15; // r13
  const wchar_t *v16; // rax
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rax
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rax
  __int64 v21; // rax
  __int64 v22; // r10
  int v23; // r10d
  _BYTE v24[8]; // [rsp+90h] [rbp-29h] BYREF
  const wchar_t *v25; // [rsp+98h] [rbp-21h]
  const wchar_t *v26; // [rsp+A0h] [rbp-19h]
  const wchar_t *v27; // [rsp+A8h] [rbp-11h]
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v29[24]; // [rsp+C0h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  if ( *(_DWORD *)(a2 + 280) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    NtfsSendBeginDismountEvent(a1, a2, v4, 4LL);
  }
  NtfsFlushVolume((_DWORD)a1);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v24[0] = 0;
    memset(v29, 0, sizeof(v29));
    UnicodeString = 0LL;
    if ( a1 && (v7 = (_OWORD *)a1[15]) != 0LL )
    {
      *(_OWORD *)&v29[8] = *v7;
      *(_QWORD *)v29 = &v29[8];
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
      if ( ActivityIdThread )
      {
        v9 = *ActivityIdThread;
        *(_QWORD *)v29 = &v29[8];
        *(_OWORD *)&v29[8] = v9;
      }
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId((_DWORD)a1, a2, 0, (unsigned int)&UnicodeString, (__int64)v24);
    if ( (Microsoft_Windows_NtfsEnableBits & 8) != 0 )
    {
      v10 = (const wchar_t *)&word_140066E08;
      v11 = *(_DWORD *)(a2 + 6660);
      v12 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
        v12 = *(const wchar_t **)(a2 + 6736);
      v13 = (const wchar_t *)&word_140066E08;
      v14 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      if ( (unsigned int)(v11 - 1) > 0x13 )
        LOBYTE(v11) = 0;
      v15 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
        v15 = *(const wchar_t **)(a2 + 6720);
      if ( *(_QWORD *)(a2 + 6704) )
        v13 = *(const wchar_t **)(a2 + 6704);
      v16 = *(const wchar_t **)(a2 + 6688);
      v25 = v13;
      v17 = (const wchar_t *)&word_140066E08;
      if ( v16 )
        v17 = v16;
      v18 = *(const wchar_t **)(a2 + 6672);
      v26 = v17;
      v19 = (const wchar_t *)&word_140066E08;
      if ( v18 )
        v19 = v18;
      v20 = *(const wchar_t **)(a2 + 7864);
      v27 = v19;
      if ( v20 )
        v10 = v20;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v21 = *(_QWORD *)(a2 + 248)) != 0
        && (v22 = *(_QWORD *)(v21 + 16)) != 0 )
      {
        v23 = (*(_DWORD *)(v22 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v23) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer(
        a2 + 7808,
        a2 + 8528,
        *(const GUID **)v29,
        a2 + 7824,
        a2 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v23,
        v10,
        v27,
        v26,
        v25,
        v15,
        v11,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v14,
        v12);
    }
    if ( v24[0] )
      RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v5 )
    NtfsPerformDismountOnVcb(a1, 4, 0LL);
}
