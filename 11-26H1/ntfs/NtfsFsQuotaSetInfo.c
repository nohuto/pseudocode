/*
 * XREFs of NtfsFsQuotaSetInfo @ 0x1400E6AB4
 * Callers:
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsFsQuotaSetInfo(__int64 a1, __int64 a2, _FILE_QUOTA_INFORMATION *a3, ULONG a4)
{
  bool v4; // zf
  _FILE_QUOTA_INFORMATION *v5; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  NTSTATUS v10; // eax
  __int64 NextEntryOffset; // rax
  ULONG ErrorOffset; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 136) == 0LL;
  v5 = a3;
  ErrorOffset = 0;
  if ( v4 )
  {
    v8 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 2754138;
    goto LABEL_4;
  }
  v10 = IoCheckQuotaBufferValidity(a3, a4, &ErrorOffset);
  v8 = v10;
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL) = ErrorOffset;
  if ( v10 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v10 >= 0xFFFFFFED
      || v10 == -1073741802
      || (unsigned int)(v10 + 2147483643) <= 1
      || v10 == -1073741807
      || v10 == -1073741608 )
    {
      return v8;
    }
    v9 = 2754153;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  ErrorOffset = 0;
  while ( 1 )
  {
    if ( RtlEqualSid(SeExports->SeAliasAdminsSid, &v5->Sid) )
    {
      if ( v5->QuotaLimit.QuadPart != -1 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          McTemplateU0ppww_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 32LL,
            &quotasup_c1663,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2A0689u);
        NtfsRaiseStatusInternal(a1, 3221225506LL, 0LL, 0LL, 2754185LL);
      }
LABEL_16:
      NtfsGetOwnerId(a1, &v5->Sid);
      goto LABEL_17;
    }
    if ( v5->QuotaLimit.QuadPart != -2 )
      goto LABEL_16;
    v8 = NtfsPrepareForDelete(a1);
    if ( (v8 & 0x80000000) != 0 )
      break;
LABEL_17:
    NextEntryOffset = v5->NextEntryOffset;
    if ( !(_DWORD)NextEntryOffset )
      break;
    v5 = (_FILE_QUOTA_INFORMATION *)((char *)v5 + NextEntryOffset);
  }
  if ( (*(_DWORD *)(a2 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4504) & 0x40) != 0 )
    NtfsPostRepairQuotaIndex(a1, a2);
  return v8;
}
