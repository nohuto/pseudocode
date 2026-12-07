/*
 * XREFs of HalBuildScatterGatherListDmarThinEx
 * Callers:
 *     <none>
 * Callees:
 *     HalpBuildScatterGatherListDmarThin
 */

__int64 __fastcall HalBuildScatterGatherListDmarThinEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *P,
        unsigned int a12,
        __int64 a13,
        __int64 a14,
        _QWORD *a15)
{
  int v16; // [rsp+48h] [rbp-30h]

  if ( a3 && P && (a8 || (a7 & 1) != 0 && a15) )
  {
    return HalpBuildScatterGatherListDmarThin(a1, a2, a3, a4, a5, a6, a7, a8, a9, v16, P, a12, a15);
  }
  else
  {
    return 3221225485LL;
  }
}
