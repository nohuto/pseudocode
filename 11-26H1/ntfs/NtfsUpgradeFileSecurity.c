/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x14018E338
 * Callers:
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     WppCountedStringW @ 0x140031388 (WppCountedStringW.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x140046EF0 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2, char *a3)
{
  char *v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // r14
  ULONG v10; // eax
  __int64 v11; // r15
  int v12; // r14d
  __int16 *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int16 v16; // r8
  __m128i *v17; // rax
  volatile signed __int32 *v18; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  int *v21[17]; // [rsp+80h] [rbp-88h] BYREF
  char v22; // [rsp+128h] [rbp+20h] BYREF

  v18 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1F063Au);
  v6 = &v22;
  if ( a3 )
    v6 = a3;
  *v6 = 0;
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    v8 = *(_QWORD *)(a2 + 96);
    if ( !*(_QWORD *)(v8 + 104) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v8 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( (unsigned __int16)v16 > 0x40u || (v16 & 1) != 0 )
          v16 = 0;
        v17 = (__m128i *)WppCountedStringW(&v19, v15 + 32, v16);
        McTemplateU0ppwwpi_EtwWriteTransfer(
          (unsigned __int16)_mm_cvtsi128_si32(*v17) >> 1,
          &secursup_c1636,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F0670u);
      NtfsRaiseStatusInternal(a1, 3221225506LL, 0LL, 0LL, 2033264LL);
    }
    v9 = *(_QWORD *)(a2 + 208);
    v10 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v9 + 28));
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F067Cu);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2033276LL);
    }
    v11 = NtfsCacheSharedSecurityByDescriptor(a1, (PSECURITY_DESCRIPTOR)(v9 + 28), v10, 0);
    v20 = v11;
    memset(v21, 0, 0x58uLL);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v18 = *(volatile signed __int32 **)(a2 + 208);
    v12 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = v11;
    *(_DWORD *)(a2 + 280) = *(_DWORD *)(v11 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      NtfsGrowStandardInformation(a1, a2);
      *v6 = 1;
    }
    if ( !v12 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
    {
      *(_QWORD *)&v19.Length = 0x20000LL;
      v19.Buffer = (PWCH)&word_140066E08;
      NtfsDeleteAttributeRecord(a1, a2, 7, v21);
      v13 = NtfsCreateScb(a1, a2, 80, &v19, 1, 0LL, 0LL);
      if ( v13 )
        *((_DWORD *)v13 + 128) |= 0x40u;
      *v6 = 1;
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v14, v21);
    NtfsDereferenceSharedSecurity(&v18);
    ExReleasePushLockEx(a2 + 216, 0LL);
  }
  return 0LL;
}
