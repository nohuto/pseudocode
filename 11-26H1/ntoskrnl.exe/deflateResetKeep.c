/*
 * XREFs of deflateResetKeep
 * Callers:
 *     deflateReset
 * Callees:
 *     adler32_z
 *     deflateStateCheck
 *     init_block
 */

void __fastcall deflateResetKeep(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax

  if ( !deflateStateCheck((_QWORD *)a1) )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 72) = 2;
    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v2 + 16);
    v3 = *(_DWORD *)(v2 + 44);
    *(_DWORD *)(v2 + 40) = 0;
    if ( v3 < 0 )
    {
      *(_DWORD *)(v2 + 44) = -v3;
    }
    *(_DWORD *)(v2 + 8) = 42;
    *(_DWORD *)(a1 + 76) = adler32_z(0, 0LL, 0LL);
    *(_DWORD *)(v2 + 64) = -2;
    *(_QWORD *)(v2 + 2960) = v2 + 268;
    *(_QWORD *)(v2 + 2976) = &off_14000E2E8;
    *(_QWORD *)(v2 + 2984) = v2 + 2560;
    *(_QWORD *)(v2 + 3000) = &off_14000E328;
    *(_QWORD *)(v2 + 3008) = v2 + 2804;
    *(_QWORD *)(v2 + 3024) = &qword_14000E308;
    *(_WORD *)(v2 + 5980) = 0;
    *(_DWORD *)(v2 + 5984) = 0;
    init_block(v2);
  }
}
