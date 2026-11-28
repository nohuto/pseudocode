/*
 * XREFs of WaitForSingleObjectEx @ 0x1800212B0
 * Callers:
 *     GetOverlappedResult @ 0x180020FF0 (GetOverlappedResult.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     WaitForSingleObject @ 0x1800212A0 (WaitForSingleObject.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18007521C (BasepCopyCompression.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x180096884 (BasepCsvEnableDirectIO.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800B8310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     GetOverlappedResultEx @ 0x1800C0340 (GetOverlappedResultEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  LARGE_INTEGER *p_Timeout; // r14
  int v7; // eax
  DWORD v8; // esi
  LARGE_INTEGER Timeout; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  if ( (unsigned int)hHandle >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hHandle )
    {
      case 0xFFFFFFF4:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  if ( (_DWORD)v4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    Timeout.QuadPart = -10000 * v4;
    p_Timeout = &Timeout;
  }
  while ( 1 )
  {
    v7 = NtWaitForSingleObject(hHandle, bAlertable, p_Timeout);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( !bAlertable || v7 != 257 )
      goto LABEL_20;
  }
  BaseSetLastNTError(v7);
  v8 = -1;
LABEL_20:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v8;
}
