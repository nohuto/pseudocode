/*
 * XREFs of RaiseException @ 0x1800277B0
 * Callers:
 *     OutputDebugStringW @ 0x180010E00 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     CreateThreadpoolIo @ 0x180061730 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x1800664A0 (DelayLoadFailureHook.c)
 *     _purecall @ 0x180075FC0 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800C6730 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     sub_1800C69A0 @ 0x1800C69A0 (sub_1800C69A0.c)
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 *     sub_1800C7C30 @ 0x1800C7C30 (sub_1800C7C30.c)
 *     sub_1800C7C60 @ 0x1800C7C60 (sub_1800C7C60.c)
 *     sub_1800C7C90 @ 0x1800C7C90 (sub_1800C7C90.c)
 *     sub_1800C7CB0 @ 0x1800C7CB0 (sub_1800C7CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    if ( nNumberOfArguments > 0xF )
      *(_QWORD *)&nNumberOfArguments = 15LL;
    ExceptionRecord.NumberParameters = nNumberOfArguments;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * *(_QWORD *)&nNumberOfArguments);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
