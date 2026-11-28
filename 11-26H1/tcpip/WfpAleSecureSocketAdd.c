/*
 * XREFs of WfpAleSecureSocketAdd @ 0x1401765DC
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x140081B70 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x140153AE0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140153BA0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140153CB0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140178BC0 (WfpAlepAuthorizeListenSecureCompletion.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1401769B0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
      WfpReportError(v11, "WfpAleSecureSocketAdd");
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
      v10[14] = *a5;
    else
      *(_OWORD *)(v10 + 14) = *(_OWORD *)a5;
  }
  else
  {
    *(_OWORD *)(v10 + 14) = 0LL;
  }
  if ( !WfpAleReferenceEndpoint(a1, 12) )
  {
    v11 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleSecureSocketAdd", -1073741823);
    if ( !v11 )
      return v11;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  if ( KeGetCurrentIrql() )
    NetioInsertWorkQueue(&policyUpdateWorkQueue, v10 + 2);
  else
    WfpAlepPolicyUpdateWorkQueueRoutine(v10 + 2);
  return v11;
}
