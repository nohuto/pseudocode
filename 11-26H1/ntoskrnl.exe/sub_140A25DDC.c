/*
 * XREFs of sub_140A25DDC
 * Callers:
 *     sub_140A24F60
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     SddlpFree
 *     sub_140A24F04
 */

__int64 __fastcall sub_140A25DDC(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // rbx
  unsigned int v7; // edi
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x500uLL, 'BRAW');
  v7 = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x500uLL);
    ++Pool2[1];
    *Pool2 = a2;
    Pool2[2] = 0LL;
    Pool2[3] = 0LL;
    *((_DWORD *)Pool2 + 8) = 10;
    *a3 = Pool2;
    Pool2 = 0LL;
  }
  sub_140A24F04(a1, (__int64)Pool2, v8, v9);
  return v7;
}
