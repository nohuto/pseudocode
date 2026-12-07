/*
 * XREFs of HalBuildScatterGatherListDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpBuildScatterGatherListDmarThin
 */

__int64 __fastcall HalBuildScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10)
{
  int v11; // [rsp+48h] [rbp-30h]

  return HalpBuildScatterGatherListDmarThin(
           a1,
           a2,
           0LL,
           (__int64 *)a3,
           a4 - *(unsigned int *)(a3 + 44) - *(_QWORD *)(a3 + 32),
           a5,
           0,
           a6,
           a7,
           v11,
           a9,
           a10,
           0LL);
}
