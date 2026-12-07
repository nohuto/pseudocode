/*
 * XREFs of MiConfirmPageIsZero
 * Callers:
 *     MiShareValidPage
 *     MiWsleFree
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 */

_BOOL8 __fastcall MiConfirmPageIsZero(__int64 a1)
{
  unsigned __int64 v1; // rcx
  __int64 v2; // r9
  _QWORD *v3; // r8
  _QWORD *v4; // rcx
  _QWORD *v5; // r9
  __int64 v6; // rdx

  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 || (unsigned __int16)*(_DWORD *)(a1 + 32) != 1 )
  {
    return 0LL;
  }
  v1 = (__int64)((unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
  v2 = MiMapPageInHyperSpaceWorker((v1 >> 63) + v1, 0LL, 0x80000000LL);
  v3 = (_QWORD *)v2;
  v4 = (_QWORD *)(v2 + 4088);
  do
  {
    if ( *v3 | *v4 )
    {
      break;
    }
    ++v3;
    --v4;
  }
  while ( v3 <= v4 );
  v5 = (_QWORD *)((((v2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  v6 = 1LL;
  do
  {
    *v5++ = 0LL;
    --v6;
  }
  while ( v6 );
  return v3 > v4;
}
