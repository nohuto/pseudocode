/*
 * XREFs of WfpAleCreateSecondaryAppMetaData
 * Callers:
 *     InitializeEndpointContextFromParentContext
 *     WfpAleProcessSocketOption
 * Callees:
 *     memmove
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  PVOID Pool2; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Size, 'mSlA');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    return WfpReportSysErrorAsNtStatus(v7, "ExAllocatePoolWithQuotaTag", -1073741801);
  }
  v8 = 0LL;
  memmove(Pool2, Src, Size);
  return v8;
}
