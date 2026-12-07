/*
 * XREFs of HvApplyLogFiles
 * Callers:
 *     HvpPerformLogFileRecovery
 * Callees:
 *     HvpApplyIncrementalLogFile
 *     HvpApplyLegacyLogFile
 *     HvpHeaderCheckSum
 */

__int64 __fastcall HvApplyLogFiles(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        ULONG_PTR a6,
        __int64 a7,
        __int64 a8,
        RTL_BITMAP *a9)
{
  __int64 i; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a4 + 60); i = (unsigned int)(i + 1) )
  {
    v13 = 24LL * *(unsigned int *)(a4 + 4 * i + 52);
    v14 = v13 + a2;
    if ( (*(_DWORD *)(a4 + v13 + 4) & 2) != 0 )
    {
      result = HvpApplyLegacyLogFile(a1, v14, v13, a6, a7, a8, a9);
    }
    else
    {
      result = HvpApplyIncrementalLogFile((__int64)a1, v14, a4 + (v13 | 4));
    }
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  a1[1] = *(_DWORD *)(a4 + 80);
  a1[2] = *(_DWORD *)(a4 + 80);
  a1[127] = HvpHeaderCheckSum((__int64)a1);
  return 1073741833LL;
}
