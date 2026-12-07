/*
 * XREFs of NtfsOnDiskFullWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jmztzzzzzqjqtzqzr14xxxxxi_EtwWriteTransfer
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _OWORD *v5; // rax
  LPCGUID ActivityIdThread; // rax
  const wchar_t *v7; // r12
  const wchar_t *v8; // rcx
  int v9; // r13d
  int v10; // ecx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r15
  int v17; // r15d
  char v18; // cl
  _BYTE v19[4]; // [rsp+D0h] [rbp-98h] BYREF
  int v20; // [rsp+D4h] [rbp-94h]
  UNICODE_STRING UnicodeString; // [rsp+D8h] [rbp-90h] BYREF
  const wchar_t *v22; // [rsp+E8h] [rbp-80h]
  const wchar_t *v23; // [rsp+F0h] [rbp-78h]
  const wchar_t *v24; // [rsp+F8h] [rbp-70h]
  const wchar_t *v25; // [rsp+100h] [rbp-68h]
  const wchar_t *v26; // [rsp+108h] [rbp-60h]
  __int64 v27; // [rsp+110h] [rbp-58h]
  const GUID *v28[3]; // [rsp+118h] [rbp-50h] BYREF

  v27 = a2;
  v4 = *(_QWORD *)(a1 + 104);
  memset(v28, 0, sizeof(v28));
  UnicodeString = 0LL;
  v19[0] = 0;
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v28[1] = *v5;
    v28[0] = (const GUID *)&v28[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&v28[1] = *ActivityIdThread;
      v28[0] = (const GUID *)&v28[1];
    }
    else
    {
      v28[0] = 0LL;
    }
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, v19);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    v7 = &word_140066E08;
    v8 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6736) )
    {
      v8 = *(const wchar_t **)(v4 + 6736);
    }
    v22 = v8;
    v9 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v10 = *(_DWORD *)(v4 + 6660);
    if ( (unsigned int)(v10 - 1) > 0x13 )
    {
      v10 = 0;
    }
    v20 = v10;
    v11 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6720) )
    {
      v11 = *(const wchar_t **)(v4 + 6720);
    }
    v23 = v11;
    v12 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6704) )
    {
      v12 = *(const wchar_t **)(v4 + 6704);
    }
    v24 = v12;
    v13 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6688) )
    {
      v13 = *(const wchar_t **)(v4 + 6688);
    }
    v25 = v13;
    v14 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6672) )
    {
      v14 = *(const wchar_t **)(v4 + 6672);
    }
    v26 = v14;
    if ( *(_QWORD *)(v4 + 7864) )
    {
      v7 = *(const wchar_t **)(v4 + 7864);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
      && (v15 = *(_QWORD *)(v4 + 248)) != 0
      && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
    {
      v17 = (*(_DWORD *)(v16 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v17) = 0;
    }
    v18 = *(_BYTE *)(v4 + 488);
    McTemplateK0jmztzzzzzqjqtzqzr14xxxxxi_EtwWriteTransfer(
      *(unsigned __int16 *)(a2 + 8) >> 1,
      *(_QWORD *)(a2 + 56) << v18,
      v28[0],
      v4 + 7824,
      v4 + 8528,
      UnicodeString.Buffer,
      v17,
      v7,
      v26,
      v25,
      v24,
      v23,
      v20,
      v4 + 7808,
      *(_DWORD *)(v4 + 6792),
      v9,
      v22,
      *(unsigned __int16 *)(a2 + 8) >> 1,
      *(_QWORD *)(a2 + 16),
      *(_QWORD *)(a2 + 56) << v18,
      *(_QWORD *)(a2 + 64) << v18,
      *(_QWORD *)(a2 + 72) << v18,
      *(_QWORD *)(a2 + 80),
      *(_QWORD *)(a2 + 88),
      *(_QWORD *)(a2 + 96));
  }
  if ( v19[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  ExFreePoolWithTag((PVOID)a2, 0);
}
