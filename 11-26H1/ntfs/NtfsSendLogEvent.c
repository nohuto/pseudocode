/*
 * XREFs of NtfsSendLogEvent @ 0x140267D50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jmztzzzzzqjqtzd_EtwWriteTransfer @ 0x14004A674 (McTemplateK0jmztzzzzzqjqtzd_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, char a3)
{
  unsigned int v5; // r8d
  const wchar_t *v7; // r10
  int v8; // esi
  const wchar_t *v9; // rbp
  const wchar_t *v10; // r14
  const wchar_t *v11; // r15
  const wchar_t *v12; // r12
  const wchar_t *v13; // r13
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-38h] BYREF
  char v18; // [rsp+D8h] [rbp+10h] BYREF

  v18 = 0;
  DestinationString = 0LL;
  if ( a2 != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1450915;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v5);
      return 3221225480LL;
    }
    return 3221225480LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 4) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1450908;
      goto LABEL_7;
    }
    return 3221225480LL;
  }
  NtfsRepairGetVolumeId(0LL, a1, 0, (__int64)&DestinationString, &v18);
  if ( !DestinationString.Length )
    RtlInitUnicodeString(&DestinationString, L"??");
  if ( (Microsoft_Windows_NtfsEnableBits & 4) != 0 )
  {
    v7 = (const wchar_t *)&word_140066E08;
    v8 = *(_DWORD *)(a1 + 6660);
    v9 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(a1 + 6736) )
      v9 = *(const wchar_t **)(a1 + 6736);
    v10 = (const wchar_t *)&word_140066E08;
    v11 = (const wchar_t *)&word_140066E08;
    v12 = (const wchar_t *)&word_140066E08;
    v13 = (const wchar_t *)&word_140066E08;
    if ( (unsigned int)(v8 - 1) > 0x13 )
      LOBYTE(v8) = 0;
    if ( *(_QWORD *)(a1 + 6720) )
      v10 = *(const wchar_t **)(a1 + 6720);
    if ( *(_QWORD *)(a1 + 6704) )
      v11 = *(const wchar_t **)(a1 + 6704);
    if ( *(_QWORD *)(a1 + 6688) )
      v12 = *(const wchar_t **)(a1 + 6688);
    if ( *(_QWORD *)(a1 + 6672) )
      v13 = *(const wchar_t **)(a1 + 6672);
    if ( *(_QWORD *)(a1 + 7864) )
      v7 = *(const wchar_t **)(a1 + 7864);
    if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800
      && (v14 = *(_QWORD *)(a1 + 248)) != 0
      && (v15 = *(_QWORD *)(v14 + 16)) != 0 )
    {
      v16 = (*(_DWORD *)(v15 + 48) >> 8) & 1;
    }
    else
    {
      v16 = 0LL;
    }
    McTemplateK0jmztzzzzzqjqtzd_EtwWriteTransfer(
      a1 + 7808,
      a1 + 8528,
      v16,
      a1 + 7824,
      a1 + 8528,
      (const wchar_t *)DestinationString.Buffer,
      v16,
      v7,
      v13,
      v12,
      v11,
      v10,
      v8,
      a1 + 7808,
      *(_DWORD *)(a1 + 6792),
      (*(_DWORD *)(a1 + 28) & 4) != 0,
      v9,
      a3);
  }
  if ( v18 )
    RtlFreeUnicodeString(&DestinationString);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8944));
  return 0LL;
}
