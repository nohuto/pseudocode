/*
 * XREFs of IppLocalityTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppLocalityDereferenceGlobal
 *     IppPersistNetworkTable
 */

LONG __fastcall IppLocalityTimeout(unsigned int a1)
{
  LONG result; // eax

  while ( 1 )
  {
    result = dword_140230A00;
    if ( (dword_140230A00 & 1) != 0 )
    {
      break;
    }
    if ( result == _InterlockedCompareExchange(&dword_140230A00, dword_140230A00 + 2, dword_140230A00) )
    {
      if ( a1 >= dword_140231470 )
      {
        dword_140231470 = a1 + 7200;
        if ( a1 == -7200 )
        {
          dword_140231470 = 1;
        }
        IppPersistNetworkTable();
      }
      return IppLocalityDereferenceGlobal();
    }
  }
  return result;
}
