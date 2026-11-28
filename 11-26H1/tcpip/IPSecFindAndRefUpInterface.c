/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x140281B4C
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x14011E718 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecIsOffloadStateValid @ 0x140271800 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1402723D8 (IPsecIsOptionsOffloadableOnInterface.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1400ADC5C (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1400AE750 (IPSecReleaseReadLockItomIfdb.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140118E2C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecRefItomIf @ 0x14012F728 (IPSecRefItomIf.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(_QWORD *a1, int a2, __int64 **a3)
{
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v10 = HIBYTE(a2);
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  *a3 = 0LL;
  IPSecAcquireReadLockItomIfdb((__int64)&v9);
  v5 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v5;
  if ( !v5 || *((_DWORD *)v5 + 32) )
  {
    *a3 = 0LL;
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    v7 = 0LL;
    IPSecRefItomIf(v6, (__int64)v5);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecFindAndRefUpInterface", 350);
  return v7;
}
