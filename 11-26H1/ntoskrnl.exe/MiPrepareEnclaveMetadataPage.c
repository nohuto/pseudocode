/*
 * XREFs of MiPrepareEnclaveMetadataPage
 * Callers:
 *     MiCreateHardwareEnclave
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeCreateEnclaveMetadataPage
 *     MiAllocateEnclavePages
 *     MiMakeValidPte
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnEnclavePage
 *     MiUnlinkPageChainHead
 */

__int64 MiPrepareEnclaveMetadataPage()
{
  __int64 result; // rax
  unsigned __int64 v1; // rdi
  __int64 v2; // rsi
  KIRQL v3; // bp
  int EnclaveMetadataPage; // ebx
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+40h] [rbp-38h]

  result = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !BugCheckParameter2 )
  {
    v1 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( v1 )
    {
      v2 = -1LL;
      v3 = ExAcquireSpinLockExclusive(&SpinLock);
      if ( BugCheckParameter2 )
      {
        EnclaveMetadataPage = 0;
      }
      else
      {
        MiAllocateEnclavePages(
          (__int64)&MiSystemPartition,
          *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 192) + 138LL),
          0,
          1LL,
          (__int64 *)&v5);
        if ( v6 )
        {
          v2 = (__int64)(MiUnlinkPageChainHead((__int64)&v5) + 0x44000000000LL) / 48;
          *(_QWORD *)v1 = MiMakeValidPte(v1, v2, -1073741820);
          EnclaveMetadataPage = KeCreateEnclaveMetadataPage((__int64)(v1 << 25) >> 16);
          if ( EnclaveMetadataPage >= 0 )
          {
            v2 = -1LL;
            BugCheckParameter2 = (__int64)(v1 << 25) >> 16;
            v1 = 0LL;
          }
        }
        else
        {
          EnclaveMetadataPage = -1073741670;
        }
      }
      if ( v3 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
      }
      else
      {
        ExReleaseSpinLockExclusive(&SpinLock, v3);
      }
      if ( v1 )
      {
        MiReleasePtes((__int64)&qword_140E369E8, v1, 1u);
      }
      if ( v2 != -1 )
      {
        MiReturnEnclavePage(v2);
      }
      return (unsigned int)EnclaveMetadataPage;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
