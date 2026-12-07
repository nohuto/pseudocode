/*
 * XREFs of EtwTraceFlipManagerProducerSetContent_Enabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 EtwTraceFlipManagerProducerSetContent_Enabled()
{
  unsigned int v0; // edx

  if ( (W32kEtwEnabledKeyword & 0x8000000000001000uLL) == 0 )
  {
    return 0;
  }
  v0 = 1;
  if ( (unsigned __int8)(byte_1402ABDF8 - 1) <= 2u
    || (qword_1402ABDE0 & 0x8000000000001000uLL) == 0
    || (qword_1402ABDE8 & 0x8000000000001000uLL) != qword_1402ABDE8 )
  {
    return 0;
  }
  return v0;
}
