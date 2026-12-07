/*
 * XREFs of NetioRingBufferPop
 * Callers:
 *     TcpConnectionRundown
 * Callees:
 *     memmove
 */

unsigned __int64 __fastcall NetioRingBufferPop(unsigned int *a1, void *a2)
{
  unsigned int v3; // edx
  unsigned __int64 result; // rax

  v3 = a1[3];
  result = v3 + 1;
  a1[3] = result;
  if ( a2 )
  {
    return (unsigned __int64)memmove(a2, (const void *)(*((_QWORD *)a1 + 2) + *a1 * ((a1[1] - 1) & v3)), *a1);
  }
  return result;
}
