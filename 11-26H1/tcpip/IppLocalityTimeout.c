/*
 * XREFs of IppLocalityTimeout @ 0x14001F6AC
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x140117E48 (IppPersistNetworkTable.c)
 */

__int64 __fastcall IppLocalityTimeout(unsigned int a1)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = (unsigned int)dword_140230A00;
    if ( (dword_140230A00 & 1) != 0 )
      break;
    if ( (_DWORD)result == _InterlockedCompareExchange(&dword_140230A00, dword_140230A00 + 2, dword_140230A00) )
    {
      if ( a1 >= dword_140231470 )
      {
        dword_140231470 = a1 + 7200;
        if ( a1 == -7200 )
          dword_140231470 = 1;
        IppPersistNetworkTable();
      }
      return IppLocalityDereferenceGlobal();
    }
  }
  return result;
}
