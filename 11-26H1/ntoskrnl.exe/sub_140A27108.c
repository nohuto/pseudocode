/*
 * XREFs of sub_140A27108
 * Callers:
 *     sub_140A269B4
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     SddlpFree
 *     sub_140A26B98
 */

__int64 __fastcall sub_140A27108(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rbx
  unsigned int v5; // edi

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'BRAW');
  v5 = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x50uLL);
    *Pool2 = 1LL;
    *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a1 + 8);
    Pool2[4] = *(_QWORD *)a1;
    *a2 = Pool2;
    Pool2 = 0LL;
  }
  sub_140A26B98(Pool2);
  return v5;
}
