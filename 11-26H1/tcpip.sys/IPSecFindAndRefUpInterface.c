/*
 * XREFs of IPSecFindAndRefUpInterface
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecIsChecksumOffloadCoexistenceSupported
 *     IPSecIsOffloadStateValid
 *     IPsecIsOptionsOffloadableOnInterface
 *     IPSecRebalanceOffloadedSas
 * Callees:
 *     IPSecAcquireReadLockItomIfdb
 *     IPSecRefItomIf
 *     IPSecReleaseReadLockItomIfdb
 *     IPSecSearchItomInterfaceOnLuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecFindAndRefUpInterface(_QWORD *a1, int a2, __int64 **a3)
{
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v10 = HIBYTE(a2);
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  *a3 = 0LL;
  IPSecAcquireReadLockItomIfdb(&v9);
  v5 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v5;
  if ( !v5 || *((_DWORD *)v5 + 32) )
  {
    *a3 = 0LL;
    v7 = WfpReportSysErrorAsNtStatus(v6, "IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    v7 = 0LL;
    IPSecRefItomIf(v6, (__int64)v5);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPSecFindAndRefUpInterface", 350LL);
  }
  return v7;
}
