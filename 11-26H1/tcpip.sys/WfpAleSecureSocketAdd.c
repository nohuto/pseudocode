/*
 * XREFs of WfpAleSecureSocketAdd
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeSend
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 *     WfpAleReferenceEndpoint
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  void *v14; // [rsp+20h] [rbp-48h] BYREF

  v14 = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v14);
  v10 = v14;
  v11 = v9;
  if ( v9 )
  {
LABEL_9:
    if ( !v10 || (PplFreeToLookasideList((__int64)socketQueuePPLookasideList, v10), v11) )
    {
      WfpReportError(v11, "WfpAleSecureSocketAdd");
    }
    return v11;
  }
  memset(v14, 0, 0x48uLL);
  *v10 = 1;
  *((_QWORD *)v10 + 3) = a1;
  *((_WORD *)v10 + 16) = a2;
  *((_QWORD *)v10 + 5) = a3;
  *((_QWORD *)v10 + 6) = a4;
  if ( a5 )
  {
    if ( a2 == 2 )
    {
      v10[14] = *a5;
    }
    else
    {
      *(_OWORD *)(v10 + 14) = *(_OWORD *)a5;
    }
  }
  else
  {
    *(_OWORD *)(v10 + 14) = 0LL;
  }
  if ( !WfpAleReferenceEndpoint(a1, 12) )
  {
    v11 = WfpReportSysErrorAsNtStatus(v12, "WfpAleSecureSocketAdd", -1073741823);
    if ( !v11 )
    {
      return v11;
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&policyUpdateWorkQueue, (__int64)(v10 + 2));
  }
  else
  {
    WfpAlepPolicyUpdateWorkQueueRoutine((_QWORD *)v10 + 1);
  }
  return v11;
}
