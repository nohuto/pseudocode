/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1400BDC60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzqzr14xxxxxi_EtwWriteTransfer @ 0x140041DE8 (McTemplateK0jmztzzzzzqjqtzqzr14xxxxxi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _OWORD *v5; // rax
  _OWORD *ActivityIdThread; // rax
  int v7; // r8d
  const wchar_t *v8; // r12
  const wchar_t *v9; // rcx
  int v10; // r13d
  int v11; // ecx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r15
  int v18; // r15d
  char v19; // cl
  _BYTE v20[4]; // [rsp+D0h] [rbp-98h] BYREF
  int v21; // [rsp+D4h] [rbp-94h]
  _UNICODE_STRING UnicodeString; // [rsp+D8h] [rbp-90h] BYREF
  const wchar_t *v23; // [rsp+E8h] [rbp-80h]
  const wchar_t *v24; // [rsp+F0h] [rbp-78h]
  const wchar_t *v25; // [rsp+F8h] [rbp-70h]
  const wchar_t *v26; // [rsp+100h] [rbp-68h]
  const wchar_t *v27; // [rsp+108h] [rbp-60h]
  __int64 v28; // [rsp+110h] [rbp-58h]
  const GUID *v29[3]; // [rsp+118h] [rbp-50h] BYREF

  v28 = a2;
  v4 = *(_QWORD *)(a1 + 104);
  memset(v29, 0, sizeof(v29));
  UnicodeString = 0LL;
  v20[0] = 0;
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v29[1] = *v5;
    v29[0] = (const GUID *)&v29[1];
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v29[1] = *ActivityIdThread;
      v29[0] = (const GUID *)&v29[1];
    }
    else
    {
      v29[0] = 0LL;
    }
  }
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v7) = 1;
  NtfsRepairGetVolumeId(a1, v4, v7, (unsigned int)&UnicodeString, (__int64)v20);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    v8 = (const wchar_t *)&word_140066E08;
    v9 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6736) )
      v9 = *(const wchar_t **)(v4 + 6736);
    v23 = v9;
    v10 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v11 = *(_DWORD *)(v4 + 6660);
    if ( (unsigned int)(v11 - 1) > 0x13 )
      v11 = 0;
    v21 = v11;
    v12 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6720) )
      v12 = *(const wchar_t **)(v4 + 6720);
    v24 = v12;
    v13 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6704) )
      v13 = *(const wchar_t **)(v4 + 6704);
    v25 = v13;
    v14 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6688) )
      v14 = *(const wchar_t **)(v4 + 6688);
    v26 = v14;
    v15 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6672) )
      v15 = *(const wchar_t **)(v4 + 6672);
    v27 = v15;
    if ( *(_QWORD *)(v4 + 7864) )
      v8 = *(const wchar_t **)(v4 + 7864);
    if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
      && (v16 = *(_QWORD *)(v4 + 248)) != 0
      && (v17 = *(_QWORD *)(v16 + 16)) != 0 )
    {
      v18 = (*(_DWORD *)(v17 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v18) = 0;
    }
    v19 = *(_BYTE *)(v4 + 488);
    McTemplateK0jmztzzzzzqjqtzqzr14xxxxxi_EtwWriteTransfer(
      *(unsigned __int16 *)(a2 + 8) >> 1,
      *(_QWORD *)(a2 + 56) << v19,
      v29[0],
      v4 + 7824,
      v4 + 8528,
      (const wchar_t *)UnicodeString.Buffer,
      v18,
      v8,
      v27,
      v26,
      v25,
      v24,
      v21,
      v4 + 7808,
      *(_DWORD *)(v4 + 6792),
      v10,
      v23,
      *(unsigned __int16 *)(a2 + 8) >> 1,
      *(_QWORD *)(a2 + 16),
      *(_QWORD *)(a2 + 56) << v19,
      *(_QWORD *)(a2 + 64) << v19,
      *(_QWORD *)(a2 + 72) << v19,
      *(_QWORD *)(a2 + 80),
      *(_QWORD *)(a2 + 88),
      *(_QWORD *)(a2 + 96));
  }
  if ( v20[0] )
    RtlFreeUnicodeString(&UnicodeString);
  ExFreePoolWithTag((PVOID)a2, 0);
}
