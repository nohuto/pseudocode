/*
 * XREFs of BvgaBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 */

void __fastcall BvgaBitBlt(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( BvgaBootDriverInstalled )
  {
    if ( !BvgaDisplayState )
    {
      BvgaAcquireLock();
      VidBitBlt(a1, a2, a3);
      BvgaReleaseLock();
    }
  }
}
