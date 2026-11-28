/*
 * XREFs of WfpPoolAllocQualified @ 0x1401337A4
 * Callers:
 *     WfpAllowBfeGenericAll @ 0x140137C90 (WfpAllowBfeGenericAll.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecCreateSaV4 @ 0x14026881C (IPSecCreateSaV4.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x140270C10 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV6 @ 0x140270F84 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocQualified(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 Pool2; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  Pool2 = ExAllocatePool2(a2, a1, a3);
  *a4 = Pool2;
  if ( Pool2 )
    return 0LL;
  v7 = WfpReportSysErrorAsNtStatus(v6, (int)"ExAllocatePool2", -1073741801);
  v8 = v7;
  if ( v7 )
    WfpReportError(v7, "WfpPoolAllocQualified");
  return v8;
}
