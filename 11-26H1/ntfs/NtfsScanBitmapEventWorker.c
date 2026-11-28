/*
 * XREFs of NtfsScanBitmapEventWorker @ 0x140229870
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     McTemplateK0jmztzzzzzqjqtzqdqd_EtwWriteTransfer @ 0x14002F58C (McTemplateK0jmztzzzzzqjqtzqdqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsSendCachedRunsStatEvent @ 0x140229CAC (NtfsSendCachedRunsStatEvent.c)
 */

void __fastcall NtfsScanBitmapEventWorker(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  char v5; // si
  char v6; // r15
  _OWORD *v7; // rax
  _OWORD *ActivityIdThread; // rax
  int v9; // edx
  const wchar_t *v10; // r13
  const wchar_t *v11; // rcx
  int v12; // r11d
  int v13; // r12d
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  const WCHAR *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r10
  int v20; // r10d
  _UNICODE_STRING UnicodeString; // [rsp+C0h] [rbp-A8h] BYREF
  _UNICODE_STRING StringOut; // [rsp+D0h] [rbp-98h] BYREF
  const wchar_t *v23; // [rsp+E0h] [rbp-88h]
  const wchar_t *v24; // [rsp+E8h] [rbp-80h]
  const wchar_t *v25; // [rsp+F0h] [rbp-78h]
  const wchar_t *v26; // [rsp+F8h] [rbp-70h]
  __int64 v27; // [rsp+100h] [rbp-68h]
  __int64 v28; // [rsp+108h] [rbp-60h]
  _DWORD *v29; // [rsp+110h] [rbp-58h]
  const GUID *v30[3]; // [rsp+118h] [rbp-50h] BYREF

  v28 = a1;
  v29 = a2;
  v27 = *(_QWORD *)(a1 + 104);
  v4 = v27;
  memset(v30, 0, sizeof(v30));
  UnicodeString = 0LL;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(v27 + 4) & 1) != 0 )
  {
    v7 = *(_OWORD **)(a1 + 120);
    if ( v7 )
    {
      *(_OWORD *)&v30[1] = *v7;
      v30[0] = (const GUID *)&v30[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v30[1] = *ActivityIdThread;
        v30[0] = (const GUID *)&v30[1];
      }
      else
      {
        v30[0] = 0LL;
      }
    }
    NtfsFillVcbVolumeGuid(a1);
    StringOut = 0LL;
    UnicodeString.Buffer = 0LL;
    *(_DWORD *)&UnicodeString.Length = 0;
    v5 = 0;
    NtfsFillVcbVolumeName(a1, v27, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v27 + 7888), 1u);
    if ( *(_WORD *)(v27 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v27 + 7872), &StringOut) >= 0 )
    {
      UnicodeString = StringOut;
      v5 = 1;
    }
    else
    {
      StringOut.Length = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 7888));
    NtfsAcquireSharedVcb(a1, v4, 1);
    v6 = 1;
    v9 = *(_DWORD *)(v4 + 4);
    if ( (v9 & 1) != 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v10 = (const wchar_t *)&word_140066E08;
        v11 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v4 + 6736) )
          v11 = *(const wchar_t **)(v4 + 6736);
        v23 = v11;
        v12 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
        v13 = *(_DWORD *)(v4 + 6660);
        if ( v13 <= 0 || v13 >= 21 )
          LOBYTE(v13) = 0;
        v14 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v4 + 6720) )
          v14 = *(const wchar_t **)(v4 + 6720);
        v24 = v14;
        v15 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v4 + 6704) )
          v15 = *(const wchar_t **)(v4 + 6704);
        v25 = v15;
        v16 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v4 + 6688) )
          v16 = *(const wchar_t **)(v4 + 6688);
        v26 = v16;
        v17 = &word_140066E08;
        if ( *(_QWORD *)(v4 + 6672) )
          v17 = *(const WCHAR **)(v4 + 6672);
        *(_QWORD *)&StringOut.Length = v17;
        if ( *(_QWORD *)(v4 + 7864) )
          v10 = *(const wchar_t **)(v4 + 7864);
        if ( (v9 & 0xC00) != 0x800 && (v18 = *(_QWORD *)(v4 + 248)) != 0 && (v19 = *(_QWORD *)(v18 + 16)) != 0 )
          v20 = (*(_DWORD *)(v19 + 48) >> 8) & 1;
        else
          LOBYTE(v20) = 0;
        McTemplateK0jmztzzzzzqjqtzqdqd_EtwWriteTransfer(
          v4 + 7808,
          v4 + 8528,
          v30[0],
          v4 + 7824,
          v4 + 8528,
          (const wchar_t *)UnicodeString.Buffer,
          v20,
          v10,
          *(const wchar_t **)&StringOut.Length,
          v26,
          v25,
          v24,
          v13,
          v4 + 7808,
          *(_DWORD *)(v4 + 6792),
          v12,
          v23,
          *a2,
          a2[1],
          a2[2],
          a2[3]);
      }
      NtfsSendCachedRunsStatEvent(a1, &UnicodeString);
    }
  }
  if ( v6 )
    NtfsReleaseVcb(a1, v4);
  if ( v5 )
    RtlFreeUnicodeString(&UnicodeString);
  ExFreePoolWithTag(a2, 0);
}
