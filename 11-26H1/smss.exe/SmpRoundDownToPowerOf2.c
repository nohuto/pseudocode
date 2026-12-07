/*
 * XREFs of SmpRoundDownToPowerOf2
 * Callers:
 *     SmpMakeSystemManagedPagingFileDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpRoundDownToPowerOf2(unsigned __int64 a1)
{
  unsigned int i; // ecx

  for ( i = 0; i < 0x40; ++i )
  {
    if ( a1 < 2 )
    {
      break;
    }
    a1 >>= 1;
  }
  return 1LL << i;
}
