/*
 * XREFs of MmInvalidateDumpAddresses
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiGetPteAddress
 */

_QWORD *__fastcall MmInvalidateDumpAddresses(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  _QWORD *PteAddress; // rax
  unsigned int v5; // edx
  _QWORD *result; // rax
  int v7; // ecx

  v3 = a1;
  PteAddress = (_QWORD *)MiGetPteAddress(a1);
  v5 = 0;
  if ( a2 )
  {
    do
    {
      ++v5;
      *PteAddress++ = 0LL;
    }
    while ( v5 < a2 );
    do
    {
      MiFlushSingleTbEntry(v3, -1, 1);
      v3 += 4096LL;
      --a2;
    }
    while ( a2 );
  }
  result = (_QWORD *)qword_140E2F100;
  v7 = 257;
  do
  {
    *result++ = 0LL;
    --v7;
  }
  while ( v7 );
  return result;
}
