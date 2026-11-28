/*
 * XREFs of TcpOffloadAbortRequest @ 0x1C012D0EC
 * Callers:
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpOffloadComplete @ 0x1C012D29C (TcpOffloadComplete.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012D4D8 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012E854 (TcpOffloadSendRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C01235DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C0123954 (OlmGetNlInterface.c)
 *     OlmNotifyUploadIndicate @ 0x1C012401C (OlmNotifyUploadIndicate.c)
 *     OlmQueryReceiveCallInProgress @ 0x1C012489C (OlmQueryReceiveCallInProgress.c)
 *     OlmQuerySendCallInProgress @ 0x1C0124980 (OlmQuerySendCallInProgress.c)
 *     TcpPrepareOffloadAbortRequest @ 0x1C012EBF8 (TcpPrepareOffloadAbortRequest.c)
 */

__int64 __fastcall TcpOffloadAbortRequest(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  char v4; // dl
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 NlInterface; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  KIRQL v11; // al
  __int64 v12; // rcx
  int v13; // eax

  if ( OlmQuerySendCallInProgress((__int64)SpinLock, 0)
    || (*(_BYTE *)(*(_QWORD *)(v5 + 672) + 82LL) & 1) != 0
    || OlmQueryReceiveCallInProgress(v5, v4) )
  {
    v12 = *(_QWORD *)(v5 + 672);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 80);
      if ( (v13 & 2) == 0 )
        *(_DWORD *)(v12 + 80) = v13 | 0x40;
    }
    KeReleaseSpinLock(SpinLock, a2);
  }
  else
  {
    v6 = TcpPrepareOffloadAbortRequest();
    if ( !v6 )
    {
      OlmNotifyUploadIndicate(SpinLock, a2);
      return 3221225626LL;
    }
    ++*(_DWORD *)(SpinLock[84] + 20);
    KeReleaseSpinLock(SpinLock, a2);
    NlInterface = OlmGetNlInterface((__int64)SpinLock);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v10 + 344))(NlInterface, v9 + 24, v6, 2LL);
    v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    OlmDereferenceConnection((__int64)SpinLock, v11);
  }
  return 259LL;
}
