/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1400DFA88
 * Callers:
 *     GetIndexBuffer @ 0x14015694C (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, unsigned int **a2, char a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // edx

  v4 = 0;
  v6 = **a2;
  if ( NtfsStatusDebugFlags
    && v6 != 294
    && v6
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x1426A2u);
  }
  if ( **a2 != -1073741697 )
    return 0LL;
  LOBYTE(v4) = a3 == 0;
  return v4;
}
