/*
 * XREFs of IopQueueThreadIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoBuildSynchronousFsdRequest
 *     IoCancelFileOpen
 *     IoEnqueueIrp
 *     IoPageReadEx
 *     IopBuildDeviceIoControlRequest
 *     IopBuildSynchronousFsdRequest
 *     IopCloseFile
 *     IopCreateArcName
 *     IopDeleteFile
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetFileInformation
 *     IopGetSetSecurityObject
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopQueueIrpForServiceTail
 *     IopSynchronousCall
 *     IopSynchronousServiceTail
 *     IoQueueThreadIrp
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtQueryInformationFile
 *     NtSetInformationFile
 *     PnpQueryInterface
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopQueueThreadIrp(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 *v3; // rsi
  volatile signed __int32 *v4; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v1 = a1[19];
  v3 = (__int64 *)(v1 + 1344);
  v4 = (volatile signed __int32 *)(v1 + 1560);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v4, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(v4);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(v4);
  }
  v6 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
  {
    __fastfail(3u);
  }
  a1[5] = v3;
  a1[4] = v6;
  *(_QWORD *)(v6 + 8) = a1 + 4;
  *v3 = (__int64)(a1 + 4);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v4, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
