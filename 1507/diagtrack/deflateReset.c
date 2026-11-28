/*
 * XREFs of deflateReset @ 0x1800C2AE8
 * Callers:
 *     deflateInit2_ @ 0x1800C2934 (deflateInit2_.c)
 * Callees:
 *     init_block @ 0x1800C3DB4 (init_block.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall deflateReset(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 || !*(_QWORD *)(a1 + 48) || !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 72) = 2;
  *(_QWORD *)(v1 + 32) = *(_QWORD *)(v1 + 16);
  *(_DWORD *)(v1 + 40) = 0;
  if ( *(int *)(v1 + 44) < 0 )
    *(_DWORD *)(v1 + 44) = 0;
  *(_DWORD *)(v1 + 8) = *(_DWORD *)(v1 + 44) != 0 ? 113 : 42;
  *(_DWORD *)(a1 + 76) = 1;
  *(_QWORD *)(v1 + 2872) = v1 + 180;
  *(_QWORD *)(v1 + 2888) = &off_180105258;
  *(_QWORD *)(v1 + 2896) = v1 + 2472;
  *(_QWORD *)(v1 + 2912) = &off_180105238;
  *(_QWORD *)(v1 + 2920) = v1 + 2716;
  *(_QWORD *)(v1 + 2936) = &unk_180104D18;
  *(_DWORD *)(v1 + 52) = 0;
  *(_WORD *)(v1 + 5896) = 0;
  *(_DWORD *)(v1 + 5900) = 0;
  *(_DWORD *)(v1 + 5892) = 8;
  init_block(v1);
  v2 = *(_QWORD *)(v1 + 96);
  *(_DWORD *)(v1 + 80) = 2 * *(_DWORD *)(v1 + 56);
  *(_WORD *)(v2 + 2LL * (unsigned int)(*(_DWORD *)(v1 + 108) - 1)) = 0;
  memset_0(*(void **)(v1 + 96), 0, 2LL * (unsigned int)(*(_DWORD *)(v1 + 108) - 1));
  v3 = 2LL * *(int *)(v1 + 164);
  *(_DWORD *)(v1 + 160) = word_1800F55D0[8 * *(int *)(v1 + 164) + 1];
  *(_DWORD *)(v1 + 172) = word_1800F55D0[4 * v3];
  *(_DWORD *)(v1 + 176) = word_1800F55D0[4 * v3 + 2];
  *(_DWORD *)(v1 + 156) = word_1800F55D0[4 * v3 + 3];
  result = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_DWORD *)(v1 + 124) = 0;
  *(_DWORD *)(v1 + 148) = 0;
  *(_DWORD *)(v1 + 152) = 2;
  *(_DWORD *)(v1 + 128) = 2;
  *(_DWORD *)(v1 + 104) = 0;
  return result;
}
