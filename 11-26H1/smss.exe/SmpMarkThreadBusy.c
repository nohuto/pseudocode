/*
 * XREFs of SmpMarkThreadBusy
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpMarkThreadBusy(PRTL_SRWLOCK SRWLock)
{
  NTSTATUS v2; // edi
  ULONG v3; // esi

  v2 = 0;
  RtlAcquireSRWLockExclusive(SRWLock);
  if ( (unsigned int)(++HIDWORD(SRWLock[2].Ptr) + 1) > LODWORD(SRWLock[2].Ptr) )
  {
    v3 = HIDWORD(SRWLock[2].Ptr) + 1;
    v2 = TpSetPoolMinThreads((PTP_POOL)SRWLock[1].Ptr, v3);
    if ( v2 < 0 )
    {
      --HIDWORD(SRWLock[2].Ptr);
    }
    else
    {
      LODWORD(SRWLock[2].Ptr) = v3;
    }
  }
  RtlReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v2;
}
