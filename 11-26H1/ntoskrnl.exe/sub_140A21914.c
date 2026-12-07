/*
 * XREFs of sub_140A21914
 * Callers:
 *     sub_140A22EC0
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     SddlpFree
 *     sub_140A231B0
 */

__int64 __fastcall sub_140A21914(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'BRAW');
  v5 = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0xF0uLL);
    ++Pool2[29];
    *Pool2 = a1;
    *((_DWORD *)Pool2 + 14) = 60;
    v5 = 0;
    Pool2[5] = sub_140A7C370;
    v6 = 10LL;
    *((_DWORD *)Pool2 + 8) = 10;
    *((_DWORD *)Pool2 + 2) = 8;
    Pool2[10] = 0LL;
    Pool2[9] = Pool2 + 8;
    Pool2[8] = Pool2 + 8;
    Pool2[27] = sub_140AD8FA0;
    Pool2[23] = 8LL;
    *((_DWORD *)Pool2 + 48) = 0;
    Pool2[25] = 0LL;
    *((_DWORD *)Pool2 + 52) = 10;
    Pool2[28] = 0LL;
    Pool2[15] = sub_140A70990;
    Pool2[11] = 8LL;
    *((_DWORD *)Pool2 + 24) = 0;
    Pool2[13] = 0LL;
    *((_DWORD *)Pool2 + 28) = 10;
    Pool2[16] = 0LL;
    Pool2[21] = sub_140B16B80;
    Pool2[17] = 8LL;
    *((_DWORD *)Pool2 + 36) = 0;
    Pool2[19] = 0LL;
    *((_DWORD *)Pool2 + 40) = 10;
    Pool2[22] = 0LL;
    *a2 = Pool2;
    Pool2 = 0LL;
  }
  sub_140A231B0((__int64)Pool2, v6, v7, v8);
  return v5;
}
