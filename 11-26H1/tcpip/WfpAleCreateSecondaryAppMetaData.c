/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x14013100C
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  void *Pool2; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx

  Pool2 = (void *)ExAllocatePool2(65LL, Size, 1834183745LL);
  *a3 = Pool2;
  if ( !Pool2 )
    return WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePoolWithQuotaTag", -1073741801);
  v8 = 0LL;
  memmove(Pool2, Src, Size);
  return v8;
}
