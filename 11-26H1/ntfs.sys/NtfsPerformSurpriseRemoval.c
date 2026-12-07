/*
 * XREFs of NtfsPerformSurpriseRemoval
 * Callers:
 *     NtfsCommonPnp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendBeginDismountEvent
 *     NtfsTelemetryGuard
 *     NtfsTelemetrySurpriseRemoveEvent
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int8 v5; // si
  _OWORD *v6; // rax
  LPCGUID ActivityIdThread; // rax
  GUID v8; // xmm0
  const wchar_t *v9; // r11
  int v10; // r15d
  const wchar_t *v11; // r12
  const wchar_t *v12; // rcx
  int v13; // r14d
  const wchar_t *v14; // r13
  const wchar_t *v15; // rax
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rax
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rax
  __int64 v20; // rax
  __int64 v21; // r10
  int v22; // r10d
  _BYTE v23[8]; // [rsp+90h] [rbp-29h] BYREF
  const wchar_t *v24; // [rsp+98h] [rbp-21h]
  const wchar_t *v25; // [rsp+A0h] [rbp-19h]
  const wchar_t *v26; // [rsp+A8h] [rbp-11h]
  UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v28[24]; // [rsp+C0h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
  {
    NtfsTelemetrySurpriseRemoveEvent(a2);
  }
  if ( *(_DWORD *)(a2 + 280) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    NtfsSendBeginDismountEvent(a1, a2, v4, 4);
  }
  NtfsFlushVolume((unsigned int *)a1, a2, (8 * v5) | 6);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v23[0] = 0;
    memset(v28, 0, sizeof(v28));
    UnicodeString = 0LL;
    if ( a1 && (v6 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v28[8] = *v6;
      *(_QWORD *)v28 = &v28[8];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v8 = *ActivityIdThread;
        *(_QWORD *)v28 = &v28[8];
        *(GUID *)&v28[8] = v8;
      }
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&UnicodeString, v23);
    if ( (Microsoft_Windows_NtfsEnableBits & 8) != 0 )
    {
      v9 = &word_140066E08;
      v10 = *(_DWORD *)(a2 + 6660);
      v11 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
      {
        v11 = *(const wchar_t **)(a2 + 6736);
      }
      v12 = &word_140066E08;
      v13 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      if ( (unsigned int)(v10 - 1) > 0x13 )
      {
        LOBYTE(v10) = 0;
      }
      v14 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
      {
        v14 = *(const wchar_t **)(a2 + 6720);
      }
      if ( *(_QWORD *)(a2 + 6704) )
      {
        v12 = *(const wchar_t **)(a2 + 6704);
      }
      v15 = *(const wchar_t **)(a2 + 6688);
      v24 = v12;
      v16 = &word_140066E08;
      if ( v15 )
      {
        v16 = v15;
      }
      v17 = *(const wchar_t **)(a2 + 6672);
      v25 = v16;
      v18 = &word_140066E08;
      if ( v17 )
      {
        v18 = v17;
      }
      v19 = *(const wchar_t **)(a2 + 7864);
      v26 = v18;
      if ( v19 )
      {
        v9 = v19;
      }
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v20 = *(_QWORD *)(a2 + 248)) != 0
        && (v21 = *(_QWORD *)(v20 + 16)) != 0 )
      {
        v22 = (*(_DWORD *)(v21 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v22) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer(
        a2 + 7808,
        a2 + 8528,
        *(const GUID **)v28,
        a2 + 7824,
        a2 + 8528,
        UnicodeString.Buffer,
        v22,
        v9,
        v26,
        v25,
        v24,
        v14,
        v10,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v13,
        v11);
    }
    if ( v23[0] )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  if ( v5 )
  {
    NtfsPerformDismountOnVcb((unsigned int *)a1, a2, 1, 0, 4, 0LL);
  }
}
