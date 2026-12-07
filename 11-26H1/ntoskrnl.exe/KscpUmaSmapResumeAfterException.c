/*
 * XREFs of KscpUmaSmapResumeAfterException
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseException
 */

__int64 __fastcall KscpUmaSmapResumeAfterException(int a1, void *a2, unsigned int a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  EXCEPTION_RECORD v6; // [rsp+0h] [rbp-A0h] BYREF

  v6.ExceptionCode = a1;
  v6.ExceptionFlags = 0;
  v6.ExceptionAddress = a2;
  v6.ExceptionRecord = 0LL;
  v6.NumberParameters = a3;
  *(_OWORD *)v6.ExceptionInformation = v3;
  *(_OWORD *)&v6.ExceptionInformation[2] = v4;
  RtlRaiseException(&v6);
  __debugbreak();
  __debugbreak();
  __debugbreak();
  __debugbreak();
  __debugbreak();
  __debugbreak();
  __debugbreak();
  return KscpUmaSmapExceptionHandler();
}
