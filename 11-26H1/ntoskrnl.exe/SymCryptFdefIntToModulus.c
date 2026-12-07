/*
 * XREFs of SymCryptFdefIntToModulus
 * Callers:
 *     SymCryptIntToModulus
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptFdefDecideModulusType
 *     SymCryptIntGetValueLsbits64
 *     SymCryptIntToDivisor
 *     SymCryptInverseMod2e64
 */

__int64 __fastcall SymCryptFdefIntToModulus(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  char v6; // bl
  unsigned int v8; // edi
  __int64 ValueLsbits64; // rax
  __int64 v11; // rax
  unsigned int v12; // ecx

  v6 = a4;
  a2[3] = a4;
  v8 = a3;
  SymCryptIntToDivisor(a1, (__int64)(a2 + 16), a3, a4 & 1, a5, a6);
  *a2 = SymCryptFdefDecideModulusType(a1, a2[1], v8, v6);
  ValueLsbits64 = SymCryptIntGetValueLsbits64(a1);
  v11 = SymCryptInverseMod2e64(ValueLsbits64);
  v12 = *a2;
  *((_QWORD *)a2 + 3) = -v11;
  return (*(__int64 (__fastcall **)(unsigned int *, __int64, __int64))((char *)&off_1400063E8
                                                                     + (g_SymCryptModFnsMask & v12)))(
           a2,
           a5,
           a6);
}
