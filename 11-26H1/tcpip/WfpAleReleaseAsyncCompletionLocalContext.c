/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1401362A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( a2 )
    result = IppDereferenceLocalAddress(a2);
  if ( a1 )
    result = WfpAleDereferenceEndpoint(a1, 12);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
