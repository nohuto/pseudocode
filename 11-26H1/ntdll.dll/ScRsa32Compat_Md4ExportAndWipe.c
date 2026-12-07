/*
 * XREFs of ScRsa32Compat_Md4ExportAndWipe
 * Callers:
 *     MD4Init
 *     MD4Update
 * Callees:
 *     SymCryptWipeAsm
 */

__int64 __fastcall ScRsa32Compat_Md4ExportAndWipe(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) *= 8LL;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 16);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 96);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 40) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 64);
  *(_OWORD *)(a2 + 72) = *(_OWORD *)(a1 + 80);
  return SymCryptWipeAsm(a1, 0x70uLL);
}
