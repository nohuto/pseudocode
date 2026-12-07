/*
 * XREFs of MiMapPageTableCommit
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiInsertVadCharges
 * Callees:
 *     MiMakeHyperRangeAccessible
 */

__int64 __fastcall MiMapPageTableCommit(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  int v4; // ebx
  volatile _KAFFINITY_EX *ActiveProcessors; // r14
  __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2 >> 21;
  v3 = a1 >> 21;
  v8 = 0LL;
  v4 = 0;
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  do
  {
    v6 = (unsigned int)(2 - v4);
    result = MiMakeHyperRangeAccessible(
               ActiveProcessors[5].StaticBitmap[2 * v6 + 24] + (v3 >> 3),
               ActiveProcessors[5].StaticBitmap[2 * v6 + 24] + (v2 >> 3),
               &v8);
    if ( (int)result < 0 )
    {
      break;
    }
    ++v4;
    ActiveProcessors[5].StaticBitmap[v6 + 29] += v8;
    v3 >>= 9;
    v2 >>= 9;
  }
  while ( v4 < 2 );
  return result;
}
