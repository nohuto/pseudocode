/*
 * XREFs of SymCryptSha256AppendBlocks
 * Callers:
 *     SymCryptParallelSha256AppendBytes_serial
 *     SymCryptSha256Append
 *     SymCryptSha256Result
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptRestoreXmm
 *     SymCryptSaveXmm
 *     SymCryptSha256AppendBlocks_shani
 *     SymCryptSha256AppendBlocks_ul1
 *     SymCryptSha256AppendBlocks_xmm_ssse3_asm
 */

void __fastcall SymCryptSha256AppendBlocks(__m128i *a1, __m128i *a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _BYTE v17[64]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v17, 0, sizeof(v17));
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 0x42) == 0
    && !(unsigned int)SymCryptSaveXmm((__int64)v17, v8, v9, v10) )
  {
    SymCryptSha256AppendBlocks_shani(a1, a2, a3, a4);
LABEL_7:
    SymCryptRestoreXmm((__int64)v17, v11, v12, v13);
    return;
  }
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 0x82) == 0
    && !(unsigned int)SymCryptSaveXmm((__int64)v17, v14, v15, v16) )
  {
    SymCryptSha256AppendBlocks_xmm_ssse3_asm(a1->m128i_i32, a2, a3, a4);
    goto LABEL_7;
  }
  SymCryptSha256AppendBlocks_ul1(a1, (unsigned int *)a2, a3, a4);
}
