/*
 * XREFs of KdDecodeDataBlock
 * Callers:
 *     IopLiveDumpCollectPages
 *     KeBugCheck2
 * Callees:
 *     KdCopyDataBlock
 */

char *KdDecodeDataBlock()
{
  char *result; // rax

  if ( KdpDataBlockEncoded )
  {
    result = KdCopyDataBlock((__int64)&KdDebuggerDataBlock);
    KdpDataBlockEncoded = 0;
  }
  return result;
}
