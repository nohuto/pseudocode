/*
 * XREFs of WerpWaitForCrashReporting
 * Callers:
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 * Callees:
 *     __security_check_cookie
 *     NtWaitForMultipleObjects
 *     WerpProcessId
 */

NTSTATUS __fastcall WerpWaitForCrashReporting(void *a1, void *a2, void *a3, LARGE_INTEGER *a4)
{
  ULONG v4; // edi
  NTSTATUS result; // eax
  void *UniqueProcess; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  HANDLE Handles[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  v4 = 0;
  v14 = 0LL;
  *(_OWORD *)Handles = 0LL;
  if ( a1 )
  {
    UniqueProcess = NtCurrentTeb()->ClientId.UniqueProcess;
    if ( (unsigned int)WerpProcessId(a1) != (_DWORD)UniqueProcess )
    {
      Handles[0] = a1;
      v4 = 1;
    }
  }
  if ( a2 )
  {
    v11 = v4++;
    Handles[v11] = a2;
  }
  if ( a3 )
  {
    v12 = v4++;
    Handles[v12] = a3;
  }
  if ( !v4 )
  {
    return 0;
  }
  if ( v4 > 3 )
  {
    return STATUS_ARRAY_BOUNDS_EXCEEDED;
  }
  while ( 1 )
  {
    result = NtWaitForMultipleObjects(v4, Handles, WaitAny, 1u, a4);
    if ( result < 0 )
    {
      break;
    }
    if ( result < (int)v4 )
    {
      return 0;
    }
    if ( result == STATUS_TIMEOUT )
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}
