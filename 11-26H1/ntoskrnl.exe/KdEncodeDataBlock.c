/*
 * XREFs of KdEncodeDataBlock
 * Callers:
 *     IopLiveDumpCollectPages
 *     KeInitSystem
 * Callees:
 *     <none>
 */

__int64 KdEncodeDataBlock()
{
  __int64 *v0; // r8
  int v1; // r9d
  __int64 result; // rax

  if ( KdpBootedNodebug )
  {
    KdpDataBlockEncoded = 1;
    v0 = (__int64 *)&KdDebuggerDataBlock;
    v1 = 117;
    do
    {
      result = KiWaitNever ^ __ROR8__(
                               (unsigned __int64)&KdpDataBlockEncoded ^ _byteswap_uint64(KiWaitAlways ^ *v0),
                               KiWaitNever);
      *v0++ = result;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
