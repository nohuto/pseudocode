/*
 * XREFs of NtfsSendBeginDismountEvent @ 0x14028FFC4
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer @ 0x14002E42C (McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsSendBeginDismountEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  const char *ProcessImageFileName; // rsi
  _OWORD *v8; // rax
  _OWORD *ActivityIdThread; // rax
  const wchar_t *v10; // r14
  const wchar_t *v11; // rax
  int v12; // r15d
  int v13; // r13d
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r11
  int v20; // r11d
  int v21; // [rsp+88h] [rbp-E0h]
  _BYTE v22[8]; // [rsp+B0h] [rbp-B8h] BYREF
  PEPROCESS Process; // [rsp+B8h] [rbp-B0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C0h] [rbp-A8h] BYREF
  const wchar_t *v25; // [rsp+D0h] [rbp-98h]
  const wchar_t *v26; // [rsp+D8h] [rbp-90h]
  const wchar_t *v27; // [rsp+E0h] [rbp-88h]
  const wchar_t *v28; // [rsp+E8h] [rbp-80h]
  const wchar_t *v29; // [rsp+F0h] [rbp-78h]
  const GUID **v30; // [rsp+100h] [rbp-68h]
  const GUID *v31[3]; // [rsp+110h] [rbp-58h] BYREF

  v4 = a4;
  UnicodeString = 0LL;
  memset(v31, 0, sizeof(v31));
  v22[0] = 0;
  Process = 0LL;
  ProcessImageFileName = byte_140065850;
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    v30 = v31;
    if ( a1 && (v8 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v31[1] = *v8;
      v31[0] = (const GUID *)&v31[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v31[1] = *ActivityIdThread;
        v31[0] = (const GUID *)&v31[1];
      }
      else
      {
        v31[0] = 0LL;
      }
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 104), 1, (__int64)&UnicodeString, v22);
    if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 512), &Process) >= 0 )
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v10 = (const wchar_t *)&word_140066E08;
      v11 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
        v11 = *(const wchar_t **)(a2 + 6736);
      v25 = v11;
      v12 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      v13 = *(_DWORD *)(a2 + 6660);
      if ( (unsigned int)(v13 - 1) > 0x13 )
        LOBYTE(v13) = 0;
      v14 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
        v14 = *(const wchar_t **)(a2 + 6720);
      v26 = v14;
      v15 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6704) )
        v15 = *(const wchar_t **)(a2 + 6704);
      v27 = v15;
      v16 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6688) )
        v16 = *(const wchar_t **)(a2 + 6688);
      v28 = v16;
      v17 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 6672) )
        v17 = *(const wchar_t **)(a2 + 6672);
      v29 = v17;
      if ( *(_QWORD *)(a2 + 7864) )
        v10 = *(const wchar_t **)(a2 + 7864);
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v18 = *(_QWORD *)(a2 + 248)) != 0
        && (v19 = *(_QWORD *)(v18 + 16)) != 0 )
      {
        v20 = (*(_DWORD *)(v19 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v20) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer(
        *(unsigned int *)(a1 + 512),
        &NTFS_VOLUME_DISMOUNT_BEGIN,
        v31[0],
        a2 + 7824,
        a2 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v20,
        v10,
        v29,
        v28,
        v27,
        v26,
        v13,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v12,
        v25,
        v21,
        *(_DWORD *)(a1 + 512),
        ProcessImageFileName,
        NtfsDismountReasonMapping[v4]);
    }
  }
  if ( v22[0] )
    RtlFreeUnicodeString(&UnicodeString);
  if ( Process )
    ObfDereferenceObject(Process);
}
