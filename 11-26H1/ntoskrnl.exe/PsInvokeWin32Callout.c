/*
 * XREFs of PsInvokeWin32Callout
 * Callers:
 *     ExpWin32DeleteProcedure
 *     KiSystemServiceGdiTebAccess
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     NtSetSystemInformation
 *     PopInvokeWin32CalloutWithWatchdog
 *     PsConvertToGuiThread
 *     PspEnsureGuiThreadAndBatchFlush
 *     PspExitLastThread
 *     PspExitThread
 *     PspQueryProcessInterferenceCountCallback
 *     PspSetProcessTimerDelayForWin32
 *     PspShutdownCsrProcess
 *     SeCaptureAtomTableCallout
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall PsInvokeWin32Callout(int a1, __int128 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int128 *v5; // rbx
  _RTL_RUN_ONCE *Win32Callouts; // rax
  signed __int64 *v7; // rsi
  _EX_RUNDOWN_REF *v8; // rdi
  unsigned int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1;
  DWORD2(v11) = 0;
  v5 = a2;
  *(_QWORD *)&v11 = 0LL;
  if ( !a2 )
  {
    v5 = &v11;
    v11 = 0LL;
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(a1, (__int64)v5, a3, a4) )
  {
    return 3221225485LL;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  v12 = 0LL;
  v7 = (signed __int64 *)Win32Callouts;
  v8 = ExReferenceCallBackBlock((signed __int64 *)Win32Callouts);
  if ( v8 )
  {
    KeCallbackValidationPrologue((__int64)&v12);
    v9 = guard_dispatch_icall_no_overrides(v8[2].Count, v4, v5);
    KeCallbackValidationEpilogue((__int64)&v12, v8[1].Count, 0x103u);
    ExDereferenceCallBackBlock(v7, v8);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
