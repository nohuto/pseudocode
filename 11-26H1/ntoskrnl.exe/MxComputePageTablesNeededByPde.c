/*
 * XREFs of MxComputePageTablesNeededByPde
 * Callers:
 *     MxComputePageTablesNeeded
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MxComputePageTablesNeededByPde(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  unsigned __int64 result; // rax

  v4 = 0LL;
  do
  {
    if ( a2 == a1 )
    {
      break;
    }
    v5 = a3 ? 1LL : ((__int64)(a2 - a1) >> 3) + 1;
    qword_141020C38[v4] += v5;
    a2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    result = 0xFFFFF68000000000uLL;
    a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 4 );
  return result;
}
