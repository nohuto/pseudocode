/*
 * XREFs of WheaErrorSourceGetState
 * Callers:
 *     <none>
 * Callees:
 *     WheapGetErrorSource
 */

WHEA_ERROR_SOURCE_STATE WheaErrorSourceGetState(ULONG ErrorSourceId)
{
  __int64 *ErrorSource; // rax
  bool v2; // zf
  char *v3; // rcx
  __int64 v4; // rdx
  WHEA_ERROR_SOURCE_STATE result; // eax

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorSourceId);
  if ( (-(__int64)(ErrorSource != 0LL) & (unsigned __int64)(ErrorSource + 12)) == 0 )
  {
    return 3;
  }
  v2 = ErrorSource == 0LL;
  v3 = (char *)ErrorSource + 108;
  v4 = 12LL;
  result = WheaErrSrcStateRemoved;
  if ( !v2 )
  {
    v4 = (__int64)v3;
  }
  if ( *(_DWORD *)v4 != 4 )
  {
    return *(_DWORD *)v4;
  }
  return result;
}
