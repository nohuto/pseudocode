/*
 * XREFs of MiRetryNonPagedAllocation
 * Callers:
 *     MiGetPoolPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAreInterruptsEnabled
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MiRetryNonPagedAllocation(int a1)
{
  NTSTATUS i; // edi
  unsigned int v4; // esi
  LARGE_INTEGER *Timeout; // rbp
  KIRQL v6; // bl

  if ( KeGetCurrentIrql() > 1u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 || !KeAreInterruptsEnabled() || a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, 0x32uLL) )
  {
    return 1LL;
  }
  v4 = 0;
  Timeout = (LARGE_INTEGER *)&Mi30Milliseconds;
  for ( i = STATUS_WAIT_1; ; i = KeWaitForSingleObject(&Object, WrFreePage, 0, 0, Timeout) )
  {
    v6 = ExAcquireSpinLockExclusive(&dword_140E3C140);
    if ( (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, 0x32uLL) )
    {
      break;
    }
    if ( i == STATUS_WAIT_1 )
    {
      if ( byte_140E2C95C )
      {
        if ( dword_140E2C958 == dword_140E3C180 )
        {
          goto LABEL_12;
        }
        byte_140E2C95C = 0;
      }
    }
    else
    {
      if ( i == STATUS_TIMEOUT )
      {
        if ( !byte_140E2C95C )
        {
          dword_140E2C958 = dword_140E3C180;
          byte_140E2C95C = 1;
        }
        goto LABEL_12;
      }
      Timeout = (LARGE_INTEGER *)&Mi10Milliseconds;
    }
    KeResetEvent(&Object);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E3C140);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E3C140, v6);
    }
  }
  if ( byte_140E2C95C )
  {
    byte_140E2C95C = 0;
  }
  v4 = 1;
LABEL_12:
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E3C140);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E3C140, v6);
  }
  return v4;
}
