/*
 * XREFs of WfpPoolAllocQualified
 * Callers:
 *     IPSecCreateSaV4
 *     IPSecCreateSaV6
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecSetupCryptoInfoOnSAConfInfo
 *     WfpAllowBfeGenericAll
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_FLAGS Flags, ULONG a3, _QWORD *a4)
{
  PVOID Pool2; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  Pool2 = ExAllocatePool2(Flags, NumberOfBytes, a3);
  *a4 = Pool2;
  if ( Pool2 )
  {
    return 0LL;
  }
  v7 = WfpReportSysErrorAsNtStatus(v6, "ExAllocatePool2", -1073741801);
  v8 = v7;
  if ( v7 )
  {
    WfpReportError(v7, "WfpPoolAllocQualified");
  }
  return v8;
}
