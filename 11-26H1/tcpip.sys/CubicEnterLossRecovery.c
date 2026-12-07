/*
 * XREFs of CubicEnterLossRecovery
 * Callers:
 *     CcmClientEnterLossRecovery
 * Callees:
 *     ChangeHystartState
 *     OnSsThresh
 */

__int64 __fastcall CubicEnterLossRecovery(
        __int64 a1,
        int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v11; // eax
  unsigned int v12; // eax

  if ( a4 - a5 > 0 )
  {
    ChangeHystartState(a1, 2LL, *a2, *a3);
    OnSsThresh(a1, *a2, a6, 0);
    v11 = a7;
    if ( a7 >= 0xA )
    {
      v11 = 10;
    }
    v12 = a6 * v11;
    if ( v12 <= 7 * *a2 / 0xAu )
    {
      v12 = 7 * *a2 / 0xAu;
    }
    *a2 = v12;
    *a3 = v12;
    if ( !a8 )
    {
      *a2 += 3 * a6;
    }
  }
  return 0LL;
}
