/*
 * XREFs of IPSecUpcallNotifySaNegotiation
 * Callers:
 *     IPSecInitiatorNegotiateSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecRefSa
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpcallNotifySaNegotiation(volatile signed __int32 *a1, __int64 a2, int a3, _OWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v8; // rcx
  int v9; // r14d
  int v10; // r15d
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  void *v17; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0LL;
  v17 = 0LL;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v17 = 0LL;
    v13 = WfpAllocFromNPagedLookasideList(&stru_140230D00, &v17);
    v14 = v13;
    if ( v13 )
    {
      WfpReportErrorIPSec(v13, "IPSecCreateNegotiationContext", 117LL);
LABEL_15:
      IPSecDerefOutstandingUpcall();
LABEL_16:
      WfpReportErrorIPSec(v14, "IPSecUpcallNotifySaNegotiation", 392LL);
      return v14;
    }
    v4 = v17;
    v9 = 1;
    v10 = 1;
    memset(v17, 0, 0x50uLL);
    v17 = v4;
    v12 = v4;
    *v4 = a1;
    *((_DWORD *)v4 + 2) = a3;
    if ( a4 )
    {
      *((_OWORD *)v4 + 1) = *a4;
      *((_OWORD *)v4 + 2) = a4[1];
      *((_OWORD *)v4 + 3) = a4[2];
      *((_OWORD *)v4 + 4) = a4[3];
    }
    IPSecRefSa(v15, a1);
    v11 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaNegotiation, (__int64)v4);
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = WfpReportSysErrorAsNtStatus(v8, "IPSecUpcallNotifySaNegotiation", -1073741696);
    v12 = 0LL;
  }
  v14 = v11;
  if ( v11 )
  {
    if ( v9 )
    {
      IPSecDeRefSa(5LL, (volatile signed __int32 **)v4);
    }
    if ( v12 )
    {
      WfpFreeToNPagedLookAsideList(&stru_140230D00, &v17);
    }
    if ( !v10 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  return v14;
}
