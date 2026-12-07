/*
 * XREFs of SymCryptParallelSha256Process
 * Callers:
 *     KeComputeParallelSha256
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptParallelHashProcess
 *     SymCryptParallelHashProcess_serial
 *     SymCryptRestoreXmm
 *     SymCryptRestoreYmm
 *     SymCryptSaveXmm
 *     SymCryptSaveYmm
 */

__int64 __fastcall SymCryptParallelSha256Process(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _XSTATE_SAVE v18; // [rsp+40h] [rbp-78h] BYREF

  memset_0(&v18, 0, 0x40uLL);
  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 0x10) != 0
    || (unsigned int)SymCryptSaveYmm(&v18) )
  {
    if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 2) != 0
      || (unsigned int)SymCryptSaveXmm((__int64)&v18, v11, v12, v13) )
    {
      return (unsigned int)SymCryptParallelHashProcess_serial(
                             (__int64 *)&SymCryptParallelSha256Algorithm_default,
                             a1,
                             a2,
                             a3,
                             a4,
                             a5,
                             a6);
    }
    else
    {
      v10 = SymCryptParallelHashProcess(
              (__int64)&SymCryptParallelSha256Algorithm_default,
              a1,
              a2,
              (unsigned __int64)a3,
              a4,
              a5,
              a6,
              4u);
      SymCryptRestoreXmm((__int64)&v18, v14, v15, v16);
    }
  }
  else
  {
    v10 = SymCryptParallelHashProcess(
            (__int64)&SymCryptParallelSha256Algorithm_default,
            a1,
            a2,
            (unsigned __int64)a3,
            a4,
            a5,
            a6,
            8u);
    SymCryptRestoreYmm(&v18);
  }
  return v10;
}
