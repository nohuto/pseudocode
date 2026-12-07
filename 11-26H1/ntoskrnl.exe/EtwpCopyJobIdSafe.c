/*
 * XREFs of EtwpCopyJobIdSafe
 * Callers:
 *     EtwTraceJobServerSiloMonitorCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCopyJobIdSafe(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = *(unsigned int *)(a2 + 1468);
  }
  else
  {
    result = 0LL;
  }
  *a1 = result;
  return result;
}
