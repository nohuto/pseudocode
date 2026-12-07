/*
 * XREFs of Uart16550SetBaud
 * Callers:
 *     Uart16550InitializePortCommon
 * Callees:
 *     Uart16550SetBaudCommon
 */

char __fastcall Uart16550SetBaud(__int64 a1, unsigned int a2)
{
  if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
  {
    return 0;
  }
  else
  {
    return Uart16550SetBaudCommon(a1, a2);
  }
}
